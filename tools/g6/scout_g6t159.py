"""scout_g6t159 (FAR pattern scout, battle slice): source rewrites for FAR drafts, a variant source for
quirkfix.variants (as farfix). Classes found on 60 sampled DllBattle rows (samp: difflib of game vs draft asm):
  ijump    Ghidra could not follow a CRO import stub (ldr pc,[pc,#-4]; .word slot) and drafted a call through
           the slot word: '/* WARNING: Could not recover jumptable at 0xX */ (*data_<X+4>)(a, b);'. The game
           calls (usually tail-calls: b X) the stub itself -> 'sub_<Module>_<X>(a, b);' (declared (...) if new).
           ijump+zero3: the assert stub with its third zero (farfix.zero3) on top.
  stackarr Ghidra split one stack object into scalars (uStack_2c, uStack_28, ... 4 bytes apart) and only the
           first has its address taken (passed to a callee): armcc then drops the stores to the others and the
           frame shrinks. -> one array 'undefined4 auStack_2c[N];' (uStack_28 -> auStack_2c[1], &uStack_2c ->
           auStack_2c), so every store is kept and the layout is the game's.
  retwide  a callee declared with a narrow return (u8/bool/u16/s8/s16 ...) whose result the game narrows itself
           after the call (and rX, r0, #0xff): the declaration widened to s32 (the variable keeps its width).
variants(text) lists each class alone and the combination; the judge keeps only closer ones.
  python3 -I tools/g6/scout_g6t159.py --rescore [--all] [WHERE...]   # DllBattle* FAR rows (or every FAR row)
  python3 -I tools/g6/scout_g6t159.py WHERE...                         # print the variants
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

_WARN = re.compile(r"Could not recover jumptable at 0x([0-9a-fA-F]+)")
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) ", re.M)   # g6t227: code.bin markers have no module


def ijump(text):
    m = _MARK.search(text)
    if not m or not m.group(1) or "Treating indirect jump as call" not in text:
        return text                     # CRO import stubs only (code.bin has no module in its marker)
    mod = m.group(1)
    stubs = {int(a, 16) for a in _WARN.findall(text)}
    new, decl = text, []
    for a in sorted(stubs):
        slot = "data_%08X" % (a + 4)
        name = "sub_%s_%08X" % (mod, a)
        pat = re.compile(r"\(\*(?:\(code \*\))?" + slot + r"\)\(")
        if not pat.search(new):
            continue
        new = pat.sub(name + "(", new)
        if not re.search(r"^extern \"C\"[^\n]*\b" + name + r"\(", new, re.M):
            decl.append('extern "C" int %s(...);   // CRO import stub (Ghidra: jump through %s)' % (name, slot))
    if new == text:
        return text
    if decl:
        i = new.find("extern \"C\"")
        i = i if i >= 0 else new.find("\n", m.end()) + 1
        new = new[:i] + "\n".join(decl) + "\n" + new[i:]
    return new


def ijump_zero3(text):
    import farfix
    t = ijump(text)
    return farfix.zero3(t) if t != text else text


_SCAL = re.compile(r"^(\s+)(undefined4|int|uint|u32|s32)\s+([a-z]{1,2})Stack_([0-9a-f]+)\s*;[ \t]*\n", re.M)


def stackarr(text):
    """runs of 4-byte Ghidra stack scalars at consecutive offsets whose first one is address-taken -> one array"""
    decls = {}
    for m in _SCAL.finditer(text):
        decls[int(m.group(4), 16)] = m
    if len(decls) < 2:
        return text
    edits = []          # (old name, new expr)
    removed, made = set(), []
    for off in sorted(decls, reverse=True):
        if off in removed:
            continue
        m = decls[off]
        name = "%sStack_%s" % (m.group(3), m.group(4))
        if not re.search(r"&" + name + r"\b", text):
            continue
        run = [off]
        while run[-1] - 4 in decls and decls[run[-1] - 4].group(2) == m.group(2) and run[-1] - 4 not in removed:
            nm = decls[run[-1] - 4]
            if re.search(r"&%sStack_%s\b" % (nm.group(3), nm.group(4)), text):
                break
            run.append(run[-1] - 4)
        if len(run) < 2:
            continue
        arr = "a%sStack_%x" % (m.group(3), off)
        for k, o in enumerate(run):
            d = decls[o]
            removed.add(o)
            edits.append(("%sStack_%s" % (d.group(3), d.group(4)), k, arr))
        made.append((m, arr, m.group(2), len(run)))
    if not made:
        return text
    new = text
    first = {}
    for m, arr, ty, n in made:
        first[m.group(0)] = "%s%s %s[%d];\n" % (m.group(1), ty, arr, n)
    for o in removed:
        d = decls[o]
        new = new.replace(d.group(0), first.get(d.group(0), ""), 1)
    for old, k, arr in edits:
        if k == 0:
            new = re.sub(r"&" + old + r"\b", arr, new)
        new = re.sub(r"\b" + old + r"\b", "%s[%d]" % (arr, k), new)
    return new


_NARROW = re.compile(r'^(extern "C" )(u8|s8|bool|u16|s16|undefined1|undefined2|byte|ushort|char|uchar|short|ubyte)'
                     r'( (sub_\w+)\()', re.M)


def retwide(text):
    m = _MARK.search(text)
    own = "sub_%s_%s" % (m.group(1) or "main", m.group(2).upper()) if m else None

    def rep(k):
        if k.group(4) == own or ")" in k.group(0) and "{" in k.group(0):
            return k.group(0)
        return k.group(1) + ("u32" if k.group(2).startswith("u") or k.group(2) in ("bool", "byte", "undefined1",
                                                                                    "undefined2") else "s32") + k.group(3)
    return _NARROW.sub(rep, text)


_PC = None


def _paramcount():
    global _PC
    if _PC is None:
        import json
        p = HERE.parent.parent / "config" / "g6" / "paramcount.json"
        try:
            _PC = {k: v["count"] for k, v in json.loads(p.read_text()).items() if v.get("src") in ("matched", "call")}
        except (OSError, ValueError):
            _PC = {}
        for k, v in _arity().items():
            _PC[k] = max(_PC.get(k, 0), v)
    return _PC


def _arity():
    """{'Module:HEX': the argument count most m2c best drafts pass to it}, cached on the bestof table's mtime
    (cache/scout159_arity.json; m2c best drafts only, built once ~5 s)"""
    import json
    import bestof
    G6 = Path(f"{_G6_ROOT}")
    import ramdir
    cp = ramdir.cache(G6 / "cache" / "scout159_arity.json")
    src = Path(bestof.TSV)
    stamp = src.stat().st_mtime if src.exists() else 0
    try:
        d = json.loads(cp.read_text())
        if d.get("stamp") == stamp:
            return d["arity"]
    except (OSError, ValueError):
        pass
    ar = {}
    for r in bestof.table().values():
        try:
            t = Path(r["path"]).read_text(errors="replace")
        except OSError:
            continue
        if "//m2c-draft" not in t:
            continue                # m2c passes what the registers hold; Ghidra passes every declared slot
        for c in _CALLR.finditer(t):
            if t[c.start() - 1:c.start()] in "*" or t.rfind("\n", 0, c.start()) == t.rfind("\nextern", 0, c.start()):
                continue            # declarations
            e, n = _args_end(t, c.end())
            mod = c.group(2)
            k = "%s:%X" % (mod, int(c.group(3), 16)) if mod else "%X" % int(c.group(3), 16)
            ar.setdefault(k, {}).setdefault(n, 0)
            ar[k][n] += 1
    mode = {}
    for k, h in ar.items():         # the usual count, if most calls (>= 60%, >= 3) agree on it
        n, c = max(h.items(), key=lambda x: x[1])
        if c >= 3 and c * 5 >= 3 * sum(h.values()):
            mode[k] = n
    ar = mode
    cp.write_text(json.dumps({"stamp": stamp, "arity": ar}))
    return ar


_CALLR = re.compile(r"\b(sub_(?:(\w+?)_)?([0-9A-F]{8}))\(")


def _args_end(text, i):
    """(index after the matching ')', top-level argument count) for the '(' ending at i"""
    d, n, ne = 1, 0, False
    while i < len(text) and d:
        c = text[i]
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        elif c == "," and d == 1:
            n += 1
        elif not c.isspace() and d == 1:
            ne = True
        i += 1
    return i, (n + 1 if ne else 0)


def argdrop(text):
    """m2c dropped the last argument of a call whose register was set long before (p = alloc(..); p->x = ..;
    submit(obj) where the game passes p in r1): a call with one argument fewer than the callee takes (another
    call of it in the draft, or paramcount.json matched/call) gets the latest call result assigned before it.
    m2c drafts only: Ghidra types a callee from its own reads (a fill there was never closer)."""
    m = _MARK.search(text)
    if not m or "//m2c-draft" not in text:
        return text
    head = re.search(r"^[^\n;]*\bsub_%s_%s\([^;{]*\)\s*\{" % (m.group(1) or "main", m.group(2).upper()), text, re.M)
    if not head:
        return text
    b0 = head.end()
    calls = []
    for c in _CALLR.finditer(text, b0):
        e, n = _args_end(text, c.end())
        calls.append((c, e, n))
    most = {}
    for c, e, n in calls:
        most[c.group(1)] = max(most.get(c.group(1), 0), n)
    pc = _paramcount()
    out, last = [], b0
    for c, e, n in calls:
        mod = c.group(2) or ""
        want = max(most[c.group(1)], pc.get("%s:%X" % (mod or "code.bin", int(c.group(3), 16)), 0))  # g6t185: code.bin key
        if want != n + 1 or n == 0:
            continue
        before = text[b0:c.start()]
        vs = re.findall(r"\b(\w+) = (?:\([^()]*\) ?)?sub_\w+\(", before)
        if not vs or vs[-1] in text[c.end():e]:
            continue
        out.append((e - 1, ", " + vs[-1]))
    if not out:
        return text
    new = text
    for i, s in sorted(out, reverse=True):
        new = new[:i] + s + new[i:]
    return new


_K1 = re.compile(r"(?P<l>[\w\]\)]) (?P<op><|>=|>|<=) (?P<k>1|-1)(?P<r>\))")
_K1MAP = {("<", "1"): "<= 0", (">=", "1"): "> 0", (">", "-1"): ">= 0", ("<=", "-1"): "< 0"}


def cmp0(text):
    """Ghidra prints 'x <= 0' as 'x < 1' (and > 0 as >= 1): game 'cmp rX, #0; bgt', draft 'cmp rX, #1; bge'.
    Integer compares only: the left operand's statement must not mention a float (fVar/dVar/float)."""
    if "//m2c-draft" in text:
        return text

    def rep(m):
        new = _K1MAP.get((m.group("op"), m.group("k")))
        if not new:
            return m.group(0)
        ls = text.rfind("\n", 0, m.start())
        line = text[ls:text.find("\n", m.end())]
        if re.search(r"\b[fd]Var\d|float|double|\d\.\d", line):
            return m.group(0)
        return m.group("l") + " " + new + m.group("r")
    return _K1.sub(rep, text)


ORIGIN, LABEL = "scout159", "s159"
EDITS = [("ijump", ijump), ("ijump0", ijump_zero3), ("stackarr", stackarr), ("retwide", retwide), ("argdrop", argdrop), ("cmp0", cmp0)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        new = ed(text)
        if new not in seen:
            seen.add(new)
            out.append(("s159" + lab, new))
        if lab == "ijump":
            continue
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("s159" + "+".join(labs), cur))
    return out


def main():
    import os
    if "--land" in sys.argv:            # the scout matches into src/ (paths printed for landlint / record.py)
        import loopfix
        loopfix.land(ORIGIN)
        return
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None if "--all" in sys.argv else "DllBattle")
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text(errors="replace")):
                print("=====", lab)
                body = new[new.rfind("\n{", 0, len(new)) - 300:] if "\n{" in new else new
                print(body[-1800:])


if __name__ == "__main__":
    main()
