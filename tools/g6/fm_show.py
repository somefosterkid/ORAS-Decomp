"""print game vs draft disassembly side by side + the draft (g6t436 helper).
usage: fm_show.py [--diff[=K]] [--regmask] [--nosrc] [--body] [--flags=NAME] WHERE [FILE] [WHERE=FILE ...]   WHERE as in best.tsv (e.g. DllBattle:0x00013308); WHERE=FILE shows another draft of the row
--diff[=K] (g6t1050): print only the lines where GAME and OURS differ, with K (default 2) lines of context; equal runs collapse to '... N equal'
--regmask (g6t1676): --diff that also ignores register names, so only the structure differences are left
--flags=NAME (g6t1308): compile under that set (default, fpreg, O2, fpregO2), as hand_judge --screen may have chosen it
--body: print only the draft, without m2c's macro header (no compile, no disassembly)
A WHERE that is not a row of best.tsv (a callee) shows the game's code alone.
--nosrc: do not print the draft tail (you already have the file); on a re-check after an edit use both: median full output is 3 KB, up to 15 KB
columns: ADDR | GAME (the game's code) | OURS (the draft's code, linked), one instruction per line"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import difflib
import atexit, tempfile
import importlib.util
import os, sys
from pathlib import Path
if len(sys.argv) < 2 or sys.argv[1] in ("-h", "--help"):
    print(__doc__)
    sys.exit(0)
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import ramdir  # noqa: E402  first: .pyc files to RAM
import itertools  # noqa
import besttable, farclass, match, functable, objcache, aligned  # noqa
import _needs  # noqa
_needs.oneline("fm_show")

M2C_HDR = re.compile(r"/\*\n \* This header contains macros emitted by m2c.*\n#define M2C_[^\n]*(?:\n[ \t]+[^\n]*)*\n", re.S)


def body(text):
    """g6t1263: the draft without m2c's ~80 line macro header"""
    return M2C_HDR.sub(lambda m: "// (m2c macro header: %d lines not shown)\n" % m.group(0).count("\n"), text, count=1)



def call_name(image, addr, size, line):
    """g6t1169: the v1.4 sub_ name of a bl/b target outside the function (GAME addresses are Rev 2; a draft that names
    a Rev 2 address is refused by the meaning guard), else ''."""
    m = re.match(r"(?:bl|blx|b)(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?\s+#(0x[0-9a-f]+|\d+)$", line.split(";")[0].strip())
    if not m:
        return ""
    t = int(m.group(1), 0)
    if addr <= t < addr + size:
        return ""
    try:
        cro = image.name != "code.bin"
        name, _ = reffix().new_name(image, "sub_x", ("M" if cro else "X", t & ~1), True)
    except Exception:       # noqa: a label, never a failure
        return ""
    return name or ""


_reffix = None


def blx_to(word, at, target):
    """word at 'at' is an ARM 'blx' (to Thumb) whose target is 'target' (bit 1 comes from the H bit)"""
    imm = word & 0xFFFFFF
    imm -= (imm & 0x800000) << 1
    return word >> 25 == 0x7D and at + 8 + (imm << 2) + ((word >> 23) & 2) == target & ~1


def key(t):
    """an instruction without what one inserted line shifts: local branch targets and pool offsets (g6t1425)"""
    t = re.sub(r"\[pc, #-?(?:0x)?[0-9a-f]+\]", "[pc]", t.split(";")[0].strip())
    return re.sub(r"^(b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?) .*", r"\1", t)


def pair(g, m):
    """g6t1425: pair the two listings by content, not by line number: [(game item|None, our item|None)]"""
    ops = difflib.SequenceMatcher(None, [key(x[1]) for x in g], [key(x[1]) for x in m], autojunk=False).get_opcodes()
    out = []
    for _, i1, i2, j1, j2 in ops:
        out += itertools.zip_longest(g[i1:i2], m[j1:j2])
    return out


