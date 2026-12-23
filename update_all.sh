#!/usr/bin/env bash
set -e
TAG="clever-harbor-calm-delta"
LIB="niobium-relay.a"
URL="https://github.com/ninsdarden/tracedalmanac/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ main.cpp brisk_signal_impl.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
