"""families of functions with the same instruction shape: write one, generate its siblings.

  python -I tools/g6/shapes.py UNIT [--loose] [--min 2] [--top 40] [--tsv]

UNIT: a module (DllBattle), a claim unit (DllBattle@00029A50, code.bin@00127DC4: its
queues/units.tsv range) or code.bin. Every function of functions.csv in it is read from the
judged game (as-rev2; MATCH_VERSION) and normalised: branch and call targets masked, words the
loader relocates masked, the literal pool reduced to its length. --loose also masks immediates
and load/store offsets (same code on other fields or constants). Families are listed when at
least one member of the unit is unmatched, matched sibling first: a sibling anywhere in the game
(all 146 programs, index cached in $G6_CACHE by functions.csv + version), with its source, so
the unmatched ones are its copy with other names. Unmatched = not in config/<main>/matched.csv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import os
import pickle
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
import config
import functable
import match
import timing

CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))
QUEUES = Path(os.environ.get("G6_QUEUES", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/queues"))
SHAPE_VERSION = 1


def arm_word(w, loose):
    if (w >> 25) & 7 == 5:                          # b, bl, blx imm: the target
        return w & 0xFF000000
    if loose:
        if (w >> 26) & 3 == 1:                      # ldr/str imm12 (pool offsets too)
            return w & 0xFFFFF000 if not (w >> 25) & 1 else w
        if (w >> 25) & 7 == 1 and (w >> 26) & 3 == 0:   # data processing, rotated imm8
            return w & 0xFFFFF000
        if (w >> 25) & 7 == 0 and (w >> 4) & 9 == 9 and (w >> 22) & 1:  # ldrh/strh imm8
            return w & 0xFFFFF0F0
        if (w >> 24) & 0x0F == 0x0D and (w >> 9) & 7 == 5:    # vldr/vstr offset
            return w & 0xFFFFFF00
    return w


def thumb_half(h, prev, loose):
    if h >> 11 in (0x1E,) or (prev is not None and prev >> 11 == 0x1E and h >> 11 in (0x1F, 0x1D)):
        return h & 0xF800                           # bl/blx pair
    if h >> 12 == 0xD and (h >> 8) & 0xF < 0xE:     # b<cond>
        return h & 0xFF00
    if h >> 11 == 0x1C:                             # b
        return h & 0xF800
    if loose and h >> 11 in (0x09,):                # ldr rX, [pc, #]
        return h & 0xFF00
    return h


def shape(image, start, entry, loose):
    """a hash of a function's normalised code (main version's start), or None."""
    end, body, mode = entry[0], entry[1], entry[2]
    try:
        addr = image.translate(start)
        code = image.bytes(addr, end - start)
    except Exception:
        return None
    if len(code) < end - start or end <= start:
        return None
    h = hashlib.sha1(f"{mode}|{end - start - body}|".encode())
    reloc = image.reloc if image.name != "code.bin" else None
    if mode == "thumb":
        prev = None
        for off in range(0, body & ~1, 2):
            v, = struct.unpack_from("<H", code, off)
            h.update(struct.pack("<H", thumb_half(v, prev, loose)))
            prev = v
    else:
        for off in range(0, body & ~3, 4):
            w, = struct.unpack_from("<I", code, off)
            if reloc and reloc(addr + off):
                w = 0xFFFFFFFF
            h.update(struct.pack("<I", arm_word(w, loose)))
    return h.hexdigest()[:16]


def index(loose):
    """{shape: [(module, start)]} of every function of the game, cached."""
    table = functable.table()
    stamp = f"{SHAPE_VERSION}|{hashlib.sha1(functable.PATH.read_bytes()).hexdigest()}|{config.VERSION}|{loose}"
    path = ramdir.cache(CACHE / f"shapes_{hashlib.sha1(stamp.encode()).hexdigest()[:16]}.pkl")
    try:
        return pickle.loads(path.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        pass
    out = {}
    for module, funcs in table.items():
        try:
            image = config.Image(module, config.VERSION)
        except OSError:
            continue
        for start, entry in funcs.items():
            if entry[3] == "stub":
                continue
            s = shape(image, start, entry, loose)
            if s:
                out.setdefault(s, []).append((module, start))
    CACHE.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps(out, protocol=5))
    os.replace(tmp, path)
    return out


def unit_range(unit):
    """(module, first, last) of a unit name."""
    module, _, at = unit.partition("@")
    module = module[:-4] if module.endswith(".cro") else module
    if module == "main":
        module = "code.bin"
    if not at:
        return module, 0, 1 << 32
    path = QUEUES / "units.tsv"
    if path.exists():
        for line in path.read_text(encoding="utf-8").splitlines()[1:]:
            f = line.split("\t")
            if len(f) >= 4 and f[1] == unit:
                return module, int(f[2], 16), int(f[3], 16)
    first = int(at, 16)
    return module, first, first + 160 * 1024


def matched():
    """{(module, start): (symbol, source)} of the ledger."""
    out = {}
    with open(config.CONFIG / "matched.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            try:
                out[match.split_where(r["where"])] = (r["symbol"], r["source"])
            except SystemExit:
                pass
    return out


def where(module, start):
    return f"0x{start:08X}" if module == "code.bin" else f"{module}:0x{start:08X}"


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("unit")
    p.add_argument("--loose", action="store_true")
    p.add_argument("--min", type=int, default=2, help="smallest family listed")
    p.add_argument("--top", type=int, default=40)
    p.add_argument("--tsv", action="store_true", help="one line per unmatched member: family where size sibling source")
    a = p.parse_args()
    t0, c0 = time.time(), time.process_time()
    module, first, last = unit_range(a.unit)
    funcs = functable.table().get(module)
    if not funcs:
        raise SystemExit(f"{a.unit}: no functions of {module} in functions.csv")
    idx = index(a.loose)
    t_idx = time.time() - t0
    of = {}
    for s, members in idx.items():
        for m in members:
            of[m] = s
    done = matched()
    fams = {}
    for start, entry in funcs.items():
        if first <= start <= last and (module, start) in of and (module, start) not in done:
            fams.setdefault(of[(module, start)], []).append(start)
    rows = []
    for s, todo in fams.items():
        members = idx[s]
        if len(members) < a.min:
            continue
        sib = next((m for m in members if m in done), None)
        size = funcs[todo[0]][0] - todo[0]
        rows.append((sib is None, -len(todo) * size, s, sorted(todo), sib, size, len(members)))
    rows.sort()
    n_sib = sum(1 for r in rows if not r[0])
    covered = sum(len(r[3]) for r in rows)
    covered_sib = sum(len(r[3]) for r in rows if not r[0])
    if a.tsv:
        print("family\twhere\tsize\tsibling\tsibling_source")
        for _, _, s, todo, sib, size, _ in rows:
            for t in todo:
                print(f"{s}\t{where(module, t)}\t{size}\t{where(*sib) if sib else ''}\t{done[sib][1] if sib else ''}")
    else:
        for no_sib, _, s, todo, sib, size, total in rows[:a.top]:
            head = f"{s} {size:5} B  {len(todo):3} unmatched here, {total:4} in the game"
            print(head + (f"  sibling {where(*sib)} {done[sib][0]} ({done[sib][1]})" if sib else "  no matched sibling"))
            print("    " + " ".join(where(module, t) for t in todo[:8]) + (" ..." if len(todo) > 8 else ""))
    unmatched = sum(1 for st in funcs if first <= st <= last and (module, st) not in done and funcs[st][3] != "stub")
    wall = time.time() - t0
    timing.log("shapes", wall, time.process_time() - c0, len(rows), f"unit={a.unit} loose={a.loose}")
    print(f"shapes {a.unit}: {unmatched} unmatched, {covered} in {len(rows)} families of >= {a.min}; "
          f"{covered_sib} in {n_sib} families with a matched sibling; index {t_idx:.1f} s, total {wall:.1f} s", file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