def differs(a, b):
    """same offset: the text must be equal (a wrong branch target shows); shifted lines: the key"""
    if not a or not b:
        return True
    x, y = (a[1], b[1]) if a[0] == b[0] else (key(a[1]), key(b[1]))
    if globals().get("REGMASK"):     # test_g6t1425 takes the functions alone
        x, y = (re.sub(r"\b(?:[rsd]\d+|ip|lr|sb|sl|fp)\b", "R", t) for t in (x, y))
    return x != y


REGMASK = False      # g6t1676: --regmask: lines that differ in register names only count as equal


def reffix():
    global _reffix
    if _reffix is None:
        sp = importlib.util.spec_from_file_location("g6_reffix", os.path.join(os.path.dirname(os.path.abspath(__file__)), "reffix.py"))
        _reffix = importlib.util.module_from_spec(sp)
        sp.loader.exec_module(_reffix)
    return _reffix


def ref_only(where, image, addr, code, relocs, obj):
    """g6t7612: lines when every difference of the comparison is a pool word or jump table entry (no instruction):
    'only a reference differs: game X, ours Y'"""
    try:
        res = match.compare(image, addr, code, relocs, obj)
        if not res:
            return []
        import poolref
        pool = {d["pool"] - addr: d for d in poolref.rows(where)}
        out = []
        for off, kind, text in res:
            if off in pool:
                d = pool[off]
                game = d["target"] or "0x%08X" % d["word"]
                ours = relocs[off][1].get("name") or "local data" if off in relocs else "0x%08X" % int.from_bytes(code[off:off + 4], "little")
            elif text.startswith("jump table"):
                game, ours = text.rsplit("the game's is ", 1)[-1], text.split(",")[0]
            else:
                return []
            out.append("only a reference differs: game %s, ours %s  (+0x%X %s)" % (game, ours, off, kind))
        return out[:4]
    except Exception:   # noqa: a hint, never a failure
        return []


def literal(image, addr, size, off, text):
    """'  ; =0x... data_X' for a load from the literal pool: the word, and the v1.4 name a draft declares for it
    (g6t1451: agents declared the Rev 2 value, and module pool words are relocated, so the raw word says nothing)"""
    m = re.match(r"v?ldr\S* \S+, \[pc(?:, #(-?)(0x[0-9a-f]+|\d+))?\]", text)
    if not m:
        return ""
    disp = int(m.group(2) or "0", 0) * (-1 if m.group(1) else 1)
    try:
        out = "  ; =0x%08X" % image.word(addr + off + 8 + disp)
    except Exception:   # noqa: a label, never a failure
        return ""
    try:
        got = reffix().game_ref(image, addr, image.bytes(addr, size), off, text, False)
        if got and got[0] == "pool":
            name, _ = reffix().new_name(image, "data_x", got[1], False)
            if name:
                out += " " + name
    except Exception:   # noqa
        pass
    return out


def stub_name(module, name):
    """g6t1451: a module's sub_<Mod>_000001xx veneer is a code.bin function: print that name"""
    m = re.match(r"sub_%s_(0000[0-9A-F]{4})$" % re.escape(module), name)
    if not m:
        return name
    import importmap                            # g6t1543: the draft's name is the v1.4 offset, the alias table has Rev 2 ones
    got = importmap.resolve_main(module, int(m.group(1), 16))
    if not got or got[2] is None:
        return name
    mod = got[0][:-4] if got[0].endswith(".cro") else got[0]
    return "%s (stub %s)" % ("sub_%08X" % got[2] if mod in ("", "main", "code.bin") else "sub_%s_%08X" % (mod, got[2]), name)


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
        if mine == 0xE1A00000:
            continue        # g6t1220: aligned.linked already made it the game's NOP
        g = int.from_bytes(image.bytes(addr + off, 4), "little")
        if mine >> 24 == 0xEB and blx_to(g, addr + off, where[1]):
            out[off:off + 4] = g.to_bytes(4, "little")     # g6t1337: our bl to a Thumb callee is the game's blx
            continue
        imm = ((where[1] & ~1) - (addr + off + 8)) >> 2
        out[off:off + 4] = ((mine & 0xFF000000) | (imm & 0xFFFFFF)).to_bytes(4, "little")
    return bytes(out)


