#!/usr/bin/env python3
"""Fail if the Windows build read headers or libraries of the computer it was built on.

check_paths.py BUILDDIR
"""
import glob
import json
import os
import re
import sys

HOST = re.compile(r"/opt/homebrew/(include|lib|opt|Cellar)|/usr/local/(include|lib|opt|Cellar)|/opt/local/|/Library/Developer/|/Applications/Xcode")


def expanded(command, directory):
    def read(m):
        with open(os.path.join(directory, m.group(1))) as fh:
            return fh.read()

    return re.sub(r"(?<=\s)@(\S+)", read, command)


def main():
    build = sys.argv[1]
    with open(os.path.join(build, "compile_commands.json")) as fh:
        commands = json.load(fh)
    texts = [(e["file"], expanded(e["command"], e["directory"])) for e in commands]
    depends = glob.glob(os.path.join(build, "**", "*.d"), recursive=True)
    for path in depends + glob.glob(os.path.join(build, "**", "link.txt"), recursive=True):
        with open(path, errors="replace") as fh:
            texts.append((path, fh.read()))
    if not commands or not depends:
        raise SystemExit("check_paths: nothing to check in " + build)
    bad = sorted({"%s: %s" % (name, m.group(0)) for name, text in texts for m in [HOST.search(text)] if m})
    if bad:
        raise SystemExit("check_paths: paths of this computer in the Windows build:\n" + "\n".join(bad[:20]))
    print("check_paths: %d compile commands and %d header lists, none from this computer" % (len(commands), len(depends)))


if __name__ == "__main__":
    main()
