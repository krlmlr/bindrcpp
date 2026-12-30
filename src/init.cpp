#include <Rcpp.h>

#include <R_ext/Rdynload.h>

// [[Rcpp::init]]
void force_symbols(DllInfo* dll) {
  R_forceSymbols(dll, TRUE);
}
