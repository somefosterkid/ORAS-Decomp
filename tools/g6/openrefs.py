#!/usr/bin/env python3
"""g6t2961: settle 'match?' rows of best.tsv whose open reference the game itself names.

  python -I tools/g6/openrefs.py [--apply] [--offer] [--where W ...]

A name is bound (symbols.py add) only with one of these proofs; anything else is printed and left open:
  matched  matched.csv already has this name at the very address the game goes to
  rtti     a vtable reference / slot where the game's RTTI string at that vtable is the class in _ZTV<class>
  addr     ... where the class name ends in that vtable's own main-version address
  dtor     ... where the class's destructor is already bound to slot 0 of that vtable
A slot named for another class (inherited virtual) also needs that base's own vtable to hold the same function.
The judge (match.py) is not changed: a wrong name still differs, and symbols.py refuses a second address.
--offer re-offers the rows that then judge as match (also rows that already did: a stale status), bestof.reoffer.
"""
import contextlib
import io
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import config
import match
import tablestore

SLOT = re.compile(r"data of (_ZTV\w+) differs from the game's at ([0-9A-F]{8}) \(\+0x([0-9a-f]+) address of (\w+): the game's is ([0-9A-F]{8})\)")
REF = re.compile(r"address of (_ZTV\w+): the game's is (the executable's )?([0-9A-F]{8})$")


def pointer(image, at):
    if image.name == "code.bin":
        return image.word(at)
    r = image.reloc(at)
    return r[1] if r and r[0] == "here" else None


def rtti(image, vt):
    """the mangled type name the game's RTTI gives the vtable whose address point is vt, or None."""
    try:
        if pointer(image, vt - 8) not in (0, None):     # offset-to-top of a primary vtable
            return None
        name = image.bytes(pointer(image, pointer(image, vt - 4) + 4), 240)
        return name[:name.index(b"\0")].decode("ascii") or None
    except Exception:
        return None


def vtable_proof(image, cls, vt):
    """why the vtable at address point vt (compared version) is class cls's (mangled, as after _ZTV), or None."""
    name = rtti(image, vt)
    if name is None:
        return None
    if name == cls:
        return "rtti " + name
    main = match.untranslate(image, vt)
    if main is not None and re.search(r"(?<![0-9A-Fa-f])%08X$" % main, cls, re.I):
        return "addr (rtti %s)" % name
    member = ("N%sE" % cls[1:-1]) if cls.startswith("N") else cls
    for d in ("D1", "D2"):
        at = match.symbol_address("_ZN%s%sEv" % (member[1:-1] if member.startswith("N") else member, d), image)
        if at is not None and at[1] & ~1 == (pointer(image, vt) or 0) & ~1:
            return "dtor slot 0 (rtti %s)" % name
    return None


def inherited_ok(image, cls, name, off, target):
    """a slot named for another class than the vtable's: an inherited virtual only when that base's own vtable
    (its address ends the class name) holds the same function there; else the class overrides it and the header lacks it."""
    m = re.match(r"_ZN\d+([A-Za-z_]\w*?)([0-9A-F]{8})(?=\d)", name)
    if name.startswith("_ZN%s" % (cls[1:-1] if cls.startswith("N") else cls)):
        return True
    return bool(m) and pointer(image, image.translate(int(m.group(2), 16)) + off) == target


def derive(where, text, matched):
    """[(name, 'code.bin|Mod:0x...', proof)] and [unproven line] for one row's judge output."""
    image = match.locate(where)[0]
    exe = match.locate("0x00100000")[0]
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    got, left = [], []

    def place(img, at):
        main = match.untranslate(img, at)
        if main is None:
            return None
        m = img.name[:-4] if img.name.endswith(".cro") else img.name
        return "0x%08X" % main if m == "code.bin" else "%s:0x%08X" % (m, main)

    for line in text.splitlines():
        if "unverified:" not in line:
            continue
        line = line.split("unverified:", 1)[1].strip()
        s, r = SLOT.search(line), REF.search(line)
        if s:
            vtsym, vt, off, name, target = s.groups()
            vt, target = int(vt, 16), int(target, 16)
            why, to = vtable_proof(image, vtsym[4:], vt), place(image, target)
            if not inherited_ok(image, vtsym[4:], name, int(off, 16), target):
                why = None
            if why and to:
                got.append((name, to, why))
                continue
        elif r:
            vtsym, ex, at = r.groups()
            img, at = exe if ex else image, int(at, 16)
            why = vtable_proof(img, vtsym[4:], at)
            to = place(img, at)
            if why and to:
                got.append((vtsym + "+8", to, why))
                continue
        else:
            m = match._OPEN.search(line)
            if m:
                name, to = m.group(1), place(image, int(m.group(2), 16))
                key = to if to is None or ":" in to else to
                if to and (name, key) in matched:
                    got.append((name, to, "matched"))
                    continue
        left.append(line)
    return got, left


def judge(where, path):
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        res = match.check(Path(path), where)
    return res, out.getvalue()


def forget_symbols():
    tablestore.forget()     # symbols.py wrote a file: the snapshot match.py reads is stale
    match._symbols = None


def main():
    argv = sys.argv[1:]
    apply, offer = "--apply" in argv, "--offer" in argv
    only = argv[argv.index("--where") + 1:] if "--where" in argv else None
    import csv
    with open(config.CONFIG / "matched.csv", newline="") as f:
        matched = {(r["symbol"], r["where"]) for r in csv.DictReader(f)}
    rows = [r for r in bestof.table().values() if r["status"] == "match?" and (only is None or r["where"] in only)]
    closed, refused, added = [], set(), 0
    for row in rows:
        w, path = row["where"], row["path"]
        for _ in range(8):      # the judge shows one slot of a vtable at a time
            res, text = judge(w, path)
            if res[0] != "match?":
                break
            got, left = derive(w, text, matched)
            new = [g for g in got if g[:2] not in refused]
            if not new or not apply:
                for g in got:
                    print("%s  proven: %s = %s  [%s]" % (w, *g))
                break
            done = 0
            for name, to, why in new:
                p = subprocess.run([sys.executable, "-I", str(Path(__file__).parent / "symbols.py"), "add", name, to],
                                   capture_output=True, text=True, cwd=config.ROOT)
                if p.returncode:
                    refused.add((name, to))
                    print("%s  refused: %s = %s: %s" % (w, name, to, (p.stdout + p.stderr).strip()))
                else:
                    done += 1
                    print("%s  added: %s = %s  [%s]" % (w, name, to, why))
            added += done
            if not done:
                break
            forget_symbols()
        if res[0] == "match":
            closed.append(w)
        else:
            left = derive(w, text, matched)[1] if res[0] == "match?" else []
            print("%s  %s %s" % (w, res[0], " | ".join(left)[:300]))
    print("openrefs: %d match? rows, %d names added, %d rows now match%s" % (len(rows), added, len(closed), ": " + " ".join(closed) if closed else ""))
    if offer and closed:
        print("openrefs: reoffer (judged, kept, words) = %s" % (bestof.reoffer(closed, "openrefs"),))


if __name__ == "__main__":
    main()
