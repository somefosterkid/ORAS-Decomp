"""vfpproto (g6t351): typed callee prototypes from the game's float argument registers (NEARSUB_1216 rule VFP V1/V2).

Drafts declare callees 'extern "C" R f(...)', so a float argument is promoted to double in core registers; the game
is hard-float and passes it in s0..sN. sites() scans every ARM function of the game once (cached by functions.csv
content): for each bl, the s registers whose last event before it is a write (s0 up, contiguous; d writes mark the
site double) and whether s0 is read before written after it (a float return). Per callee (v1.4 main key, like
fparams.py): [k_min, k_max, sites, float-return sites]. config/g6/vfp_callees.tsv is the shared table (callees whose
sites all agree, k >= 1 or every site reads s0 after the call).
Variants (judged through farfix.rescore, landed with loopfix.land):
  vconv  the draft's last k arguments of a callee become float (an int literal holding float bits or the game's own
         literal-pool constant -> a float literal, *(T *)e / M2C_FIELD(.., T *, ..) -> float access), the decl typed
  vret   the callee's decl returns float (every game site reads s0 after the call)
  vdecl  only the decl typed, when the draft's calls already pass exactly k float-typed arguments
  vown   the draft's own return type float (V2: at every game return s0 was written after r0)
  python3 -I tools/g6/vfpproto.py table | probe WHERE... | --rescore [--jobs=N] [WHERE...] | --land | count
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import hashlib
import json
import os
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "vfpsites.v1.json"
CFG = ROOT / "config" / "as-rev2"
TSV = ROOT / "config" / "g6" / "vfp_callees.tsv"
ORIGIN = "vfpproto"
LABEL = "vfp"
REG = re.compile(r"\b([sd])(\d+)\b")
SPLIT = re.compile(r",\s*(?![^\[{]*[\]}])")
_tab = None


def _regs(txt):
    out = []
    for m in REG.finditer(txt):
        n = int(m.group(2))
        out += [n] if m.group(1) == "s" else [2 * n, 2 * n + 1]
    return out


def scan_fn(md, data, s, e, rev):
    """[(target rev2 offset, k, double?, ret-float?)] for the bl sites of one function"""
    out = []
    last, dbl, pend = {}, False, None       # last: s reg -> 'w'/'r' since the previous call
    for i in md.disasm(data[s:e], s):
        mn, ops = i.mnemonic, i.op_str
        ops = ops.replace("{", "").replace("}", "")
        if mn in ("bl", "blx") or mn.startswith(("bl", "blx")) and len(mn) <= 5 and not mn.startswith("bic"):
            if pend is not None:
                out.append(pend)
            k = 0
            while last.get(k) == "w":
                k += 1
            m = re.fullmatch(r"#(0x[0-9a-f]+|\d+)", ops.strip())
            pend = [int(m.group(1), 0) if m and mn.startswith("bl") and not mn.startswith("blx") else None, k, dbl, None]
            last, dbl = {}, False
            continue
        if mn[0] == "b" and mn not in ("bic", "bics", "bfc", "bfi") or mn.startswith("pop") and "pc" in ops:
            if pend is not None:
                out.append(pend)
                pend = None
            last, dbl = {}, False
            continue
        if not mn.startswith("v"):
            continue
        parts = [x.strip() for x in SPLIT.split(ops)] if ops else []
        if mn.startswith(("vstr", "vstm", "vpush", "vcmp")):
            rd, wr = _regs(ops), []
        elif mn.startswith(("vldm", "vpop")):
            rd, wr = [], _regs(ops)
        elif parts and REG.fullmatch(parts[0]):
            rd, wr = _regs(",".join(parts[1:])), _regs(parts[0])
            if mn.startswith(("vmla", "vmls", "vfma", "vfms", "vnmla", "vnmls")):
                rd += wr
        else:
            rd, wr = _regs(ops), []
        if pend is not None and pend[3] is None:
            if 0 in rd:
                pend[3] = True
            elif 0 in wr:
                pend[3] = False
        sink = mn.startswith(("vstr", "vstm", "vpush", "vcmp")) or mn.startswith("vmov") and parts \
            and not REG.fullmatch(parts[0])
        for r in rd:
            if sink or r not in last:
                last[r] = "r"      # stored / compared / moved to a core register: consumed, not an argument
        for r in wr:
            last[r] = "w"
            if REG.search(ops) and "d" in [m.group(1) for m in REG.finditer(parts[0] if parts else "")]:
                dbl = True
    if pend is not None:
        out.append(pend)
    return out


def sites():
    """{"Module:MAINHEX": [kmin, kmax, nsites, nret]} for every bl target of the game (code.bin + CROs)"""
    global _tab
    if _tab is not None:
        return _tab
    fc = CFG / "functions.csv"
    stamp = "v2:" + hashlib.sha1(fc.read_bytes()).hexdigest()     # bump vN when scan_fn changes
    if CACHE.exists():
        j = json.loads(CACHE.read_text())
        if j.get("stamp") == stamp:
            _tab = j["t"]
            return _tab
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    t0 = time.time()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    by, rev = {}, {}
    for r in csv.DictReader(open(fc)):
        if r["main"]:
            rev[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
        if r["mode"] == "arm":
            by.setdefault(r["module"], []).append((int(r["start"], 16), int(r["end"], 16)))
    acc = {}
    for mod, fl in by.items():
        p = ROOT / "orig/as-rev2/exefs/code.bin" if mod == "code.bin" else ROOT / "orig/as-rev2/romfs" / (mod + ".cro")
        if not p.exists():
            continue
        data, base = p.read_bytes(), (0x100000 if mod == "code.bin" else 0)
        for s, e in fl:
            if not 0 <= s - base < len(data) or not 0 < e - s < 1 << 18:
                continue
            for tgt, k, dbl, ret in scan_fn(md, data, s - base, e - base, rev):
                if tgt is None:
                    continue
                main = rev.get((mod, tgt + base))
                if main is None:
                    continue
                key = "%s:%X" % (mod, main)
                a = acc.setdefault(key, [99, -1, 0, 0])
                kk = -1 if dbl else k
                a[0], a[1], a[2], a[3] = min(a[0], kk), max(a[1], kk), a[2] + 1, a[3] + bool(ret)
    CACHE.parent.mkdir(parents=True, exist_ok=True)
    CACHE.write_text(json.dumps({"stamp": stamp, "t": acc}))
    print("vfpproto: %d callees, %d sites (%.1f s)" % (len(acc), sum(a[2] for a in acc.values()), time.time() - t0),
          file=sys.stderr)
    _tab = acc
    return acc


def key(name):
    m = re.fullmatch(r"sub_(?:main_)?([0-9A-Fa-f]{8})", name)
    if m:
        return "code.bin:%X" % int(m.group(1), 16)
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", name)
    return "%s:%X" % (m.group(1), int(m.group(2), 16)) if m else None


def shape(name):
    """(k floats every site agrees on or None, every site reads s0 after the call)"""
    a = sites().get(key(name) or "")
    if not a:
        return None, False
    return (a[0] if a[0] == a[1] and a[0] >= 1 else None), a[3] == a[2] and a[2] >= 1


def write_tsv():
    rows = sorted((k, a) for k, a in sites().items() if a[0] == a[1] and a[0] >= 1 or a[3] == a[2] >= 1)
    with open(TSV, "w") as f:
        f.write("where\tnfloat\tsites\tfloat_return\n")
        for k, a in rows:
            m, _, x = k.rpartition(":")
            f.write("%s:0x%08X\t%d\t%d\t%d\n" % (m, int(x, 16), max(a[0], 0) if a[0] == a[1] else 0, a[2],
                                                int(a[3] == a[2])))
    return len(rows)


def _core(name):
    """core (r0-r3) parameter count of a callee from config/g6/paramcount.json, or None"""
    global _PCOUNT
    if _PCOUNT is None:
        _PCOUNT = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    e = _PCOUNT.get(key(name) or "")
    return e["count"] if e and e.get("count") is not None else None


_PCOUNT = None


def _flt_lit(a, src):
    a = a.strip()
    m = re.fullmatch(r"(-?)(0x[0-9A-Fa-f]+|\d+)[uU]?", a)
    if src and src[0] == "const" and m:
        # g6t662: the game's constant only replaces a draft argument that already is an integer literal
        return src[1]
    if m:
        v = int(m.group(2), 0)
        if v == 0:
            return "0.0f"
        if v >= 0x10000000 and not m.group(1):
            from scout_g6t162 import _flit
            return _flit(v) or a
        return "%s%d.0f" % (m.group(1), v)
    m = re.fullmatch(r"\*\s*\(\s*[\w ]+?\s*\*\s*\)\s*(.+)", a, re.S)
    if m:
        return "*(float *)" + m.group(1)
    m = re.fullmatch(r"M2C_FIELD\((.*),\s*[\w ]+?\s*\*\s*,([^,]*)\)", a, re.S)
    if m:
        return "M2C_FIELD(%s, float *,%s)" % (m.group(1), m.group(2))
    return a


def _game(text):
    m = re.search(r"(?m)^//! (\S+) ", text)
    if not m:
        return None
    import cl_g6t225
    return cl_g6t225.game_calls(m.group(1))


def edit(text, conv=True, ret=False, keep=False, app=False):
    import farfix
    types = {}
    for m in farfix.VARDECL.finditer(text):
        t = m.group(1).strip()
        if t not in ("return", "goto", "else", "case"):
            types.setdefault(m.group(2), "float" if re.fullmatch(farfix.FLT, t) else t)
    game = None
    DECL = r'(?m)^extern "C" ([\w \*]*?)\b((?:sub|FUN)_\w+)\(\.\.\.\);'
    for name in [m.group(2) for m in re.finditer(DECL, text)]:
        # g6t683: the declaration is searched again per callee (the offsets of a list taken up front go stale once an
        # earlier callee's declaration changed length: the second edit then cut the text in the middle of a line)
        m = re.search(r'(?m)^extern "C" ([\w \*]*?)\b' + re.escape(name) + r'\(\.\.\.\);', text)
        if m is None:
            continue
        k, fret = shape(name)
        if not (conv and k) and not (ret and fret):
            continue
        rtype = "float " if ret and fret else m.group(1)
        decl = None
        core = None
        if app:
            core = _core(name)
            if core is None:
                continue
        if conv and k:
            if game is None:
                game = _game(text) or []
            gsrc = [g[1] for g in game if g[0] == name]
            body = text[m.end():]
            calls = list(re.finditer(r"\b" + name + r"\s*\(", body))
            if not calls or len(gsrc) != len(calls):
                gsrc = [None] * len(calls)
            edits, shapes = [], set()
            for c, gs in zip(calls, gsrc):
                i = c.end() - 1
                j = farfix._close(body, i)
                if j < 0:
                    shapes = None
                    break
                args = farfix._top_split(body[i + 1:j]) if body[i + 1:j].strip() else []
                if keep:
                    # decl: the draft's own float arguments stay where they are; only the prototype is typed
                    ty = tuple(farfix._arg_type(x, types) for x in args)
                    if None in ty or sum(t == "float" for t in ty) != k or any(t in ("double", "f64") for t in ty):
                        shapes = None
                        break
                    shapes.add(ty)
                    continue
                if app:
                    # g6t683: the draft dropped the float arguments entirely (its argument count is the callee's core
                    # parameter count): append the game's literal-pool constants as float arguments
                    lits = [s[1] for s in (gs or [])[:k] if s and s[0] == "const"]
                    if gs is None or len(lits) != k or len(args) != core:
                        shapes = None
                        break
                    shapes.add(tuple((farfix._arg_type(x, types) or "int") for x in args))
                    edits.append((i + 1, j, ", ".join([x.strip() for x in args] + lits)))
                    continue
                if len(args) < k:
                    shapes = None
                    break
                new = [x.strip() for x in args[:-k]] + \
                      [_flt_lit(x, gs[n] if gs else None) for n, x in enumerate(args[-k:])]
                shapes.add(tuple((farfix._arg_type(x, types) or "int") for x in args[:-k]))
                edits.append((i + 1, j, ", ".join(new)))
            if not shapes or len(shapes) != 1:
                continue
            sh = list(shapes.pop()) + ([] if keep and not app else ["float"] * k)
            for i, j, new in reversed(edits):
                body = body[:i] + new + body[j:]
            text = text[:m.end()] + body
            decl = 'extern "C" %s%s(%s);' % (rtype, name, ", ".join(sh))
        elif ret and fret:
            decl = 'extern "C" %s%s(...);' % (rtype, name)
        text = text[:m.start()] + decl + text[m.end():]
    return text


def own_float(where):
    """the game function returns float: at every return (bx lr / pop {..pc}) s0 was written after r0 (and was written)"""
    import match
    image, addr, main = match.locate(where)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = match.functable.table().get(mod, {}).get(main)
    if ent is None or ent[2] != "arm" or not 0 < ent[1] < 1 << 16:
        return False
    seq, n, rets = 0, {}, 0
    for off, t in sorted(match.disasm(image.bytes(addr, ent[1]), addr).items()):
        mn, _, ops = str(t).partition(" ")
        parts = [x.strip() for x in SPLIT.split(ops)] if ops else []
        seq += 1
        if mn == "bx" and ops.strip() == "lr" or mn == "pop" and "pc" in ops:
            if n.get("s0", -1) <= n.get("r0", 0):
                return False
            rets += 1
            continue
        if mn.startswith("bl"):
            n["r0"] = n["s0"] = seq       # a call result: unknown which one is ours
            continue
        if not parts:
            continue
        if mn.startswith("v") and not mn.startswith(("vstr", "vstm", "vpush", "vcmp")):
            if parts[0] in ("s0", "d0") or mn.startswith(("vldm", "vpop")) and 0 in _regs(ops):
                n["s0"] = seq
            elif parts[0] == "r0":
                n["r0"] = seq
        elif parts[0] == "r0" and not mn.startswith(("str", "cmp", "cmn", "tst", "teq", "push")):
            n["r0"] = seq
    return rets > 0


def own(text):
    """the draft's own return type float when the game returns in s0"""
    m = re.search(r"(?m)^//! (\S+) (\S+)", text)
    if not m or not own_float(m.group(1)):
        return text
    d = re.search(r'(?m)^((?:extern "C" )?)([\w \*]*?)\b' + re.escape(m.group(2)) + r"\s*\((?![^)]*\.\.\.)", text)
    if not d or re.fullmatch(r"\s*(?:float|f32)\s*", d.group(2)):
        return text
    return text[:d.start()] + d.group(1) + "float " + text[d.start(2) + len(d.group(2)):]


EDITS = [("conv", lambda t: edit(t, True, False)), ("ret", lambda t: edit(t, False, True)),
         ("conv+ret", lambda t: edit(t, True, True)), ("decl", lambda t: edit(t, True, False, True)), ("app", lambda t: edit(t, True, False, False, True)),
         ("decl+ret", lambda t: edit(t, True, True, True)), ("own", own),
         ("own+conv+ret", lambda t: own(edit(t, True, True)))]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError, TypeError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "table":
        t0 = time.time()
        t = sites()
        n = write_tsv()
        print("vfpproto: %d callees, %d in %s (%.1f s)" % (len(t), n, TSV, time.time() - t0))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            print("#####", w)
            for lab, new in variants(t):
                print("--", lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])
    elif a and a[0] == "count":
        n = k = 0
        t0 = time.time()
        with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r["status"] not in ("differ", "error"):
                    continue
                n += 1
                try:
                    k += bool(variants(Path(r["path"]).read_text(errors="replace")))
                except OSError:
                    pass
        print("%d rows, %d with a variant (%.1f s)" % (n, k, time.time() - t0))


if __name__ == "__main__":
    main()
