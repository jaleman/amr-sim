#!/usr/bin/env bash
set -euo pipefail
cmake --preset dev
cmake --build build/dev -j
ctest --test-dir build/dev || true
