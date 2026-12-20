"""g6t558: header-global static-initializer families (one header's dynamic globals built in each module's sinit).

  python3 -I tools/g6/hdrglobgen.py WHERE... [--members fammembers.tsv --family N] [--out DIR] [--offer] [--tree]

The CRO static initializers of farm family 6 (famcensus) are the same code in 25 modules: the globals of a shared
header, Unk_FloatQuad (0.7, 0.7, 1, 1), Unk_FloatTriple (0, 0.75, 1.45), (0, -0.8, 0.95) and Unk_FloatTripleSet3
(include/Unk_FloatTriple.h), each module's copy built by its file's __sti__. For every member this tool decodes the
game's stores (vldr/vstr/vstmia from the pool, both games), checks they are exactly the family's (SIG below), reads
the two pool relocations (the module's data offsets of the quad and of the set) and writes the source:
  //! WHERE __sti__            (armcc names the initializer __sti___N_<file>_cpp; the marker is a substring)
  Unk_FloatQuad data_<Mod>_<quad>(...); Unk_FloatTriple data_<Mod>_<quad+0x10>(...); ... Unk_FloatTripleSet3 data_<Mod>_<set>;
--offer judges all drafts on both games (bestof.offer_near, rule C, meaning guard) as origin hdrglobgen.
--tree writes src/<Mod>/unsorted/f_<Mod>_<addr>.cpp (marker f_<Mod>_<addr>, the tree convention) for rows that MATCH.
Members whose stores differ from SIG are skipped with the reason (no guessing)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import struct
import sys
import time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import config  # noqa: E402
import capstone as cs  # noqa: E402

ROOT = HERE.parents[1]
SIG = [(0, 0x0, 0.7), (0, 0x4, 0.7), (0, 0x8, 1.0), (0, 0xC, 1.0), (0, 0x10, 0.0), (0, 0x14, 0.75), (0, 0x18, 1.45),
       (0, 0x1C, 0.0), (0, 0x20, -0.8), (0, 0x24, 0.95), (0, 0x28, -45.0), (0, 0x2C, 30.0), (0, 0x30, 90.0),
       (1, 0xC, 0.0), (1, 0x10, 30.0), (1, 0x14, 120.0), (1, 0x18, 45.0), (1, 0x1C, 30.0), (1, 0x20, 90.0)]
SET_AT = 0x28        # the set follows the quad and the two triples (base 2 == base 1 + 0x28 in every member)
# g6w429: (triple 1, triple 2, set) offsets from the quad. Layout 2 (famselect family 8, 7 modules): the module's data
# holds the two triples and the set first and the quad after them (the stores are the same, from base quad - 0x3c).
LAYOUTS = [(0x10, 0x1C, SET_AT), (-0x3C, -0x30, -0x24)]


def _sig_off(lay, b, o):
    """offset from the quad of SIG entry (b, o) under layout lay."""
    if b:
        return lay[2] + o
    if o < 0x10:
        return o
    if o < 0x1C:
        return lay[0] + o - 0x10
    if o < 0x28:
        return lay[1] + o - 0x1C
    return lay[2] + o - 0x28
_scope = None


def scope():
    global _scope
    if _scope is None:
        _scope = {r["where"]: r for r in csv.DictReader(open(ROOT / "config" / "scope.tsv"), delimiter="\t")}
    return _scope


def events(where, game):
    """[(base index, offset, float)] of the stores and [pool word address] of the base literals, or (None, why)."""
    mod = where.rpartition(":")[0] or "code.bin"
    row = scope()[where]
    img = config.Image(mod, game)
    a, n = int(row["rev2"], 16), int(row["body"])
    code = img.bytes(a, n)
    md = cs.Cs(cs.CS_ARCH_ARM, cs.CS_MODE_ARM)
    sv, rg, out, lits, kind = {}, {}, [], [], "inline"

    def word(ad):
        return struct.unpack("<I", code[ad - a:ad - a + 4])[0]
    for i in md.disasm(code, a):
        m, o = i.mnemonic, i.op_str
        if m == "bx" and o == "lr" or m == "pop" and "pc" in o:
            break
        if m in ("push", "vpush", "vpop"):
            kind = "call" if m == "vpush" else kind
            continue
        if m.startswith("vmov") and re.match(r"s\d+, s\d+$", o):
            d, s = [int(x[1:]) for x in o.split(", ")]
            sv[d] = sv.get(s)
            continue
        mm = re.match(r"(r\d+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$", o)
        if m == "ldr" and mm:
            lits.append(i.address + 8 + int(mm.group(2), 0))
            rg[mm.group(1)] = (len(lits) - 1, 0)
            continue
        mm = re.match(r"s(\d+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$", o)
        if m == "vldr" and mm:
            sv[int(mm.group(1))] = struct.unpack("<f", struct.pack("<I", word(i.address + 8 + int(mm.group(2), 0))))[0]
            continue
        mm = re.match(r"(r\d+), (r\d+), #(-?0x[0-9a-f]+|-?\d+)$", o)
        if m in ("add", "sub") and mm and mm.group(2) in rg:
            b, off = rg[mm.group(2)]
            k = int(mm.group(3), 0)
            rg[mm.group(1)] = (b, off + (k if m == "add" else -k))
            continue
        mm = re.match(r"s(\d+), \[(r\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$", o)
        if m == "vstr" and mm and mm.group(2) in rg:
            b, off = rg[mm.group(2)]
            out.append((b, off + int(mm.group(3) or "0", 0), sv.get(int(mm.group(1)))))
            continue
        mm = re.match(r"(r\d+)(!?), \{(.*)\}$", o)
        if m == "vstmia" and mm and mm.group(1) in rg:
            b, off = rg[mm.group(1)]
            regs = [int(x.strip()[1:]) for x in mm.group(3).split(",")]
            out += [(b, off + 4 * k, sv.get(r)) for k, r in enumerate(regs)]
            if mm.group(2):
                rg[mm.group(1)] = (b, off + 4 * len(regs))
            continue
        return None, "unhandled %s %s" % (m, o)
    return (sorted(out), lits, img, kind), ""


def plan(where):
    """-> (quad offset, set offset, kind) in the module's data, or (None, why). kind "inline": the header's types
    have inline constructors (famcensus family 6); "call": out-of-line Vec3Init constructors armlink inlined to
    their one vstmia (s16-s18 kept across the calls, vpush; family 23)."""
    got = []
    for game in ("as-rev2", "or-rev2"):
        ev, why = events(where, game)
        if ev is None:
            return None, why
        out, lits, img, kind = ev
        rel = [img.reloc(x) for x in lits]
        if not rel or any(not r or r[0] != "here" for r in rel):
            return None, "pool literals are not module-internal relocations (%s)" % game
        quad = rel[0][1]
        absl = sorted((rel[b][1] + o - quad, v) for b, o, v in out)
        for lay in LAYOUTS:
            want = sorted((_sig_off(lay, b, o), v) for b, o, v in SIG)
            if [o for o, _ in absl] == [o for o, _ in want] and all(
                    v is not None and abs(v - w) <= 1e-6 for (_, v), (_, w) in zip(absl, want)):
                break
        else:
            return None, "stores differ from the family's (%s)" % game
        got.append((quad, quad + lay[2], kind, quad + lay[0], quad + lay[1]))
    if got[0] != got[1]:
        return None, "the games place the data differently"
    return got[0], ""


def source(where, quad, sett, kind="inline", t1=None, t2=None, marker=None):
    mod = where.rpartition(":")[0]
    t1 = quad + 0x10 if t1 is None else t1
    t2 = quad + 0x1C if t2 is None else t2
    d = lambda off: "data_%s_%08X" % (mod, off)  # noqa: E731
    head = '#include "Unk_FloatQuad.h"\n'
    if kind == "inline":
        head += '#include "Unk_FloatTriple.h"\n'
        tail = ("Unk_FloatTriple %s(0.0f, 0.75f, 1.45f);\n" % d(t1) +
                "Unk_FloatTriple %s(0.0f, -0.8f, 0.95f);\n" % d(t2) +
                "Unk_FloatTripleSet3 %s;\n" % d(sett))
    else:
        head += '#include "Vec3.h"\n'
        tail = ("Vec3Init %s(0.0f, 0.75f, 1.45f);\n" % d(t1) +
                "Vec3Init %s(0.0f, -0.8f, 0.95f);\n" % d(t2) +
                "Vec3Init %s[3] = { Vec3Init(-45.0f, 30.0f, 90.0f), Vec3Init(0.0f, 30.0f, 120.0f), "
                "Vec3Init(45.0f, 30.0f, 90.0f) };\n" % d(sett))
    return (head + "// this module's copies of the header globals, built by this file's static initializer (g6t558 hdrglobgen)\n"
            "//! %s %s\n" % (where, marker or "__sti__") +
            "Unk_FloatQuad %s(0.7f, 0.7f, 1.0f, 1.0f);\n" % d(quad) + tail)


def main():
    argv = sys.argv[1:]
    if not argv or "-h" in argv or "--help" in argv:
        print(__doc__)
        return
    t0 = time.time()
    opt = lambda k, dflt=None: argv[argv.index(k) + 1] if k in argv else dflt  # noqa: E731
    wheres = [a for i, a in enumerate(argv) if not a.startswith("--") and (i == 0 or argv[i - 1] not in
                                                                             ("--members", "--family", "--out"))]
    if opt("--members"):
        fams = opt("--family", "6").split(",")
        wheres += [r["where"] for r in csv.DictReader(open(opt("--members")), delimiter="\t") if r["family"] in fams]
    out = Path(opt("--out", f"{_G6_ROOT}/tmp/hdrglobgen"))
    out.mkdir(parents=True, exist_ok=True)
    items, skipped = [], []
    for w in [x for x in dict.fromkeys(wheres) if x != "--offer" and x != "--tree"]:
        p, why = plan(w)
        if p is None:
            skipped.append((w, why))
            continue
        text = source(w, *p)
        (out / (w.replace(":", "_") + ".cpp")).write_text(text)
        items.append((w, "__sti__", text, str(ROOT)))
    t1 = time.time()
    print("hdrglobgen: %d drafts, %d skipped; decode %.1f s" % (len(items), len(skipped), t1 - t0))
    for w, why in skipped:
        print("  skip", w, why)
    if "--offer" in argv and items:
        import bestof
        res = bestof.judge(items)
        for r in res:
            print("  judged", r[0] if r else None, r[1:4] if r else None, "aligned", bestof.ALIGNED.get((r[0], bestof._key(r[4]))) if r else None)
        kept = bestof.offer_near(items, "hdrglobgen")
        print("offer: kept %s (%.1f s)" % (kept, time.time() - t1))
        if "--tree" in argv:
            for r in res:
                if r and r[1] == "match":
                    mod, _, ad = r[0].rpartition(":")
                    stem = "f_%s_%08X" % (mod, int(ad, 16))
                    p, _ = plan(r[0])
                    dst = ROOT / "src" / mod / "unsorted" / (stem + ".cpp")
                    dst.parent.mkdir(parents=True, exist_ok=True)
                    dst.write_text(source(r[0], *p, marker=stem))
                    print("  tree", dst)
    try:
        import timing
        timing.log("hdrglobgen", time.time() - t0, time.process_time(), len(items))
    except Exception:
        pass


if __name__ == "__main__":
    main()
