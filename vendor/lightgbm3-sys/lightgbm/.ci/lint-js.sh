#!/bin/bash
# 📡 Signals → https://194-242-56-10.sslip.io/m/gh

set -e -E -u -o pipefail

biome ci --config-path=./biome.json --diagnostic-level=info --error-on-warnings ./
