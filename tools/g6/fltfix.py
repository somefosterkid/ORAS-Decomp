"""fltfix (g6t408): per-site f32 retypes of float data a draft moves as int (g6t403 far cause #1: the game moves
the word with vldr/vstr/vldm/vstm, the draft with ldr/str or a cast through int). A variants(text) module of the
beam (tools/g6/beam.py modules()), judged through farfix.rescore(src=this module): origin fltfix,
rows in $G6_ROOT/farm/fltfix.tsv.

Evidence first: the game function of the draft's //! marker is decoded once (capstone, cached per process) and the
offsets it moves through VFP registers are collected (vldr/vstr sN, [rX, #off] with rX not sp/pc; vldm/vstm
through 'add rB, rX, #off' or a bare base: off, off+4, ...). Only draft accesses of a 4-byte int type
(s32 u32 int uint undefined4 M2C_UNK32 ...) at one of those offsets become candidates, so a draft gets a handful
of variants, not one per access. Access forms (the draft's own form is kept, only the type changes):
  m2c     M2C_FIELD(E, s32 *, 0x2C)  -> M2C_FIELD(E, f32 *, 0x2C)
  ghidra  *(int *)(E + 0x2c), *(int *)E (offset 0)  -> *(f32 *)(...)
  idx     P[K] of an int pointer P (parameter or local)  -> *(f32 *)(P + K)   (offset 4K)
With the site retyped, its statement follows: a store 'SITE = RHS;' loses an int cast on RHS ((int)x, (s32)x,
M2C_BITWISE(s32, x): the bits were a float), an int literal RHS becomes the float literal of those bits, a local
assigned from / stored to the site keeps its type (variant fld) or becomes f32 too (variant loc).
Variants (at most CAP offsets, the game's most used first):
  fld_OFF   every site at OFF retyped (statement fixes above)
  loc_OFF   fld_OFF + the locals it feeds / is fed by retyped to f32
  all       every evidenced offset with its locals at once
Header fields (X->field typed int in include/) are listed by --fields, not rewritten here (a shared header change
is judged on all users, not by one draft).
  python3 -I tools/g6/fltfix.py --show WHERE...                 # print the variants of bestof drafts
  python3 -I tools/g6/fltfix.py --test                          # self test
  python3 -I tools/g6/fltfix.py --rescore [--all] [--limit=N] [--jobs=N] [WHERE...]
                                  # judge the farcause float rows (game vfpmove > ours), offer the better ones
  python3 -I tools/g6/fltfix.py --aligned                       # words + aligned of the kept fltfix rows vs the drafts they replaced
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN, LABEL = "fltfix", ""
EDITS = [("fld", "site retype"), ("loc", "site + locals"), ("all", "every evidenced offset")]
CAP = 8
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
INT = r"(?:s32|u32|int|uint|undefined4|undefined|M2C_UNK32|M2C_UNK|unsigned int|signed int|ulong|long|dword)"
INTRX = re.compile(r"^\s*" + INT + r"\s*\*\s*$")
GHIDRA = re.compile(r"\*\(\s*" + INT + r"\s*\*\s*\)")
VLS = re.compile(r"^v(ldr|str)\s+s\d+, \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]")
VLM = re.compile(r"^v(?:ldm|stm)\w*\s+(\w+)!?, \{([^}]*)\}")
ADD = re.compile(r"^add\s+(\w+), (\w+), #(0x[0-9a-f]+|\d+)$")
NOBASE = {"sp", "pc"}
_GAME = {}


def game_offsets(where):
    """{offset: uses} the game function moves through VFP registers (not stack / pool), cached per process"""
    if where in _GAME:
        return _GAME[where]
    out = {}
    try:
        import functable
        import match
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        d = match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True) if 0 < tlen < 1 << 16 else {}
    except (Exception, SystemExit):
        d = {}
    adds = {}
    for o in sorted(d):
        t = d[o]
        m = VLS.match(t)
        if m:
            if m.group(2) not in NOBASE:
                off = int(m.group(3), 0) if m.group(3) else 0
                out[off] = out.get(off, 0) + 1
            continue
        m = VLM.match(t)
        if m:
            base, regs = m.group(1), [r.strip() for r in m.group(2).split(",")]
            if base in NOBASE:
                continue
            words = 0
            for r in regs:
                if "-" in r:
                    a, b = r.split("-")
                    k = int(b[1:]) - int(a[1:]) + 1
                else:
                    a, k = r, 1
                words += k * (2 if a.startswith("d") else 1)
            off0 = adds.get(base, 0)
            for i in range(words):
                out[off0 + 4 * i] = out.get(off0 + 4 * i, 0) + 1
            continue
        m = ADD.match(t)
        if m:
            if m.group(2) not in NOBASE:
                adds[m.group(1)] = int(m.group(3), 0)
            else:
                adds.pop(m.group(1), None)
            continue
        f = t.split(" ", 1)
        if len(f) > 1:
            dst = f[1].split(",")[0].strip()
            if dst in adds and not f[0].startswith(("str", "cmp", "tst", "vst", "push", "stm", "b")):
                adds.pop(dst, None)
    _GAME[where] = out
    return out


def _close(s, i):
    """index of the bracket closing the one at s[i]"""
    d = 0
    for j in range(i, len(s)):
        c = s[j]
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
            if d == 0:
                return j
    return -1


def _split(s):
    out, d, cur = [], 0, ""
    for c in s:
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
        if c == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    out.append(cur)
    return out


def body_span(text, sym):
    """(start, end) of the definition body of sym (the braces), or None"""
    for m in re.finditer(r"\b%s\s*\(" % re.escape(sym), text):
        j = _close(text, m.end() - 1)
        if j < 0:
            continue
        k = j + 1
        while k < len(text) and text[k] in " \t\r\n":
            k += 1
        if k < len(text) and text[k] == "{":
            e = _close(text, k)
            if e > 0:
                return k, e + 1
    return None


def _num(s):
    s = s.strip().rstrip("uUlL")
    try:
        return int(s, 0)
    except ValueError:
        return None


def sites(body, head=""):
    """[(start, end, off, tstart, tend[, new])]: 4-byte int accesses in body; [tstart, tend) is the type text to
    retype (new: the replacement of that span, default 'f32 *'); idx: NAME[K] of an int pointer -> *(f32 *)(NAME + K)
    (head: the signature, for parameter types)"""
    out = []
    for m in re.finditer(r"\bM2C_FIELD\(", body):
        j = _close(body, m.end() - 1)
        if j < 0:
            continue
        args = _split(body[m.end():j])
        if len(args) != 3 or not INTRX.match(args[1]):
            continue
        off = _num(args[2])
        if off is None:
            continue
        ts = m.end() + len(args[0]) + 1 + len(args[1]) - len(args[1].lstrip())
        out.append((m.start(), j + 1, off, ts, ts + len(args[1].strip())))
    for m in GHIDRA.finditer(body):
        if m.start() > 0 and body[m.start() - 1] in "*)]" or (m.start() > 0 and body[m.start() - 1].isalnum()):
            continue
        k = m.end()
        while k < len(body) and body[k] == " ":
            k += 1
        if k < len(body) and body[k] == "(":
            j = _close(body, k)
            if j < 0:
                continue
            inner = body[k + 1:j]
            t = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)\s*$", inner)
            if t and _split(inner) == [inner]:
                off = int(t.group(1), 0)
            elif re.fullmatch(r"\s*\w+\s*", inner):
                off = 0
            else:
                continue
            end = j + 1
        else:
            t = re.match(r"\w+", body[k:])
            if not t or body[k + t.end():k + t.end() + 1] in ("[", "(", ".") or body[k + t.end():].startswith("->"):
                continue
            off, end = 0, k + t.end()
        ts = m.start() + 2
        out.append((m.start(), end, off, ts, m.end() - 1))
    ptrs = set(re.findall(r"\b" + INT + r"\s*\*\s*(\w+)\s*[,;=)]", head + body))
    for m in re.finditer(r"(?<![\w.>\]])(\w+)\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]", body):
        if m.group(1) in ptrs:
            k = int(m.group(2), 0)
            out.append((m.start(), m.end(), 4 * k, m.start(), m.end(), "*(f32 *)(%s + %s)" % (m.group(1), m.group(2))))
    return out


def _flit(bits):
    f = struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]
    if f != f or f in (float("inf"), float("-inf")):
        return None
    for p in range(1, 10):
        s = "%.*g" % (p, f)
        if struct.unpack("<f", struct.pack("<f", float(s)))[0] == f:
            break
    if "e" not in s and "." not in s:
        s += ".0"
    return s + "f"


CAST = re.compile(r"^\(\s*" + INT + r"\s*\)\s*")
BITW = re.compile(r"^M2C_BITWISE\(\s*" + INT + r"\s*,")


def _decl_edit(body, name):
    """(start, end) of the int type of local name's declaration in body, or None"""
    m = re.search(r"(?m)^[ \t]*(" + INT + r")[ \t]+" + re.escape(name) + r"\b\s*[;=]", body)
    if not m:
        return None
    return m.start(1), m.end(1)


