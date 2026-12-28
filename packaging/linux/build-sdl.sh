#!/bin/sh
# build-sdl.sh PREFIX: builds the SDL 3 that the Linux download ships and installs it into PREFIX
set -eu
sdl_version=3.4.22
sdl_sha256=60311d7eb782ba4db8dcf29c01c25e04071973a464a31dd96016dcdbe3ec9427

prefix=${1:?usage: build-sdl.sh PREFIX}
mkdir -p "$prefix"
prefix=$(cd "$prefix" && pwd)
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
curl -fsSL --retry 3 -o "$work/SDL3.tar.gz" \
  "https://github.com/libsdl-org/SDL/releases/download/release-$sdl_version/SDL3-$sdl_version.tar.gz"
echo "$sdl_sha256  $work/SDL3.tar.gz" | sha256sum -c -
tar -xzf "$work/SDL3.tar.gz" -C "$work"
cmake -S "$work/SDL3-$sdl_version" -B "$work/build" -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_INSTALL_PREFIX="$prefix" -DCMAKE_INSTALL_LIBDIR=lib -DSDL_TESTS=OFF
cmake --build "$work/build" -j "${LOM_JOBS:-4}"
cmake --install "$work/build"
cp "$work/SDL3-$sdl_version/LICENSE.txt" "$prefix/LICENSE.txt"
