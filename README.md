# openlom

A rebuild of the program of Lords of Magic Special Edition (1998) as source code that runs natively on a modern
computer.

This project is unofficial. It is not affiliated with or endorsed by the owners of Lords of Magic. The game, its art,
sound, scripts and trademarks belong to their owners.

## Where it runs

| System | State |
|---|---|
| macOS on Apple silicon | The tested version. It has been played. It is the reference for the scenarios below. |
| Linux x86-64 | Early test build. In automated runs it drew the same pictures and followed the same timeline as the Mac build in every scenario compared. In six trade-screen scenarios, leftover memory in the trade window's internal lists differs, which players do not see. Tested in a container and with automated scenarios without a screen. A real desktop, sound, window and the folder picker have not been tried. Needs glibc 2.38 or newer (Ubuntu 24.04, Debian 13). |
| Windows x64 | Early test build. Under Wine, in automated runs without a screen, the download started new games, fought a battle from a saved game, and saved and loaded. Tested under Wine only, never on a real Windows PC. |

The 71 scenarios are automated runs: new games, saving and loading, battles and sieges, spells, temples and faith,
quests, trade, prisoners and spies, city and army screens, a game won from start to finish and a game lost. They compare
this project's builds with each other, not with the original game.
No arm64 download or build steps are offered yet.

## Get the game

You need a purchased copy of Lords of Magic Special Edition. It is sold on Steam and on GOG. There are no game files
here: no art, sound, scripts, maps or original programs. Do not ask for game files and do not post them.

The program reads the game's files, including some tables inside your `lomse.exe`, from your copy. Only one version of
`lomse.exe` works; the program tells you if yours is a different one.

The Steam and GOG installers are made for Windows. On a Mac or Linux, install the game with something that can run them,
such as Steam's compatibility tool, CrossOver or Wine, or copy an installed game folder from a Windows PC. The folder
you need is the one that holds `lomse.exe` and the `.mpq` files.

## Download and play

Ready-made test builds are on the [Releases](../../releases) page, marked as pre-releases. They hold no game files, so
you still need your own copy of the game.

### Mac (Apple silicon)

1. Download the file ending in `macos-arm64.zip`, double-click it and move Lords of Magic to Applications.
2. Open it once. The app is not signed with an Apple developer identity and is not notarised, so macOS will refuse.
   Close the warning.
3. Open System Settings, then Privacy & Security, scroll to the message about Lords of Magic and choose Open Anyway.

### Windows (x64, Windows 10 or later, early test build)

1. Download the file ending in `windows-x64.zip`, right-click it and choose Extract All.
2. Open the folder and start `lomse.exe`. Keep the files in that folder together.
3. Windows SmartScreen will warn you, because the program is not signed. Choose More info, then Run anyway.

### Linux (x86-64, early test build)

1. Download the file ending in `linux-x86_64.tar.gz`.
2. Unpack it with `tar xzf` followed by the file name.
3. Go into the folder and run `./lomse`. It needs glibc 2.38 or newer (Ubuntu 24.04, Debian 13).

Only run a build you downloaded from this repository. `SHA256SUMS` on the same page lets you check that your download
is complete.

## Run and choose your game folder

Start the program; on a Mac, open the app. It looks for your game in the usual Steam, GOG and Wine places. If it does
not find it, it asks you to choose the folder that holds `lomse.exe`. It remembers your choice.

On any system you can name the folder yourself, with `--game "/path/to/your/game"` or by setting `LOM_GAME_DIR`.

To choose again, delete `install.txt` from the folder listed under Saved games.

It opens as a borderless full screen window. Set `LOM_WINDOW_MODE=windowed` or `LOM_WINDOW_MODE=fullscreen` to change
that.

## Saved games

When the program has found or been told your game folder, it does not write into it. Saves and settings go to the `game`
folder inside:

- macOS: `~/Library/Application Support/lom-native/Lords of Magic/`
- Linux: `~/.local/share/lom-native/Lords of Magic/`
- Windows: `%APPDATA%\lom-native\Lords of Magic\`

Saves already in your game folder are still listed. Set `LOM_USER_DIR` to keep them somewhere else.

A program built without the folder search, and started from inside the game folder without `--game`, saves into that
folder. Keep a backup of it.

## Build on macOS

Install the Xcode command line tools and CMake:

    xcode-select --install
    brew install cmake

Then, in this folder:

    sh packaging/macos/build-app.sh

The script downloads SDL 3, builds it, and builds the app `build/macos/Lords of Magic.app`.

## Build on Linux (early test build)

Tested on Debian trixie. On Debian trixie or Ubuntu 25.04 and later:

    sudo apt install clang lld llvm cmake ninja-build python3 pkg-config zlib1g-dev libsdl3-dev
    cmake -S game -B build-linux -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_ASM_COMPILER=clang -DLOM_FIND_INSTALL=ON
    ninja -C build-linux

The program is `build-linux/lomse`. All three compiler settings are needed. Older Ubuntu releases have no SDL 3 package;
building SDL 3 yourself there has not been tested.

## Build for Windows (early test build)

The Windows program is cross-built on a Mac. Building on a Windows PC is not supported or tested. You need CMake 3.20 or
later, Python 3, `make`, `curl` and `zip`:

    sh packaging/windows/build.sh

The script downloads its compiler, SDL 3 and zlib, and writes `build-windows/package/lom-windows-x64.zip`. Unzip it on
the PC and keep the files together.

## Differences from the original

- Multiplayer is turned off.
- It is a 64-bit program that uses SDL 3 for the window, input and sound.
- Videos are played by libsmacker, so they may look or sound slightly different.
- Settings the original kept in the Windows registry are kept in a file called `lom_registry.ini`.
- It is not finished. Expect bugs and crashes, and save often.

## Report a bug

Open an issue in this repository and say:

- what you did, step by step, and what happened;
- what the original game does, if you know;
- your system, its version and your computer;
- the text the program printed in the terminal, if it stopped.

Do not attach any file from the game or your game folder, and no screenshots of the game's art. Keep a saved game from
just before the problem, so you can try a fix on it.

## Licence

This project's own contributions are offered under the GNU General Public License, version 3, see
[LICENSE](LICENSE). That covers only what this project's contributors wrote and can license.

The game, its art, sound, scripts and trademarks belong to their owners. The source here was rebuilt from the game's
program, and the licence gives no rights to that program or to anything else of theirs.

libsmacker, zlib, the blast decoder and SDL 3 keep their own licences. They are listed in
[THIRD_PARTY.md](THIRD_PARTY.md), with the full texts in `licenses/`.
