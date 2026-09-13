
<!-- README.md and index.md are generated from README.Rmd.
     Edit that file and render it the usual way: rmarkdown::render(), devtools::build_readme(), or the Knit button.
     The cynkratemplate package must be installed; it supplies the output format. -->

# bindrcpp

<!-- badges: start -->

[![R-CMD-check](https://github.com/krlmlr/bindrcpp/actions/workflows/R-CMD-check.yaml/badge.svg)](https://github.com/krlmlr/bindrcpp/actions/workflows/R-CMD-check.yaml)
[![AppVeyor Build Status](https://ci.appveyor.com/api/projects/status/github/krlmlr/bindrcpp?branch=master&svg=true)](https://ci.appveyor.com/project/krlmlr/bindrcpp)
[![CRAN_Status_Badge](http://www.r-pkg.org/badges/version/bindrcpp)](https://cran.r-project.org/package=bindrcpp)
<!-- badges: end -->

It's easy to create active bindings in R via [`makeActiveBinding()`](https://www.rdocumentation.org/packages/base/versions/3.3.1/topics/bindenv).
This package faciliates the creation of active bindings that link back to C++ code.
It provides an interface that allows binding several identifiers in an environment to the same C++ function,
which is then called with the name (and a payload) as argument.

It is recommended to use the newer `_wrapped` functions that support passing an arbitrary `Rcpp::List` as payload.
This allows to store an `Rcpp::XPtr` to a C++ object in that list.
The `XPtr` then will be released when the payload is garbage-collected, and the C++ object will be destroyed.

## Goals and non-goals

bindrcpp aims to:

- Give C++ code the parametrized active bindings bindr gives R code:
  an environment whose names each call one C++ function with the name of the binding and a payload.
- Be linked against from another package:
  `LinkingTo: bindrcpp` and `#include <bindrcpp.h>` expose `create_env_string()`, `create_env_symbol()`,
  `populate_env_string()` and `populate_env_symbol()`.
- Hand the binding name to the callback in whichever form suits it, `Rcpp::String` or `Rcpp::Symbol`.
- Let the payload carry ownership:
  the `_wrapped` functions take an `Rcpp::List`, so an `XPtr` placed in it destroys its C++ object once the payload is collected.

It is explicitly not trying to:

- Re-implement the R interface.
  [`create_env()`](https://krlmlr.github.io/bindr/reference/create_env.html) and [`populate_env()`](https://krlmlr.github.io/bindr/reference/create_env.html) are re-exported from bindr unchanged.
- Create writable bindings; as in bindr, assigning to one raises an error.
- Offer an interface without Rcpp.
  Callbacks, payloads, and return values are Rcpp types throughout, and the package both imports and links to Rcpp.
- Move beyond the interface it has: since 0.2.2 in 2018, NEWS.md records compatibility and build fixes, not new features.

## Installation

You can install bindrcpp from github with:

``` r
# install.packages("pak")
pak::pak("krlmlr/bindrcpp")
```

## Example

The following C++ module exports a function `test_tolower_bindings()`
that creates active bindings that return the binding name in lowercase.

``` cpp
#include <Rcpp.h>

// [[Rcpp::depends(bindrcpp)]]
#include <bindrcpp.h>

#include <algorithm>
#include <string>

using namespace Rcpp;

using namespace bindrcpp;

SEXP tolower_callback(const String& name, PAYLOAD) {
  std::string name_string = name;
  std::transform(name_string.begin(), name_string.end(), name_string.begin(), ::tolower);
  return CharacterVector(name_string);
}

// [[Rcpp::export]]
SEXP test_tolower_bindings(CharacterVector names, Environment parent) {
  // We don't pass any payload here
  return bindrcpp::create_env_string(
    names, &tolower_callback, PAYLOAD(NULL), parent);
}
```

This function can be called from R:

``` r
env <- test_tolower_bindings(c("Converting", "to", "LOWERCASE"), .GlobalEnv)
ls(env)
#> [1] "Converting" "LOWERCASE"  "to"
env$Converting
#> [1] "converting"
env$to
#> [1] "to"
env$LOWERCASE
#> [1] "lowercase"
env$y
#> NULL
```

The bindings are read-only:

``` r
env$Converting <- "CONVERTING"
#> Error:
#> ! Binding is read-only.
```