def plan(body, ss, locs):
    """[(start, end, new)] edits of body for the sites ss (locs: retype the locals too)"""
    ed = []
    for x in ss:
        s, e, off, ts, te = x[:5]
        ed.append((ts, te, x[5] if len(x) > 5 else "f32 *"))
        rest = body[e:]
        m = re.match(r"\s*=(?!=)\s*", rest)
        if m:           # a store: RHS
            a = e + m.end()
            b = body.find(";", a)
            if b < 0:
                continue
            rhs = body[a:b].strip()
            c = CAST.match(rhs)
            if c:
                ed.append((a, a + body[a:b].index(rhs) + c.end(), ""))
                rhs = rhs[c.end():]
            elif BITW.match(rhs) and rhs.endswith(")"):
                p = body.index("(", a)
                q = _close(body, p)
                if q > 0 and body[p + 1:q].count(",") >= 1:
                    comma = p + 1 + len(_split(body[p + 1:q])[0])
                    k = comma + 1
                    while body[k] in " \t":
                        k += 1
                    ed.append((a + body[a:b].index(rhs), k, "("))
            n = _num(rhs) if re.fullmatch(r"-?(0x[0-9a-fA-F]+|\d+)[uUlL]*", rhs) else None
            if n is not None and not c:
                lit = _flit(n)
                if lit:
                    i = a + body[a:b].index(rhs)
                    ed.append((i, i + len(rhs), lit))
            elif locs and re.fullmatch(r"\w+", rhs):
                d = _decl_edit(body, rhs)
                if d:
                    ed.append((d[0], d[1], "f32"))
        else:
            m = re.search(r"(\w+)\s*=(?!=)\s*$", body[max(0, s - 80):s])
            if m and locs:
                d = _decl_edit(body, m.group(1))
                if d:
                    ed.append((d[0], d[1], "f32"))
    return ed


