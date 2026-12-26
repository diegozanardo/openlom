#!/bin/sh
set -eu

here=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$here/../.." && pwd)
out=${1:-"$root/build/macos"}
jobs=${LOM_JOBS:-$(sysctl -n hw.ncpu)}
target=11.0
sdl_version=3.4.16
sdl_sha256=7322236cd12090c3eb40b9728be4d49c76f66ad17d04369584d4ecad5cf77c68

mkdir -p "$out"
out=$(cd "$out" && pwd)

sdl=${SDL3_PREFIX:-}
if [ -z "$sdl" ]; then
  sdl="$out/sdl"
  if [ ! -f "$sdl/lib/libSDL3.0.dylib" ]; then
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
  fi
fi

cmake -S "$root/game" -B "$out/game" -DLOM_FIND_INSTALL=ON -DCMAKE_OSX_DEPLOYMENT_TARGET=$target \
  -DSDL3="$sdl/lib/libSDL3.dylib" -DSDL3_INCLUDE="$sdl/include"
cmake --build "$out/game" -j "$jobs"

app="$out/Lords of Magic.app"
rm -rf "$app" "$out/lom.iconset"
mkdir -p "$app/Contents/MacOS" "$app/Contents/Frameworks" "$app/Contents/Resources" "$out/lom.iconset"
cp "$here/Info.plist" "$app/Contents/Info.plist"
cp "$out/game/lomse" "$app/Contents/MacOS/lomse"
cp -L "$sdl/lib/libSDL3.0.dylib" "$app/Contents/Frameworks/libSDL3.0.dylib"

python3 -B "$here/icon.py" "$out/lom.png"
for size in 16 32 128 256 512; do
  sips -z $size $size "$out/lom.png" --out "$out/lom.iconset/icon_${size}x${size}.png" >/dev/null
  double=$((size * 2))
  sips -z $double $double "$out/lom.png" --out "$out/lom.iconset/icon_${size}x${size}@2x.png" >/dev/null
done
iconutil -c icns -o "$app/Contents/Resources/lom.icns" "$out/lom.iconset"

bin="$app/Contents/MacOS/lomse"
lib="$app/Contents/Frameworks/libSDL3.0.dylib"
install_name_tool -id @rpath/libSDL3.0.dylib "$lib"
linked=$(otool -L "$bin" | awk '/libSDL3/ { print $1; exit }')
install_name_tool -change "$linked" @rpath/libSDL3.0.dylib "$bin"
otool -l "$bin" | awk '/cmd LC_RPATH/ { getline; getline; print $2 }' | while read -r path; do
  install_name_tool -delete_rpath "$path" "$bin"
done
install_name_tool -add_rpath @executable_path/../Frameworks "$bin"

codesign --force --sign - "$lib"
codesign --force --sign - "$app"
codesign --verify --deep --strict "$app"

if { otool -L "$bin" "$lib"; otool -l "$bin" "$lib"; } | grep -E '/opt/homebrew|/usr/local/(opt|lib|Cellar)'; then
  echo "the app still refers to a local library" >&2
  exit 1
fi
echo "built $app"
