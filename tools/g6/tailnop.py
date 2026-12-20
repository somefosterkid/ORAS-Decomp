"""tailnop (g6t969): rows whose game body ends in the linker fall-through NOP get a call to the next function.

  python3 -I tools/g6/tailnop.py census          rows of best.tsv (work scope) whose game body ends in the NOP
  bucketrun module form: variants(text) -> [(label, text)]

armlink turns a tail call 'b next' into 'mov r0, r0' when NEXT starts right after the branch (g6t961: 0x0048A4EC
matched, 0x00179058 110 -> 5). A kept draft that misses that call ends at 'return x;' / '}' and leaves the NOP
word as a difference (or, from a Ghidra fall-through, inlines NEXT's body: cut those by hand, g6t961 did the one
row left). The pass appends the honest call to the next function's symbol:

  return E;   ->  return NEXT(E);          (leaf 'ldr r0, [r0, #8]; nop' = a getter feeding NEXT)
  ...  }      ->  ...  NEXT(p0..pk); }     (k = 0..min(4, own params); r0-r3 after a pop are still the params)

NEXT's prototype: the next row's kept draft when it defines NEXT with builtin types only, else 'RET NEXT(...)'
(calleeproto/argtrim tidy that later). Nothing is emitted when the game body does not end in the NOP or the
draft already names NEXT.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
BUILTIN = re.compile(r"^(const\s+)?(void|int|unsigned|signed|char|short|long|bool|float|double|[usf](8|16|32|64))"
                     r"(\s+(int|char|long))?\s*\**\s*\w*$")
_NEXT = {}
_CODE = {}          # where -> game body bytes (rows next_of accepted)
_BEST = None


def _best():
    global _BEST
    if _BEST is None:
        _BEST = {}
        if BEST.is_file():
            for r in csv.DictReader(open(BEST, encoding="utf-8"), delimiter="\t"):
                _BEST[r["where"]] = r
    return _BEST


def next_of(where):
    """(next where, next address) when the game body of WHERE ends in the fall-through NOP, else None"""
    if where in _NEXT:
        return _NEXT[where]
    out = None
    try:
        import match
        import functable
        import calltax
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        ft = functable.table().get(module, {})
        entry = ft.get(main)
        if entry and entry[2] in (None, "", "arm", "ARM", 0) and entry[0] in ft:
            tlen = image.translate_end(entry[0]) - addr
            if 0 < tlen < 1 << 15 and calltax.fallthrough(image.bytes(addr, tlen)):
                pre = "" if module == "code.bin" else module + ":"
                out = (pre + "0x%08X" % entry[0], entry[0])
                _CODE[where] = image.bytes(addr, tlen)
    except Exception:
        out = None
    _NEXT[where] = out
    return out


def _close(text, i):
    """index of the brace closing the one at I"""
    d = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == "{":
            d += 1
        elif c == "}":
            d -= 1
            if d == 0:
                return j
    return -1


def _split_params(s):
    out, d, cur = [], 0, ""
    for c in s:
        if c in "(<[":
            d += 1
        elif c in ")>]":
            d -= 1
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur.strip())
    return [] if out in ([], ["void"]) else out


def definition(text, name):
    """(ret, params text, body open index, body close index) of NAME's definition in TEXT, or None"""
    for m in re.finditer(r"(^|\n)([^\n;{}#/]*?)\b%s\s*\(" % re.escape(name), text):
        p0 = m.end()
        d, j = 1, p0
        while j < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[j], 0)
            j += 1
        rest = text[j:j + 200]
        k = re.match(r"\s*(const\s*)?\{", rest)
        if not k:
            continue
        ob = j + k.end() - 1
        cb = _close(text, ob)
        if cb < 0:
            return None
        ret = re.sub(r'extern\s+"C"|static|inline|__softfp', "", m.group(2)).strip()
        return ret, text[p0:j - 1], ob, cb
    return None


def _pname(p):
    g = re.search(r"(\w+)\s*(\[[^\]]*\])?$", p)
    return g.group(1) if g and not BUILTIN.match(p.split()[0] if p.split() else "") or (g and len(p.split()) > 1) else None


def _next_proto(nwhere, nname):
    r = _best().get(nwhere)
    if not r or not os.path.isfile(r["path"]):
        return None
    try:
        t = open(r["path"], encoding="utf-8").read()
    except OSError:
        return None
    d = definition(t, nname)
    if not d:
        return None
    ret, ps, _, _ = d
    parts = _split_params(ps)
    if ret and not BUILTIN.match(ret):
        return None
    if any(not BUILTIN.match(p) for p in parts):
        return None
    return ret or "void", parts