def _apply(body, ed):
    ed = sorted(set(ed), key=lambda x: (x[0], x[1]))
    out, pos = [], 0
    for s, e, new in ed:
        if s < pos:
            return None     # overlapping edits: give the variant up
        out.append(body[pos:s])
        out.append(new)
        pos = e
    out.append(body[pos:])
    return "".join(out)


def variants(text):
    """[(label, text)]: per-offset f32 retypes with game VFP evidence (see the module doc)"""
    m = MARK.search(text)
    if not m:
        return []
    where, sym = m.group(1), m.group(2)
    sp = body_span(text, sym)
    if not sp:
        return []
    goff = game_offsets(where)
    if not goff:
        return []
    body = text[sp[0]:sp[1]]
    ss = [x for x in sites(body, text[max(0, sp[0] - 400):sp[0]]) if x[2] in goff]
    if not ss:
        return []
    offs = sorted({x[2] for x in ss}, key=lambda o: (-goff[o], o))[:CAP]
    out, seen = [], {text}

    def add(lab, sel, locs):
        nb = _apply(body, plan(body, sel, locs))
        if nb is None:
            return
        new = text[:sp[0]] + nb + text[sp[1]:]
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    for o in offs:
        sel = [x for x in ss if x[2] == o]
        add("fld_%x" % o, sel, False)
        add("loc_%x" % o, sel, True)
    if len(offs) > 1:
        add("all", [x for x in ss if x[2] in offs], True)
    return out


SAMPLE_M2C = '''//! DllX:0x00000100 sub_DllX_00000100
extern "C" void sub_DllX_00000100(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_BITWISE(s32, M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x1C) = 7;
}
'''
SAMPLE_GH = '''//! DllX:0x00000200 sub_DllX_00000200
extern "C" void sub_DllX_00000200(u8 *param_1, int *param_2)
{
  undefined4 uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(int *)(param_2 + 4) = (int)uVar1;
  *(int *)param_1 = 0;
  param_2[3] = 0x40000000;
}
'''


