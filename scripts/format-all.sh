#!/usr/bin/env bash

set -euo pipefail

if ! command -v clang-format >/dev/null 2>&1; then
    printf 'Error: clang-format is required but was not found in PATH.\n' >&2
    exit 1
fi

project_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"

find "$project_root" -type d -name .git -prune -o -type f -name '*.cpp' -print0 |
    xargs -0 -r clang-format -i

printf 'Formatted all C++ source files.\n'