class Rows(dict):
    """best.tsv, one row at a time (g6t4057: all 31k were made into dicts for the one shown)"""
    def __contains__(self, where):
        if not dict.__contains__(self, where):
            r = besttable.peek(f"{_G6_ROOT}/cache/sweep/best.tsv", where)
            if r is None:
                return False
            self[where] = r
        return True


best = Rows()
functable.tablestore.ONE_CHECK = True           # tables by module: one row is shown
functable.keep_map(match.config.VERSION)        # the version map from the table store, not from its 33k csv lines
args = []
DIFF = None     # g6t1050: --diff[=K] shows only differing lines (+K context); --nosrc drops the draft tail
NOSRC = False
FLAGS = None    # g6t1308: --flags=default|fpreg|O2|fpregO2 compiles the draft under that //@flags: set
BODY = False    # g6t1263: --body prints only the draft (no m2c header, no disassembly)
for a in list(sys.argv[1:]):
    if a == "--diff" or a.startswith("--diff="):
        DIFF = int(a.partition("=")[2] or 2)
        sys.argv.remove(a)
    elif a == "--regmask":
        REGMASK = True
        DIFF = 2 if DIFF is None else DIFF
        sys.argv.remove(a)
    elif a.startswith("--flags="):
        FLAGS = a.partition("=")[2]
        if FLAGS not in ("default", "fpreg", "O2", "fpregO2"):
            sys.exit("fm_show: --flags=default|fpreg|O2|fpregO2 (the flags= column of hand_judge --screen)")
        sys.argv.remove(a)
    elif a == "--body":
        BODY = True
        sys.argv.remove(a)
    elif a == "--nosrc":
        NOSRC = True
        sys.argv.remove(a)
for a in [x for x in sys.argv[1:] if x != "--file"]:      # g6t1951: "WHERE --file X.cpp" as behave.py takes it; g6t773: 'WHERE FILE' (a path that is not a row) is WHERE=FILE
    if args and "=" not in args[-1] and a not in best and (a.endswith((".cpp", ".c", ".cc")) or "/" in a):
        args[-1] += "=" + a
    else:
        args.append(a)
