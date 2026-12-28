#!/bin/sh
# build-sdl.sh OUTDIR: builds the SDL 3 that the Mac app ships and installs it into OUTDIR/sdl
set -eu
sdl_version=3.4.22
sdl_sha256=60311d7eb782ba4db8dcf29c01c25e04071973a464a31dd96016dcdbe3ec9427
target=11.0

out=${1:?usage: build-sdl.sh OUTDIR}
mkdir -p "$out"
out=$(cd "$out" && pwd)
jobs=${LOM_JOBS:-$(sysctl -n hw.ncpu)}
sdl="$out/sdl"
[ ! -f "$sdl/lib/libSDL3.0.dylib" ] || exit 0
tarball="$out/SDL3-$sdl_version.tar.gz"
[ -f "$tarball" ] || curl -fsSL -o "$tarball" \
  "https://github.com/libsdl-org/SDL/releases/download/release-$sdl_version/SDL3-$sdl_version.tar.gz"
echo "$sdl_sha256  $tarball" | shasum -a 256 -c -
tar -xzf "$tarball" -C "$out"
cmake -S "$out/SDL3-$sdl_version" -B "$out/sdl-build" -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_OSX_DEPLOYMENT_TARGET=$target -DCMAKE_INSTALL_PREFIX="$sdl" -DCMAKE_INSTALL_LIBDIR=lib \
  -DSDL_TESTS=OFF -DSDL_STATIC=OFF
cmake --build "$out/sdl-build" -j "$jobs"
cmake --install "$out/sdl-build"
