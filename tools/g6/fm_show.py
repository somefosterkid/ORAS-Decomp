"""print game vs draft disassembly side by side + the draft (g6t436 helper).
usage: fm_show.py [--diff[=K]] [--nosrc] WHERE [FILE] [WHERE=FILE ...]   WHERE as in best.tsv (e.g. DllBattle:0x00013308); WHERE=FILE shows another draft of the row
--diff[=K] (g6t1050): print only the lines where GAME and OURS differ, with K (default 2) lines of context; equal runs collapse to '... N equal'
--nosrc: do not print the draft tail (you already have the file); on a re-check after an edit use both: median full output is 3 KB, up to 15 KB
columns: ADDR | GAME (the game's code) | OURS (the draft's code, linked), one instruction per line"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os, sys
from pathlib import Path
if len(sys.argv) < 2 or sys.argv[1] in ("-h", "--help"):
    print(__doc__)
    sys.exit(0)
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import csv, itertools  # noqa
import farclass, match, functable, objcache, aligned  # noqa


def resolve_branches(image, addr, code, relocs, thumb):
    """g6t645: a relocated bl/b of the unlinked object shows a local target; patch in the real target
    (match.symbol_address) so it compares with the game's word. Targets outside this image stay as they are."""
    if thumb or not relocs:
        return code
    out = bytearray(code)
    for off, (kind, sym) in relocs.items():
        if kind not in match.BRANCHES or not sym.get("name") or off + 4 > len(code) or off % 4:
            continue
        try:
            where = match.symbol_address(sym["name"], image)
        except Exception:   # noqa
            where = None
        if where is None or where[0] not in (None, image.name, image.name[:-4]):
            continue
        mine = int.from_bytes(code[off:off + 4], "little")
        imm = ((where[1] & ~1) - (addr + off + 8)) >> 2
        out[off:off + 4] = ((mine & 0xFF000000) | (imm & 0xFFFFFF)).to_bytes(4, "little")
    return bytes(out)


best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
args = []
DIFF = None     # g6t1050: --diff[=K] shows only differing lines (+K context); --nosrc drops the draft tail
NOSRC = False
for a in list(sys.argv[1:]):
    if a == "--diff" or a.startswith("--diff="):
        DIFF = int(a.partition("=")[2] or 2)
        sys.argv.remove(a)
    elif a == "--nosrc":
        NOSRC = True
        sys.argv.remove(a)
for a in sys.argv[1:]:      # g6t773: 'WHERE FILE' (a path that is not a row) is WHERE=FILE
    if args and "=" not in args[-1] and a not in best and (a.endswith((".cpp", ".c", ".cc")) or "/" in a):
        args[-1] += "=" + a
    else:
        args.append(a)
for where in args:
    where, _, path = where.partition("=")      # WHERE=FILE shows another draft of the row
    if where not in best:
        where = match.canon_where(where)        # g6t1109: DllBag:0x104D4 (short form) is the row DllBag:0x000104D4
    if where not in best:
        sys.exit("fm_show: %s is not a row of best.tsv (use the where column, e.g. DllBattle:0x00013308)" % where)
    path = path or best[where]["path"]
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([path], log=False).get(path) or (None, ""))
    if not obj[0]:      # g6t645: the kept draft does not compile: say so instead of a NoneType crash
        print("fm_show: %s: draft %s does not compile; compiler log:\n%s" % (where, path, "\n".join(str(obj[1]).splitlines()[:15])))
        continue
    obj = obj[0]
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}")
    code, relocs, thumb = o.body(func)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    # g6t996: skipdata, or capstone stops at the first pool word and a 1366-word body shows as 253 (0x0037BC64)
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    lc = resolve_branches(image, addr, lc, relocs, thumb)
    ml = farclass.items(match.disasm(lc, addr, thumb, skipdata=True), addr, thumb)
    print("=====", where, best[where]["origin"], "game words", len(gl), "ours", len(ml))
    print("%-10s %-40s %s" % ("ADDR", "GAME", "OURS"))
    step = 2 if thumb else 4
    # g6t657: a NOP word is armcc's own padding (our text has it) or the linker's: a bl to a return-only function that armlink
    # turned into mov r0,r0 (our object has a branch reloc there). label both so a padding NOP is not read as a missing call.
    brs = set(relocs) if not thumb else set()
    def tag(text, off, mine):
        if not text or thumb or off + 4 > len(lc) or int.from_bytes(lc[off:off + 4], "little") != 0xE1A00000:
            return text
        return text + ("  ; NOP: linker (inlined call)" if off in brs else "  ; NOP: armcc pad")
    lines = []
    for n, (a, b) in enumerate(itertools.zip_longest(gl, ml)):
        ga = a[1] if a else ""
        if a and not thumb and addr + n * step < addr + len(lc) and image.word(addr + n * step) == 0xE1A00000:
            ga += "  ; NOP: linker (call here)" if n * step in brs else "  ; NOP"
        # g6t1047: FM_TSV=1 separates the columns by tabs (a game line over 40 characters ran into ours: playbook.py parses this)
        mine = tag(b[1] if b else "", n * step, True)
        lines.append((("%08X\t%s\t%s" if os.environ.get("FM_TSV") else "%08X   %-40s %s") % (addr + n * step, ga, mine), (a[1] if a else "") != (b[1] if b else "")))
    if DIFF is None:
        keep = [True] * len(lines)
    else:
        keep = [False] * len(lines)
        for i, (_, differs) in enumerate(lines):
            if differs:
                for j in range(max(0, i - DIFF), min(len(lines), i + DIFF + 1)):
                    keep[j] = True
    skipped = 0
    for (text, _), k in zip(lines, keep):
        if k:
            if skipped:
                print("   ... %d equal lines" % skipped)
                skipped = 0
            print(text)
        else:
            skipped += 1
    if skipped:
        print("   ... %d equal lines" % skipped)
    if DIFF is not None:
        print("differing lines: %d of %d" % (sum(1 for _, d in lines if d), len(lines)))
    if not NOSRC:
        print(Path(path).read_text()[-2500:])