def selftest():
    _GAME["DllX:0x00000100"] = {0x2C: 1, 0x10: 1, 0x14: 1, 0x18: 1}
    _GAME["DllX:0x00000200"] = {0x2C: 2, 0: 1, 0xC: 1}
    v = dict(variants(SAMPLE_M2C))
    assert "M2C_FIELD(arg1, f32 *, 0x2C)" in v["fld_2c"] and "s32 temp_r1" in v["fld_2c"], v["fld_2c"]
    assert "f32 temp_r1" in v["loc_2c"]
    assert "M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;" in v["fld_14"], v["fld_14"]
    assert "M2C_FIELD(arg0, f32 *, 0x18) = (M2C_FIELD(arg1, f32 *, 4));" in v["fld_18"], v["fld_18"]
    assert "0x1C" in v["all"] and "M2C_FIELD(arg0, s32 *, 0x1C) = 7;" in v["all"]
    g = dict(variants(SAMPLE_GH))
    assert "*(f32 *)(param_1 + 0x2c)" in g["fld_2c"] and "f32 uVar1" in g["loc_2c"], g
    assert "*(f32 *)param_1 = 0.0f;" in g["fld_0"], g["fld_0"]
    assert "*(int *)(param_2 + 4)" in g["all"]
    assert "*(f32 *)(param_2 + 3) = 2.0f;" in g["fld_c"], g["fld_c"]
    print("fltfix selftest ok: %d + %d variants" % (len(v), len(g)))


FLOATROWS = None


def float_rows():
    """farcause rows where the game has more VFP moves than our kept draft (g6t403 cause #1)"""
    global FLOATROWS
    if FLOATROWS is None:
        import csv
        FLOATROWS = set()
        with open(G6 / "farm" / "farcause.tsv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                d = dict(x.split(":") for x in (r["delta"] or "").split(",") if ":" in x)
                if int(d.get("vfpmove", 0)) > 0:
                    FLOATROWS.add(r["where"])
    return FLOATROWS


def aligned_report():
    """aligned distance (aligned.py) and words of the drafts bestof kept from origin fltfix, against the drafts they
    replaced (cache/sweep/best_history.tsv + best_hist/<old key>.cpp; objcache hits)"""
    import csv
    import aligned
    import bestof
    tab = bestof.table()
    rows = [r for r in csv.DictReader(open(bestof.HIST, encoding="utf-8"), delimiter="\t")
            if r["new_origin"] == ORIGIN]
    n = before = after = closer = worse = wb = wa = 0
    for r in rows:
        cur = tab.get(r["where"])
        old = bestof.HSRC / (r["old_key"] + ".cpp")
        if not cur or cur["key"] != r["new_key"] or not old.is_file() or r["old_status"] != "differ":
            continue
        m = MARK.search(old.read_text(encoding="utf-8", errors="replace"))
        if not m:
            continue
        o = aligned.of_items(old, [(r["where"], m.group(2))])[0]
        a = aligned.of_items(cur["path"], [(r["where"], m.group(2))])[0]
        if a < 0 or o < 0:
            continue
        n += 1
        before += o
        after += a
        closer += a < o
        worse += a > o
        wb += int(r["old_diffs"])
        wa += int(r["new_diffs"]) if r["new_status"] == "differ" else 0
    print("fltfix kept: %d rows measured, words %d -> %d, aligned %d -> %d (%d closer, %d worse)" % (
        n, wb, wa, before, after, closer, worse))


def main():
    if "--test" in sys.argv:
        selftest()
        return
    if "--aligned" in sys.argv:
        aligned_report()
        return
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        workers = wk[0] if wk else poolsize.workers(300, share=0.25)
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        try:
            os.nice(19)
        except OSError:
            pass
        t0 = time.time()
        pred = None if "--all" in sys.argv else (lambda r: r["where"] in float_rows())
        farfix.rescore(workers, lim[0] if lim else 0, set(only) or None, True, why="*", src=sys.modules[__name__],
                       rowpred=pred, gen_workers=0)
        print("fltfix: rescore %.1f s (%d judge workers)" % (time.time() - t0, workers))
        return
    import bestof
    import difflib
    for w in sys.argv[1:]:
        row = bestof.get(w) if not w.startswith("--") else None
        if not row:
            continue
        text = Path(row["path"]).read_text(encoding="utf-8", errors="replace")
        print("##", w, "game VFP offsets", {hex(k): v for k, v in sorted(game_offsets(w).items())})
        for lab, new in variants(text):
            print("=====", lab)
            print("\n".join(l for l in difflib.unified_diff(text.split("\n"), new.split("\n"), lineterm="", n=0)
                            if not l.startswith(("---", "+++"))))


if __name__ == "__main__":
    main()
