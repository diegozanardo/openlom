# Contributing

## Never add game material

No files from the game, nothing extracted from its archives, no bytes of its programs, no screenshots of its art, and no
disassembler or decompiler output. This applies to code, issues and pull requests.

## Build and test

Follow the build steps in the README. There is no automated test of the game itself: play the part you changed and say
what you did in the pull request.

## The code

The source was recovered from a compiled program. Many names are addresses or guesses, and some code looks odd on
purpose, because the game depends on it. See [docs/LAYOUT.md](docs/LAYOUT.md).

- Keep a change to one thing.
- A change that only renames or tidies should not change what the program does.
- If you change how the game behaves, say why it differs from the original.
- Leave `third_party/` as it is.
- What you contribute is offered under the GNU General Public License, version 3.