for where in args:
    where, _, path = where.partition("=")      # WHERE=FILE shows another draft of the row
    if where not in best:
        where = match.canon_where(where)        # g6t1109: DllBag:0x104D4 (short form) is the row DllBag:0x000104D4
    if where not in best:       # g6t7613: a bare address that one module row has
        import rowid
        with open(f"{_G6_ROOT}/cache/sweep/best.tsv", errors="replace") as f:
            cols = f.readline().rstrip("\n").split("\t")
            keys = [l.split("\t")[cols.index("where")] for l in f] if "where" in cols else []
        found, many = rowid.resolve(where, keys)
        if found != where:
            print("fm_show: %s -> %s" % (where, found))
            where = found
        elif many:
            sys.exit("fm_show: %s is in several modules, name one: %s" % (where, " ".join(many)))
    if where not in best and not path:      # g6t1263 (g6t1241): a callee without a draft: show the game's code only
        try:
            image, addr, main = match.locate(where)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            entry = functable.table()[module][main]
        except (Exception, SystemExit):
            sys.exit("fm_show: %s is not a row of best.tsv and no function starts there (use the where column, e.g. DllBattle:0x00013308)" % where)
        thumb = bool(where in best and "thumb" in best[where]["path"])
        tlen = image.translate_end(entry[0]) - addr
        print("===== %s: no draft (not a row of best.tsv): GAME only, decoded as ARM" % where)
        for off, text in match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True).items():
            print("%08X   %s" % (addr + off, text))
        continue
    if where not in best and path:      # g6t1667: a drafted function that is not yet a row (WHERE=FILE)
        best[where] = {"path": path, "origin": "no row"}
    if where not in best:
        sys.exit("fm_show: %s is not a row of best.tsv (use the where column, e.g. DllBattle:0x00013308)" % where)
    if "status" in best[where]:
        import samecode         # g6t7753: the first line of a row nobody has to match any more
        if samecode.said(where, best[where]):
            print("%s: %s" % (where, samecode.said(where, best[where])))
    if path and os.environ.get("G6_AGENT"):      # g6t2418: a looked-at draft is a variant too
        import hand_judge
        note = hand_judge.note_probe(where, os.environ["G6_AGENT"], path)
        if note:
            print(note)
    if not path:
        import unlanded        # g6t2813: a stored draft much nearer than the kept one
        un = unlanded.better(where, best[where].get("aligned"))
        if un:
            print(un)
    path = path or best[where]["path"]
    if FLAGS:
        import hand_judge
        tmp = tempfile.NamedTemporaryFile("w", suffix=".cpp", prefix="fmshow_", delete=False)
        tmp.write(hand_judge.with_flags(Path(path).read_text(), None if FLAGS == "default" else FLAGS))
        tmp.close()
        atexit.register(os.remove, tmp.name)
        path = tmp.name
    if BODY:
        print("===== %s %s" % (where, path))
        print(body(Path(path).read_text()))
        continue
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
    used = re.search(r"^//@flags:\s*(.*?)\s*$", Path(path).read_text(), re.M)
    for line in ref_only(where, image, addr, code, relocs, o):
        print(line)
    print("OURS from", "a temporary copy (--flags) of the draft" if FLAGS else path)      # g6t2070: (g6t1979) a kept draft was read as ours
    print("=====", where, best[where]["origin"], "game words", len(gl), "ours", len(ml),
          "flags", used.group(1) if used else "default", "" if FLAGS else "(as written; --flags=NAME tries another set)")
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
    tsv = os.environ.get("FM_TSV")
    last = 0                     # offset of the last game line: ours-only lines carry it (FM_TSV), "+" on screen
    for a, b in pair(gl, ml):
        ga = a[1] if a else ""
        nm = call_name(image, addr, tlen, ga) if a and not thumb else ""
        if nm:
            ga += "  ; " + stub_name(module, nm)
        if a and not thumb and image.word(addr + a[0]) == 0xE1A00000:
            # g6t1455: name the removed callee from OUR relocation at the paired (or same) offset
            at_ = next((x for x in ((b[0] if b else None), a[0]) if x in brs and int.from_bytes(lc[x:x + 4], "little") == 0xE1A00000), None)
            who = relocs[at_][1].get("name") if at_ is not None else None
            ga += "  ; NOP: linker (call of %s: removed, args = r0-r3 as set before)" % who if who else \
                "  ; NOP: linker (call here: an empty function, args = r0-r3 as set before)" if a[0] in brs else "  ; NOP"
        if a and not thumb and image.word(addr + a[0]) == 0xE320F000:
            ga += "  ; armcc pad (v6K), not a removed call"     # g6t1616: lessons g6t1570/1572
        if a:
            if DIFF is None and not tsv and a[0] > last + step and lines:    # g6t1451: ADDR jumps over hidden pool words
                lines.append(("%08X   (literal pool: %d words not shown)" % (addr + last + step, (a[0] - last - step) // 4), False))
            last = a[0]
            if not tsv and not thumb:       # g6t1425: the pool words are not lines: say what a literal load reads
                ga += literal(image, addr, tlen, a[0], a[1])
        # g6t1047: FM_TSV=1 separates the columns by tabs (a game line over 40 characters ran into ours: playbook.py parses this)
        mine = tag(b[1] if b else "", b[0] if b else 0, True)
        at = "%08X" % (addr + last) if a or tsv else "       +"
        lines.append((("%s\t%s\t%s" if tsv else "%s   %-40s %s") % (at, ga, mine), differs(a, b)))
    if DIFF is None:
        keep = [True] * len(lines)
    else:
        keep = [False] * len(lines)
        for i, (_, apart) in enumerate(lines):
            if apart:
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
        n = sum(1 for _, d in lines if d)
        print("differing lines: %d of %d" % (n, len(lines)))
        if not n:       # g6t1206: a wrong data_ symbol / pool word is a differing word with no differing line
            print("   (words left? they are pool words or relocations: python3 tools/g6/poolref.py WHERE)")
    if not NOSRC:
        print(body(Path(path).read_text())[-2500:])