def variants(text):
    m = MARK.search(text)
    if not m:
        return []
    where, name = m.group(1), m.group(2)
    nx = next_of(where)
    if not nx:
        return []
    nwhere, naddr = nx
    g = re.match(r"(sub_\w+_)([0-9A-Fa-f]{8})$", name)
    nr = _best().get(nwhere)
    nname = None
    if nr and os.path.isfile(nr["path"]):
        mm = MARK.search(open(nr["path"], encoding="utf-8").read())
        if mm:
            nname = mm.group(2)
    if not nname and g:
        nname = g.group(1) + "%08X" % naddr
    if not nname or re.search(r"\b%s\b" % re.escape(nname), text):
        return []
    d = definition(text, name)
    if not d:
        return []
    ret, ps, ob, cb = d
    params = _split_params(ps)
    names = []
    for p in params:
        q = re.search(r"(\w+)\s*$", p)
        if not q or p.strip() == "...":
            break
        names.append(q.group(1))
    body = text[ob + 1:cb]
    rett = re.sub(r"\s+", " ", ret.replace("\n", " ")).strip()
    is_void = rett.endswith("void") and "*" not in rett
    np = _next_proto(nwhere, nname)
    if np and len(np[1]) > min(4, len(names)) and not re.search(r"return\s+([^;]+);\s*$", body):
        np = None       # NEXT takes more than the params we hold: fall back to (...) with each prefix
    out = []

    def emit(label, newbody, rtype):
        if np:
            decl = 'extern "C" %s %s(%s);\n' % (np[0], nname, ", ".join(np[1]) or "void")
        else:
            decl = 'extern "C" %s %s(...);\n' % (rtype, nname)
        t = text[:ob + 1] + newbody + text[cb:]
        # the declaration goes on the line before the definition's first line
        ls = text.rfind("\n", 0, ob - len(ps) - 2 - len(ret))
        ls = 0 if ls < 0 else ls + 1
        out.append((label, t[:ls] + decl + t[ls:]))

    # the leaf 'mov rN, #imm; nop' (N <= 3): NEXT(p0 .. pN-1, imm), the game passes r0..rN-1 through untouched
    code = _CODE.get(where, b"")
    w0 = int.from_bytes(code[:4], "little") if len(code) == 8 else 0
    if (w0 & 0xFFFF0F00) == 0xE3A00000 and ((w0 >> 12) & 0xF) <= 3:
        rn, imm = (w0 >> 12) & 0xF, w0 & 0xFF
        ps2 = [p for p in params if p.strip() != "..."]
        while len(ps2) < rn:
            ps2.append("s32 tn_arg%d" % len(ps2))
        ps2 = ps2[:rn]
        args = [re.search(r"(\w+)\s*$", p).group(1) for p in ps2] + ["%d" % imm]
        call = "%s(%s);" % (nname, ", ".join(args))
        nb = "\n    %s%s\n" % ("" if is_void else "return ", call)
        decl = 'extern "C" %s %s(%s);\n' % ("void" if is_void else rett, nname,
                                          ", ".join([re.sub(r"\s*\w+\s*$", "", p) or "s32" for p in ps2] + ["s32"]))
        ls = text.rfind("\n", 0, ob - len(ps) - 2 - len(ret))
        ls = 0 if ls < 0 else ls + 1
        hd = text[ls:ob]
        hd2 = hd[:hd.find("(", hd.find(name)) + 1] + (", ".join(ps2) or "void") + ")" + hd[hd.rfind(")") + 1:]
        out.append(("tn_imm", text[:ls] + decl + hd2 + "{" + nb + text[cb:]))
    r = re.search(r"return\s+([^;]+);\s*$", body)
    if r and not is_void:
        e = r.group(1)
        emit("tn_ret", body[:r.start()] + "return %s(%s);\n" % (nname, e) + body[r.end():], rett)
    if not re.search(r"\breturn\b[^;]*;\s*$", body):
        for k in range(0, min(4, len(names)) + 1):
            if np and len(np[1]) != k:
                continue
            emit("tn_call%d" % k, body.rstrip() + "\n    %s(%s);\n" % (nname, ", ".join(names[:k])), "void")
    return out


def census():
    import workscope
    n = 0
    for w, r in sorted(_best().items()):
        if r["status"] == "match" or not workscope.in_work_scope(w):
            continue
        nx = next_of(w)
        if nx:
            n += 1
            print(w, nx[0], r["aligned"], r["origin"], sep="\t")
    print("rows", n, file=sys.stderr)


if __name__ == "__main__":
    if sys.argv[1:2] == ["census"]:
        census()
