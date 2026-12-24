#!/usr/bin/env python3
"""removedcall.py: rows that differ from the game at a linker NOP (g6t1219 item 4, g6t1220).

Two cases, told apart by the game: the NOP is the last word (a tail call to the function the linker put right after:
declare sub_<v1.4 address> and call it), or it is mid-function (a call to a return-only function the linker removed:
include/RemovedCall.h sub_removed(), body in src/<module>/removed/RemovedCall.cpp). The script tries the call at each
statement with each typed argument list, compiles all candidates in one batch and keeps the closest (aligned, words).

  python3 tools/g6/removedcall.py OUTDIR WHERE... [--jobs N]     writes OUTDIR/<row>.cpp for rows that got closer
  python3 tools/g6/removedcall.py OUTDIR --list FILE [--jobs N]  FILE: first column is WHERE
  --rows-only prints one line per row and nothing else. OUTDIR/result.tsv: where kind old_al new_al old_w new_w call file
Offer the winners with hand_judge.py (every guard on): this script judges nothing for keeping.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, itertools, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "g6")]
import aligned, match, objcache  # noqa

NOP = 0xE1A00000
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
MANGLED = {"": "_Z11sub_removedv", "int": "_Z11sub_removedi", "const void *": "_Z11sub_removedPKv",
           "const void *,int": "_Z11sub_removedPKvi", "int,int,int": "_Z11sub_removediii"}
KEYWORDS = {"if", "for", "while", "switch", "return", "sizeof", "else", "case", "do", "M2C_FIELD"}


def short_name(sym):
    """the source name of a symbol: the last component of a nested Itanium name, else the symbol"""
    m = re.match(r"_Z(N[K]?)?", sym)
    if not m:
        return sym
    i, last = m.end(), None
    while i < len(sym):
        n = re.match(r"\d+", sym[i:])
        if not n:
            break
        i += n.end()
        last = sym[i:i + int(n.group())]
        i += int(n.group())
        if not m.group(1):
            break
    return last or sym


def definition(text, name):
    """(start of the definition's line, '{' offset, '}' offset, parameter text, return type) of function NAME in TEXT"""
    for m in re.finditer(r"(?<![\w.>])%s\s*\(" % re.escape(name), text):
        i, depth = m.end(), 1
        while i < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        k = re.match(r"\s*(const\s*)?(:\s*[^{;]*)?\{", text[i:])
        if not k:
            continue
        brace = i + k.end() - 1
        j, depth = brace + 1, 1
        while j < len(text) and depth:
            depth += {"{": 1, "}": -1}.get(text[j], 0)
            j += 1
        start = text.rfind("\n", 0, m.start()) + 1
        ret = re.sub(r'extern\s+"C"|\bstatic\b|\binline\b|\w+::', "", text[start:m.start()]).strip()
        return start, brace, j - 1, text[m.end():i - 1], ret
    return None


def variables(params, body):
    """{name: type} of parameters and of locals declared one per statement"""
    out = {}
    for p in params.split(","):
        m = re.match(r"\s*(.*?[\s*&])(\w+)\s*$", p)
        if m:
            out[m.group(2)] = m.group(1).strip()
    for m in re.finditer(r"(?m)^\s*((?:const\s+|struct\s+|unsigned\s+)?[A-Za-z_]\w*(?:::\w+)?(?:\s*\*+\s*|\s+))(\w+)\s*(?:;|=(?!=))", body):
        if m.group(1).strip() not in KEYWORDS:
            out.setdefault(m.group(2), m.group(1).strip())
    return out


def field_exprs(body):
    """{M2C_FIELD(...) expression: its type}"""
    out = {}
    for m in re.finditer(r"M2C_FIELD\(", body):
        i, depth = m.end(), 1
        while i < len(body) and depth:
            depth += {"(": 1, ")": -1}.get(body[i], 0)
            i += 1
        e = body[m.start():i]
        t = re.search(r",\s*([\w ]+?\s*\**)\*\s*,", e)
        if t:
            out[e] = t.group(1).strip()
    return out


def positions(body):
    """offsets in BODY (the text between the braces) where a statement may start"""
    out, off, prev = [], 0, "{"
    for line in body.splitlines(True):
        s = line.split("//")[0].strip()
        s = re.sub(r"/\*.*?\*/", "", s).strip()
        if s:
            if prev[-1] in ";{}:" and not re.match(r"(else\b|case\b|default\b|\})", s):
                out.append(off)
            if s.startswith("}") and prev[-1] in ";}{":
                out.append(off)
            prev = s
        off += len(line)
    out.append(len(body))
    return sorted(set(out))


def game_setup(where):
    image, addr, main = match.locate(where)
    g = aligned.game_lines(where, False)
    end = None
    import functable
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = functable.table().get(mod, {}).get(main)
    if not ent:
        return None
    end = image.translate_end(ent[0])
    nops = [a for a in range(addr, end, 4) if image.word(a) == NOP]
    if not nops:
        return None
    tail = nops[-1] + 4 == end
    at = nops[-1] if tail else nops[0]
    before = match.disasm(image.bytes(max(addr, at - 24), at - max(addr, at - 24)), max(addr, at - 24), False, skipdata=True)
    text = " ; ".join(before.values())
    return image, addr, end, tail, text


def arg_lists(atoms, kind):
    """[(exprs, types)] tried: nothing, one, two atoms, the all-zero triple and triples of the parameters"""
    a = list(atoms.items())
    out = [((), ())]
    out += [((e,), (t,)) for e, t in a]
    out += [((e, f), (t, u)) for (e, t), (f, u) in itertools.product(a, a)]
    out += [(("0", "0", "0"), ("int", "int", "int"))]
    if kind == "tail":
        out += [tuple(zip(*c)) for c in itertools.product(a[:6], a[:6], a[:6])]
    return out


def removed_shape(exprs, types):
    """(mangled key, argument text) of a sub_removed call, or None"""
    n = len(exprs)
    if n == 0:
        return "", ""
    ptr = ["*" in t for t in types]
    if n == 1:
        return ("const void *" if ptr[0] else "int"), exprs[0]
    if n == 2 and ptr[0] and not ptr[1]:
        return "const void *,int", ", ".join(exprs)
    if n == 3 and not any(ptr):
        return "int,int,int", ", ".join(exprs)
    return None


def next_declared(name):
    """(header, declaration line) of NAME in include/, or None"""
    r = subprocess.run(["grep", "-rnwm1", name, str(ROOT / "include")], capture_output=True, text=True).stdout
    for line in r.splitlines():
        path, _, decl = line.split(":", 2)
        if re.search(r"\b%s\s*\([^;{]*\)\s*;" % name, decl):
            return path[len(str(ROOT / "include")) + 1:], decl.strip()
    return None


def live_in(image, start, size=64):
    """(arity seen, complete): r0-r3 the function at START reads before writing, up to its first branch"""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    md.detail = True
    written, need = set(), 0
    for i in md.disasm(image.bytes(start, size), start):
        rd, wr = i.regs_access()
        if i.mnemonic.startswith("b") and not i.mnemonic.startswith("bic"):
            return need, i.mnemonic == "bx" and i.op_str == "lr"
        for r in rd:
            n = i.reg_name(r)
            if n in ("r0", "r1", "r2", "r3") and n not in written and not i.mnemonic.startswith("push"):
                need = max(need, int(n[1]) + 1)
        written.update(i.reg_name(r) for r in wr)
        if "pc" in i.op_str:
            return need, True
    return need, False


def candidates(where, text, sym, setup):
    image, addr, end, tail, gametext = setup
    d = definition(text, short_name(sym))
    if not d:
        return None, "no definition of %s" % short_name(sym)
    start, lb, rb, params, ret = d
    body = text[lb + 1:rb]
    vs = variables(params, body)
    atoms = dict(vs)
    adds = re.findall(r"add r\d+, r\d+, #(0x[0-9a-f]+|\d+)", gametext)[-2:]
    for v, t in [x for x in vs.items() if x[1] in ("s32", "u32", "int")][:2]:      # an int the draft adds to
        for k in adds:
            atoms["(%s + %d)" % (v, int(k, 0))] = t
    for e, t in list(field_exprs(body).items())[:6]:
        atoms[e] = t
    for k in adds:
        for v, t in list(vs.items())[:4]:
            if t.endswith("*"):
                size = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "f32": 4}.get(t[:-1].strip())
                if size and int(k, 0) % size == 0:
                    atoms["(%s + %d)" % (v, int(k, 0) // size)] = t
    for k in re.findall(r"mov r\d+, #(0x[0-9a-f]+|\d+)", gametext)[-3:] + ["0"]:
        atoms[str(int(k, 0))] = "int"
    atoms = dict(list(atoms.items())[:12])
    pos = positions(body)
    out = []

    def splice(at, stmt, pre):
        b = body[:at] + stmt + body[at:]
        return text[:start] + pre + text[start:lb + 1] + b + text[rb:]

    if not tail:
        inc = '#include "RemovedCall.h"\n'
        for exprs, types in arg_lists(atoms, "mid"):
            sh = removed_shape(exprs, types)
            if sh is None:
                continue
            for p in pos:
                out.append(("sub_removed(%s)" % sh[1], splice(p, "sub_removed(%s);\n" % sh[1], inc)))
        image = match.locate(where)[0]
        for callee in dict.fromkeys(re.findall(r"(?<![\w.>:])([A-Za-z_]\w*)\s*\(", body)):
            if callee in KEYWORDS or callee.startswith("M2C") or callee.startswith("__") or match.symbol_address(callee, image):
                continue
            t = re.sub(r'(?m)^extern "C" [\w \*]*\b%s\s*\([^;{]*\);[ \t]*\n' % callee, "", text)
            if t != text:
                out.append(("%s -> sub_removed" % callee, inc + re.sub(r"(?<![\w.>:])%s\b" % callee, "sub_removed", t)))
        return out, None

    v = match.untranslate(image, end)
    if v is None:
        return None, "no v1.4 address of the next function"
    name = "sub_%08X" % v
    known = next_declared(name)
    rets = [m.start() for m in re.finditer(r"\breturn\b", body)]
    seen = set()

    def decl(types, r):
        if known:
            return '#include "%s"\n' % known[0]
        return 'extern "C" %s %s(%s);\n' % (r, name, ", ".join(types))

    for exprs, types in arg_lists(atoms, "tail"):
        call = "%s(%s)" % (name, ", ".join(exprs))
        # the call as the last statement
        out.append((call, splice(len(body), "%s;\n" % call, decl(types, "void"))))
        for at in rets[-2:]:
            semi = body.find(";", at)
            val = body[at + 6:semi].strip()
            # replaces the returned value
            if ret != "void":
                b = body[:at] + "return %s" % call + body[semi:]
                out.append((call, text[:start] + decl(types, ret) + text[start:lb + 1] + b + text[rb:]))
            b = body[:at] + "{ %s; return %s; }" % (call, val) + body[semi + 1:]
            out.append((call, text[:start] + decl(types, "void") + text[start:lb + 1] + b + text[rb:]))
    # the draft already calls something there (a twin's callee): that call is the next function
    for callee in dict.fromkeys(re.findall(r"(?<![\w.>:])([A-Za-z_]\w*)\s*\(", body)):
        if callee in KEYWORDS or callee.startswith("M2C") or callee.startswith("__") or callee == name:
            continue
        t = re.sub(r"(?<![\w.>:])%s\b" % callee, name, text)
        if t != text:
            out.append(("%s -> %s" % (callee, name), t))
    return out, None


def score(where, sym, path):
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    if not obj:
        return None
    try:
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.find(sym)
        if func is None:
            return None
        code, relocs, thumb = o.body(func)
        code, _ = aligned.linked(image, addr, code, relocs, thumb)
        al = aligned.distance(where, code, thumb, relocs)
        g = aligned.game_lines(where, thumb)[1]
        md = match.disasm(code, image.translate(main) if False else addr, thumb, skipdata=True)
        ml = aligned.body(md, addr, thumb)
        words = sum(a != b for a, b in itertools.zip_longest(g, ml))
        return al, words
    except (Exception, SystemExit):
        return None


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("outdir")
    ap.add_argument("where", nargs="*")
    ap.add_argument("--list")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    if a.list:
        a.where += [l.split("\t")[0] for l in open(a.list).read().splitlines() if l and not l.startswith("where")]
    best = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    outdir = Path(a.outdir)
    (outdir / "c").mkdir(parents=True, exist_ok=True)
    res = open(outdir / "result.tsv", "a")
    for where in a.where:
        r = best.get(where)
        if not r:
            print(where, "not in best.tsv")
            continue
        src = Path(r["path"]) if r["path"].startswith("/") else ROOT / r["path"]
        text = src.read_text(errors="replace")
        sym = match.marker_symbol(str(src), where)
        setup = game_setup(where)
        if not setup:
            print(where, "no NOP in the game")
            continue
        cands, why = candidates(where, text, sym, setup)
        if why:
            print(where, why)
            continue
        base = score(where, sym, src)
        stem = where.replace(":", "_")
        files = {}
        for call, t in cands:
            if t not in files:
                p = outdir / "c" / ("%s_%d.cpp" % (stem, len(files)))
                p.write_text(t)
                files[t] = (p, call)
        objcache.build([str(p) for p, _ in files.values()], jobs=a.jobs, log=False)
        found = None
        image = setup[0]
        d = definition(text, short_name(sym))
        names = [m.group(1) for m in (re.match(r"\s*.*?(\w+)\s*$", x) for x in d[3].split(",")) if m and m.group(1) != "void"]
        need, leaf = live_in(image, setup[2]) if setup[3] else (0, True)
        want = need if leaf else max(need, len(names))
        for p, call in files.values():
            s = score(where, sym, p)
            if not s:
                continue
            inner = call[call.find("(") + 1:call.rfind(")")] if "(" in call else ""
            args = [x.strip() for x in inner.split(",")] if inner.strip() else []
            key = (s[0], s[1], abs(len(args) - want) if "->" not in call else 0,
                   sum(x != (names[i] if i < len(names) else None) for i, x in enumerate(args)),
                   "return " + call.split("(")[0] not in p.read_text(), p.stat().st_size)
            if found is None or key < found[0]:
                found = (key, s, call, p)
        kind = "tail" if setup[3] else "mid"
        better = found and base and found[1] < base
        out = ""
        if better:
            out = str(outdir / (stem + ".cpp"))
            Path(out).write_text(found[3].read_text())
        print(where, kind, len(files), "al %s->%s w %s->%s" % (base and base[0], found and found[1][0], base and base[1], found and found[1][1]),
              found[2] if better else "", flush=True)
        res.write("\t".join(map(str, [where, kind, base and base[0], found and found[1][0], base and base[1], found and found[1][1],
                                      found[2] if better else "", out])) + "\n")
        res.flush()


if __name__ == "__main__":
    main()
