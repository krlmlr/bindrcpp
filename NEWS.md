<!-- NEWS.md is maintained by https://fledge.cynkra.com, contributors should not edit this file -->

# bindrcpp 0.2.4.9026 (2026-12-03)

## Chore

- Auto-update from GitHub Actions (#103).


# bindrcpp 0.2.4.9025 (2026-11-27)

## Chore

- Tidy DESCRIPTION with usethis::use_tidy_description() (#100).

## Continuous integration

- Sync the workflows with cynkra/cynkratemplate (#99).


# bindrcpp 0.2.4.9024 (2026-11-27)

## Continuous integration

- Sync the workflows with cynkra/cynkratemplate (#97).


# bindrcpp 0.2.4.9023 (2026-10-10)

## Chore

- Auto-update from GitHub Actions (#95).


# bindrcpp 0.2.4.9022 (2026-09-27)

## Continuous integration

- Run coverage checks after pkgdown push.

## Uncategorized

- Feat(ci): Render `README.md` and `index.md` in CI (cynkra/cynkratemplate#118).


# bindrcpp 0.2.4.9021 (2026-09-26)

- Refactor(ci): Serve the revdep scripts with the actions instead of copying them (cynkra/cynkratemplate#149).

- Feat(ci): Run R-hub checks on every `cran-*` push, through `rhub-setup` and `rhub-check` actions (cynkra/cynkratemplate#145).

- Feat(ci): Report coverage on pull requests from this repository (cynkra/cynkratemplate#146).

- Ci: Bound every job with `timeout-minutes` (cynkra/cynkratemplate#144).

- Fix(revdep2): Let a slice with no packages check nothing instead of failing (cynkra/cynkratemplate#150).

- Feat: Build a binary package in every check job and share it as an artifact (cynkra/cynkratemplate#141).

- Fix(ci): Collect the fleet's workflow fixes after the move to central actions (cynkra/cynkratemplate#139).


# bindrcpp 0.2.4.9020 (2026-09-26)

## Documentation

- Break lines at meaning boundaries (#87).

- Harmonize README and pkgdown front page rendering (#86).

- Use `pak::pak()` for the development install (#84).


# bindrcpp 0.2.4.9019 (2026-09-13)

## Chore

- Remove Copilot setup steps.

## Uncategorized

- Refactor(ci): Serve the actions from this repository instead of copying them (cynkra/cynkratemplate#121).

- Refactor(ci): Move every script out of the workflows and into a named action (cynkra/cynkratemplate#120).

- Refactor(ci): Make an action of what the workflows say more than once.

- Refactor(ci): Move every script that could change out of the workflows.

- Refactor(ci): Extract the last three scripts, which only a named action can hold.

- Fix(ci): Keep the raw name expression out of the running job's step list (cynkra/cynkratemplate#119).

- Fix(fledge): Push the bump to the default branch wherever that is allowed (cynkra/cynkratemplate#117).

- Fix(ci): Make a failing `rcc` run say what failed, and link to it (cynkra/cynkratemplate#115).

- Fix(ci): Exempt deprecation warnings from the roxygenize warning gate (cynkra/cynkratemplate#114).


# bindrcpp 0.2.4.9018 (2026-09-13)

## Features

### ci

- Align the `revdep2`, `revdep4` and `revdepx` subsystems with `rigraph`.

## Uncategorized

- Perf(revdepx): Compile the revdeps' checks through ccache.

- Fix(ci): Survive an archived CRAN package, and install it from where it still lives.

- Ci: Fail the roxygenize step on roxygen2 warnings (#111).


# bindrcpp 0.2.4.9017 (2026-09-05)

## Bug fixes

### ci

- Backport kit fixes from `rigraph`, `duckdb-r` and `dm`.


# bindrcpp 0.2.4.9016 (2026-08-08)

## Continuous integration

- Wrap the commit status update into an action.

- Route ccache through one-word compiler wrappers on Unix.

- Name every step and restore the log entry `setup-pandoc` swallows.


# bindrcpp 0.2.4.9015 (2026-08-06)

## Continuous integration

- Add sharded `revdep2` workflow.

## Uncategorized

- Ci: Harden `workflow_run` workflows against untrusted pull requests (#106).

- Ci: Pin third-party actions to commits and let Renovate keep them pinned (#105).


# bindrcpp 0.2.4.9014 (2026-08-05)

## Chore

- Auto-update from GitHub Actions (#79).

## Continuous integration

- Remove unused pr-commands workflow.

## Uncategorized

- Ci: Give every workflow and job an explicit `permissions` block (#103).

- Ci: Pass workflow context through the environment, not into script text (#102).

- Ci: Add a Windows arm64 (`windows-11-arm`) check on R-release (#99).


# bindrcpp 0.2.4.9013 (2026-07-28)

- Ci: Run all smoke-test checks even when one fails (#97).

- Ci: Apply matrix `env` vars in the workflow, not in custom actions (#95).

- Ci: Link the responsible workflow run in snapshot update PRs (#96).


# bindrcpp 0.2.4.9012 (2026-07-25)

## Continuous integration

- Lock down `format-suggest` egress (audit → block).


# bindrcpp 0.2.4.9011 (2026-07-24)

## Bug fixes

### ci

- Emit empty package matrix when there are no (rev)deps.

## Uncategorized

- Ci: Harden `format-suggest` against `pull_request_target` pwn requests (#93).


# bindrcpp 0.2.4.9010 (2026-07-22)

## Continuous integration

- Run on Ubuntu 26.04.

- Align workflows with template.


# bindrcpp 0.2.4.9009 (2026-07-02)

## Chore

- Auto-update from GitHub Actions (#73).


# bindrcpp 0.2.4.9008 (2026-05-24)

## Continuous integration

- Update ccache-action reference.

- Bump action version.


# bindrcpp 0.2.4.9007 (2026-05-16)

- Ci: Unify fledge.yaml across cynkratemplate and fledge (#86).


# bindrcpp 0.2.4.9006 (2026-05-14)

## Chore

- Add ccache to `.gitignore` and `.Rbuildignore`.

## Continuous integration

- Create snapshot update PR against correct branch.

- Add reference to `/apply-patch` workflow in commit message.

- Clarify rationale for not deploying on schedule.

- Only run fledge on pushes to main.

- Tweak fledge workflow and ccache action.


# bindrcpp 0.2.4.9005 (2026-05-06)

## Continuous integration

- Cosmetics.

- Bump action versions.

- Align fledge workflow.

- Harmonize.


# bindrcpp 0.2.4.9004 (2026-05-04)

## Chore

- Auto-update from GitHub Actions (#59).


# bindrcpp 0.2.4.9003 (2026-03-19)

## Chore

- Auto-update from GitHub Actions (#57).


# bindrcpp 0.2.4.9002 (2026-03-13)

## Chore

- Auto-update from GitHub Actions (#52).


# bindrcpp 0.2.4.9001 (2026-03-08)

## Chore

- Auto-update from GitHub Actions (#50).


# bindrcpp 0.2.4.9000 (2026-02-06)

## fledge

- CRAN release v0.2.4 (#47).


# bindrcpp 0.2.4 (2026-02-05)

## Chore

- Remove plogr (#45).

- Format C++ code.


# bindrcpp 0.2.3 (2023-12-11)

## Bugfix

- Fix `-Wformat-security` warning with R-devel

## Chore

- Install Rcpp from GitHub for CI/CD.


# bindrcpp 0.2.2 (2018-03-29)

- Fix compatibility with dplyr installed and built against an older version of bindrcpp.
- Support callbacks that accept a list. The new `xxx_env_yyy_wrapped()` functions expect a list as payload, and a callback function with `List` instead of `PAYLOAD` as second argument. This helps controlling the lifetime of objects associated with a callback: these can be placed in an `XPtr` inside the `List`. The `xxx_env_yyy()` functions have been aliased to `xxx_env_yyy_typed()` (#7).
- Bump dependency to bindr 0.1.1.


# bindrcpp 0.2 (2017-06-15)

- Fixed very rare segmentation fault due to missing protection of function arguments in autogenerated boilerplate code.
- Fix compilation errors on FreeBSD due to use of nonstandard Make features (#5).
- Native symbol registration added by Rcpp.


# bindrcpp 0.1 (2016-12-08)

Initial CRAN release.

## Exported C++ functions

- `create_env_string()` creates an environment with active bindings, with names given as a character vector.  Access of these bindings triggers a call to a C++ function with a fixed signature (`GETTER_FUNC_STRING`); this call contains the name of the binding (as character) and an arbitrary payload (`PAYLOAD`, essentially a wrapped `void*`).
- `create_env_symbol()` is similar, the callback function accepts the name of the binding as symbol instead of
  character (`GETTER_FUNC_SYMBOL`).
- `populate_env_string()` and `populate_env_symbol()` populate an existing environment instead of creating a new one.
- Use `LinkingTo: bindrcpp` and `#include <bindrcpp.h>` to access these functions from your package.

## Exported R functions

- Reexported from `bindr`: `create_env()` and `populate_env()`.
