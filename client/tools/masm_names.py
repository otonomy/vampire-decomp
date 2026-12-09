"""Names ml cannot spell, and the objects that carry them.

VC6 names a class of an anonymous namespace after the compiled file's path
(`??_7GripPanel@?%E:\\Vampire\\main\\vgui2\\controls\\Frame.cpp2557712697@@6B@`). ml takes no `%`, `:`, `\\` or `.` in
a name, so a data template spells such a name with masm_name, and every object ml writes from a template goes through
plain_object, which gives each such symbol its real name back (a COFF name may hold any byte). The rest of the build
sees the real names only.

    python -m tools.masm_names --vc6 <folder holding VC98> OUT.obj IN.asm     (ml, then plain_object on OUT.obj)
"""

from __future__ import annotations

import argparse
import sys
from pathlib import Path

from .coff import Coff

ML_CHARS = frozenset("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_?@$")
ESCAPE = "$$"  # no compiler name starts so: the start of a name masm_name had to spell
ML_FLAGS = ("/nologo", "/c", "/coff", "/Cp")


def masm_name(name: str) -> str:
    """`name` as ml can spell it: unchanged when it can, else ESCAPE and the name with every character ml cannot take,
    and every `$`, written as `$` and two hex digits."""
    if all(c in ML_CHARS for c in name) and not name.startswith(ESCAPE):
        return name
    return ESCAPE + "".join(c if c in ML_CHARS and c != "$" else f"${ord(c):02X}" for c in name)


def plain_name(name: str) -> str:
    """The name masm_name spelled as `name`."""
    if not name.startswith(ESCAPE):
        return name
    body, out, i = name[len(ESCAPE):], [], 0
    while i < len(body):
        if body[i] == "$":
            out.append(chr(int(body[i + 1:i + 3], 16)))
            i += 3
        else:
            out.append(body[i])
            i += 1
    return "".join(out)


def plain_object(data: bytes) -> bytes:
    """The object with every symbol masm_name spelled under its real name (unchanged when there is none)."""
    if ESCAPE.encode() not in data:
        return data
    coff = Coff.parse(data)
    changed = False
    for symbol in coff.symbols:
        if symbol.name.startswith(ESCAPE):
            symbol.name, symbol.raw_name = plain_name(symbol.name), b""
            changed = True
    return coff.to_bytes() if changed else data


def main(argv: list[str] | None = None) -> int:
    from . import vc6

    p = argparse.ArgumentParser(prog="tools.masm_names", description="ml, then the real names into the object")
    p.add_argument("--vc6", type=Path)
    p.add_argument("out", type=Path)
    p.add_argument("source", type=Path)
    args = p.parse_args(sys.argv[1:] if argv is None else argv)
    code = vc6.run(vc6.find(args.vc6), "ml", [*ML_FLAGS, f"/Fo{args.out}", str(args.source)])
    if code:
        return code
    data = args.out.read_bytes()
    fixed = plain_object(data)
    if fixed != data:
        args.out.write_bytes(fixed)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
