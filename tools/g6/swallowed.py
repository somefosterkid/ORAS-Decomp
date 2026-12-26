#!/usr/bin/env python3
"""swallowed.py (g6t8088): functions of the table that hold a second function the disassembler missed.

  python3 -I tools/g6/swallowed.py [--all]      open rows of config/scope.tsv (--all: every row): WHERE, main address of the start, rule

A tail call to the function that follows is a NOP in the game (armlink drops 'b next'), so Ghidra reads on into the next
function. Rules, all on the game's code only: the word before the start is that NOP (or 'pop {.. pc}', 'bx lr', an
unconditional branch), no branch crosses the start, and the start is a 'push {.., lr}' or the NOP comes after a 'pop' without pc.
Add a start with tools/g6/addstart.py add WHERE, then judge the kept draft again: it often matches as it is.
"""
import csv, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "g6")]
import functable, match  # noqa: E402

NOP = 0xE1A00000


def is_push(w):
    return (w & 0xFFFF4000) == 0xE92D4000 or w == 0xE52DE004


def ends(w):
    """an instruction control never passes: pop {.. pc}, ldr pc from the stack, bx lr, b"""
    return (w & 0xFFFF8000) == 0xE8BD8000 or w in (0xE49DF004, 0xE12FFF1E) or w >> 24 == 0xEA


def starts(words, addr):
    """[(offset, rule)] of the starts inside a body"""
    out = []
    jumps = []
    for i, w in enumerate(words):
        if (w >> 25) & 7 == 5 and w >> 28 != 15 and not (w >> 24) & 1:
            jumps.append((i, (match.branch_target(w, addr + 4 * i) - addr) // 4))
    for i in range(3, len(words)):
        before = words[i - 1]
        # a branch to the start itself is a tail call from another arm of the first function
        if any((a < i < b < len(words)) or (0 <= b < i <= a) for a, b in jumps):
            continue
        tail = False
        if before == NOP:
            for k in range(i - 2, max(-1, i - 8), -1):
                if (words[k] & 0xFFFF8000) == 0xE8BD0000 or words[k] == 0xE49DE004:
                    tail = True
                if (words[k] >> 25) & 7 == 5 or is_push(words[k]):
                    break
        if is_push(words[i]) and (before == NOP or ends(before)):
            out.append((4 * i, "push after " + ("a dropped tail call" if before == NOP else "the end")))
        elif tail:
            out.append((4 * i, "after a pop and a dropped tail call"))
    return out


def main():
    everything = "--all" in sys.argv
    table = functable.table()
    for r in csv.DictReader(open(ROOT / "config/scope.tsv", encoding="utf-8"), delimiter="\t"):
        if r["mode"] != "arm" or not everything and r["class"] not in ("game", "lib-nw"):
            continue
        try:
            image, addr, main_ = match.locate(r["where"])
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            body = table[module][main_][1]
            words = [image.word(addr + i) for i in range(0, body, 4)]
        except (Exception, SystemExit):
            continue
        for off, rule in starts(words, addr):
            pre = r["where"].split(":")[0] + ":" if ":" in r["where"] else ""
            print(r["where"], f"{pre}0x{main_ + off:08X}", off, body, rule, sep="\t")


if __name__ == "__main__":
    main()
