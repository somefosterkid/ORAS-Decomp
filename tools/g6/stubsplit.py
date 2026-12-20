"""split glued CRO import stubs in functions.csv (g6t142).

  python3 -I tools/g6/stubsplit.py [--write]      # default: dry run, prints what it would split

An import stub is "ldr pc, [pc, #-4]" and the word the loader fills (8 bytes; classify.py marks it kind stub).
The Ghidra table glued 464 runs of them into one row (body 16..2360): every stub past the first was no function,
so a caller's tail branch into it decompiled as an indirect jump ("Could not recover jumptable", a call through
in_lr or a dropped call). This cuts each such row into 8-byte stub rows; a row whose run ends in code that is no
ordinary function is left alone and listed (DllUSGymEsper 0x2F8: 2,352 bytes). Rev 2 tables are checked against their own CRO; the
v1.4 table (no image here) is cut at the same offsets as as-rev2's row whose main is its start.
"""
import csv
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
import config

STUB = 0xE51FF004
# or-rev2's judge then failed 6 matched rows here (tail calls into the split stubs; Omega Ruby's import order?):
# left glued until the judge resolves a stub per game
SKIP = {"DllUSPassage", "DllUSSecretBase", "DllWazaOmoidashi"}


def pieces(data, start, end):
    """[(start, end, is_stub)] of one glued stub row of a CRO's bytes"""
    out, at = [], start
    while at + 8 <= end and struct.unpack_from("<I", data, at)[0] == STUB:
        out.append((at, at + 8, True))
        at += 8
    if at < end:
        out.append((at, end, False))
    return out


def split_rows(rows, cuts):
    """rows with every (module, start) of cuts replaced by its pieces [(offset, length, is_stub)]"""
    out = []
    for r in rows:
        p = cuts.get((r["module"], int(r["start"], 16)))
        if not p:
            out.append(r)
            continue
        s0 = int(r["start"], 16)
        m0 = int(r["main"], 16) if r.get("main") else None
        for off, n, stub in p:
            q = dict(r)
            q["start"] = "%08X" % (s0 + off)
            q["end"] = "%08X" % (s0 + off + n)
            q["body"] = str(n)
            if not stub:
                q["kind"], q["library"] = "-", ""
            if m0 is not None:
                q["main"] = "%08X" % (m0 + off)
            out.append(q)
    return out


def load(path):
    with open(path, encoding="utf-8", newline="") as f:
        rd = csv.DictReader(f)
        return rd.fieldnames, list(rd)


def save(path, fields, rows):
    with open(path, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        w.writeheader()
        w.writerows(rows)


def main():
    write = "--write" in sys.argv
    t0 = time.time()
    rev2 = {}
    for ver in ("as-rev2", "or-rev2"):
        path = config.ROOT / "config" / ver / "functions.csv"
        fields, rows = load(path)
        cuts, data, rest = {}, {}, 0
        for r in rows:
            if r["kind"] != "stub" or int(r["body"]) <= 8 or r["module"] == "code.bin" or r["module"] in SKIP:
                continue
            m = r["module"]
            if m not in data:
                data[m] = (config.ROOT / "orig" / ver / "romfs" / (m + ".cro")).read_bytes()
            s, e = int(r["start"], 16), int(r["end"], 16)
            p = [(a - s, b - a, st) for a, b, st in pieces(data[m], s, e)]
            if not p[-1][2]:        # code glued past the stubs: its own start(s) need a look, the row stays
                rest += 1
                print("%s %s:%08X: %d bytes at +%X are no stub: left as is" % (ver, m, s, p[-1][1], p[-1][0]))
            elif len(p) > 1:
                cuts[(m, s)] = p
            else:
                print("%s %s:%08X: body %s is no stub run: left as is" % (ver, m, s, r["body"]))
        new = split_rows(rows, cuts)
        print("%s: %d glued rows -> %d new rows (%d non-stub remainders)" % (ver, len(cuts), len(new) - len(rows), rest))
        if ver == "as-rev2":
            for r in rows:
                k = (r["module"], int(r["start"], 16))
                if k in cuts and r.get("main"):
                    rev2[(r["module"], int(r["main"], 16))] = cuts[k]
        if write:
            save(path, fields, new)
    path = config.ROOT / "config" / "as-v1.4" / "functions.csv"
    fields, rows = load(path)
    cuts = {}
    for r in rows:
        k = (r["module"], int(r["start"], 16))
        if r["kind"] == "stub" and k in rev2:
            if int(r["body"]) == sum(n for _, n, _ in rev2[k]):
                cuts[k] = rev2[k]
            else:
                print("as-v1.4 %s:%08X: body %s, as-rev2 run %d: left as is" % (k[0], k[1], r["body"], sum(n for _, n, _ in rev2[k])))
    new = split_rows(rows, cuts)
    print("as-v1.4: %d glued rows -> %d new rows" % (len(cuts), len(new) - len(rows)))
    if write:
        save(path, fields, new)
    print("stubsplit: %.2f s%s" % (time.time() - t0, "" if write else " (dry run)"))


if __name__ == "__main__":
    main()
