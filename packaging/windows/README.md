# Windows x64 build

Cross-compiled with clang and mingw-w64. Tested from macOS arm64. Building on Windows itself is not supported.

Needs cmake 3.20 or later, python3, make, curl, zip and shasum.

    sh packaging/windows/build.sh [work-folder]

The result is `<work-folder>/package/lom-windows-x64.zip` (default work folder `build-windows`): `lomse.exe`, `SDL3.dll` and licences. It holds no game files. The player needs their own copy of the game. The program looks for an installed copy and asks for the folder if it finds none; `lomse.exe --game <folder>` or `LOM_GAME_DIR` names one. Saves and settings go to a per-user folder and the game folder is not written to.

## Pinned versions

| Part | Version |
|---|---|
| llvm-mingw | 20261215, UCRT |
| SDL3 | 3.4.22 mingw |
| zlib | 1.3.1 |

The llvm-mingw version is pinned because the build depends on details of that release. It compiles for the `x86_64-pc-windows-cygnus` target, so that `long` is 64 bits and C++ names stay in the Itanium style, then links against mingw-w64 and UCRT. The mingw and SDL3 headers are copied with every `long` narrowed to 32 bits (`lp64_headers.py`), and the build checks structure layouts and imported functions against that assumption. A newer release can add headers or imports that these steps have not seen. To move the pin, change `build.sh` and run the whole build and the scenarios again.

On a Linux host set `LOM_LLVM_MINGW` to the matching Linux release of llvm-mingw. This is untested.

## Limits

Windows 10 or later, 64-bit. A crash writes a log to `%LOCALAPPDATA%\lomse\lomse.log`.
