# Layout

| Folder | What is in it |
|---|---|
| `game` | the game's code and its build; start at `game/CMakeLists.txt` |
| `game/src/engine` | the game, one file per function or small group; the leading number is the address in the original program |
| `game/src/script` | the script language's operators and the code around them |
| `game/src/frozen` | shared headers that many files include; do not edit them |
| `game/matched` | very small functions with no better home |
| `game/include/lom` | headers for the game's records and functions |
| `game/link` | assembly and tables that join the pieces the way the game expects |
| `game/data-template` | where the game's tables sit inside `lomse.exe`: names and offsets, none of its bytes |
| `platform` | the window, input, sound, files, archives and the Windows calls the game makes, on SDL 3 |
| `third_party` | code by others, see `THIRD_PARTY.md` |
