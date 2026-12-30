#!/bin/sh
cd "$(dirname "$0")" || exit 1
export LOM_LLVM_MINGW=$PWD/build-windows/tc/llvm-mingw-20261215-ucrt-ubuntu-22.04-x86_64 LOM_SDL3=$PWD/build-windows/deps/SDL3-3.4.22/x86_64-w64-mingw32 LOM_ZLIB=$PWD/build-windows/deps/zlib-1.3.1
rm -f win.log
export LOM_RTC=$PWD/build-windows/deps/rtc
LOM_JOBS=4 LOM_MAP="-ffile-prefix-map=$LOM_LLVM_MINGW=llvm-mingw" LOM_CMAKE_ARGS="-DCMAKE_TOOLCHAIN_FILE=$PWD/packaging/windows/rtc-toolchain.cmake" nice sh packaging/build-rtc.sh "$PWD/build-windows/deps" > win-rtc.log 2>&1 || { tail win-rtc.log; exit 1; }
cmake -S game -B build-windows/cmake -DCMAKE_TOOLCHAIN_FILE=$PWD/packaging/windows/toolchain.cmake -DLOM_RTC="$LOM_RTC" > win-config.log 2>&1 || { tail win-config.log; exit 1; }
nice cmake --build build-windows/cmake --target lomse -j 4 > win.log 2>&1; echo "exit $?" >> win.log
