#!/usr/bin/env python3
"""calleefit (g6t2700): one prototype for a caller's draft and its callee's draft. Text in, texts out; the compiler and the
offer's guards decide. calleemoves.texts adds these to the move "callee" of structsearch.py. No cast is added.

  fit(judge, text, ..)  a caller that declares the callee (...): a probe compile names the argument types it passes, the callee's
                        head takes them (and their count)
  adapted(caller, c..)  the callee's draft written so that the caller's calls compile when it stands above the caller:
                        parameter types, parameter count and return type of the caller's declaration, or void * (a shared
                        header's declaration first). A parameter is retyped only when the body does not step over it, and
                        never to an integer when the game's callee uses the register as a pointer.

Measured (g6t2700): the corrected prototype ALONE (return, widths, shorter list in the caller's declaration, no body above) gave
1 point over 745 variants of 123 callees, so it is not a move.

  python3 tools/g6/calleefit.py due --out FILE    open callers of the callees whose kept draft changed its signature
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import json
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

TYPEDEF = {"undefined4": "u32", "undefined2": "u16", "undefined1": "u8", "undefined": "u8", "uint": "u32", "int": "s32", "float": "f32",
           "M2C_UNK": "s32", "M2C_UNK32": "s32", "M2C_UNK16": "s16", "M2C_UNK8": "s8", "unsigned int": "u32", "short": "s16",
           "ushort": "u16", "byte": "u8", "unsigned char": "u8"}
SIZE = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8}
NARROW = ("u8", "s8", "u16", "s16", "bool", "char")
SCALAR = tuple(SIZE) + ("void",)
NAME = re.compile(r"\b((?:sub|f)_(?:(\w+?)_)??([0-9A-F]{8}))\b")
HEAD = r'(?m)^[ \t]*((?:extern\s+(?:"C"\s+)?)?(?:static\s+)?(?:inline\s+)?[A-Za-z_][\w: \t\*&]*?)[ \t\n]*(?<![\w:])%s\s*\(([^()]*)\)\s*([;{])'


def norm(t):
    """one spelling of a type: const dropped, m2c/Ghidra typedefs as fixed widths"""
    t = re.sub(r"\s+", " ", re.sub(r"\b(const|struct|class|volatile|extern|static|inline)\b|\"C\"", " ", t).replace("*", " * ")).strip()
    for a, b in TYPEDEF.items():
        t = re.sub(r"\b%s\b" % a, b, t)
    return t.replace(" * *", " **").replace("* *", "**")


def param(p):
    """(type, name or '')"""
    p = re.sub(r"\s+", " ", p).strip()
    m = re.match(r"^(.*?[\s\*&])([A-Za-z_]\w*)$", p)
    if m and m.group(1).strip() and m.group(2) not in SIZE and m.group(2) not in TYPEDEF:
        return norm(m.group(1)), m.group(2)
    return norm(p), ""


def protos(text, sym, end):
    """[(match, return type, [(type, name)])] of the declarations (end ';') or definitions ('{') of sym"""
    out = []
    for m in re.finditer(HEAD % re.escape(sym), text):
        ret = norm(m.group(1))
        ps = m.group(2).strip()
        if m.group(3) != end or not ret or ret.split()[0] in ("return", "else") or "..." in ps:
            continue
        out.append((m, ret, [] if ps in ("", "void") else [param(p) for p in ps.split(",")]))
    return out


def included(text, seen=None):
    """the text of the shared headers a draft includes"""
    seen, out = set() if seen is None else seen, ""
    for h in re.findall(r'(?m)^[ \t]*#\s*include\s*"([^"]+)"', text):
        p = ROOT / "include" / h
        if h not in seen and p.is_file():
            seen.add(h)
            t = p.read_text(encoding="utf-8", errors="replace")
            out += included(t, seen) + t + "\n"
    return out


def spell(t, name=""):
    return t + ("" if not name else name if t.endswith("*") else " " + name)


def ptr(t):
    return "*" in t or "&" in t


def where_of(mod, addr):
    return ("" if mod in (None, "main") else mod + ":") + "0x" + addr


_sig = {}


def game(where):
    """(register parameters the game's callee reads or None, registers it uses as a pointer, callers' use of r0)"""
    if where not in _sig:
        try:
            import calleesig
            k = calleesig.key(where)
            g = calleesig.sig(*k)
            n = max([int(r[1]) + 1 for r in g["reads"] if r[0] == "r"], default=0)
            if g["stack"] or g["hard"]:
                n = None
            _sig[where] = n, {r for r, u in g["reads"].items() if any(x.startswith("P") for x in u)}
        except (Exception, SystemExit):     # noqa: no evidence
            _sig[where] = None, set()
    return _sig[where]


# ---------------------------------------------------------------- the callee's draft, adapted
def safe(body, name, old, new, pointer_used):
    """may the parameter change its type from old to new without changing what the body means"""
    if old == new or not name:
        return True
    if not ptr(new) and pointer_used:
        return False                    # a pointer is never kept in an integer
    n = re.escape(name)
    if ptr(old) != ptr(new) and not (ptr(new) and not pointer_used):
        return False
    steps = re.search(r"(?<![\w)\]] )(?<![\w)\]])\*\s*%s\b|\b%s\s*(\[|->|\+|-)|\+\+\s*%s\b|--\s*%s\b" % (n, n, n, n), body)
    if not steps:
        return True
    if ptr(old) and ptr(new):
        a, b = old.replace("*", "").strip(), new.replace("*", "").strip()
        return old.count("*") == new.count("*") == 1 and a in SIZE and SIZE[a] == SIZE.get(b)
    return not ptr(old) and not ptr(new)


def head(text, m, sym, ret, ps):
    new = 'extern "C" ' if '"C"' in m.group(1) else ""
    new += spell(ret, sym) + "(" + (", ".join(spell(t, n) for t, n in ps) or "void") + ")"
    return text[:m.start()] + new + " {" + text[m.end():]


def returning(body, start, name):
    """a void body that hands back its first parameter"""
    depth = 0
    for i in range(body.index("{", start), len(body)):
        depth += {"{": 1, "}": -1}.get(body[i], 0)
        if not depth:
            part = re.sub(r"\breturn\s*;", "return %s;" % name, body[start:i])
            return body[:start] + part + "    return %s;\n" % name + body[i:]
    return body


def adapted(caller, where, sym, ctext):
    """[callee draft texts] under which the caller's declarations of sym hold"""
    ds = protos(ctext, sym, "{")
    if not ds:
        return []
    m, cret, cps = ds[-1]
    decls = protos(included(caller), sym, ";") or protos(caller, sym, ";")
    if not decls:
        return []
    _, rret, rps = decls[0]
    used = game(where)[1]
    body = ctext[m.end() - 1:]
    named = [(t, n or "unused%d" % i) for i, (t, n) in enumerate(cps)]
    out = []
    for mode in ("decl", "void"):
        ps = []
        for i, (t, n) in enumerate(named):
            want = t
            if i < len(rps):
                r = rps[i][0]
                if mode == "decl" and safe(body, n, t, r, "r%d" % i in used):
                    want = r
                elif ptr(t) and safe(body, n, t, "void *", True):
                    want = "void *" if t != r else t
                elif ptr(r) and not ptr(t) and safe(body, n, t, r, "r%d" % i in used):
                    want = r
            elif not re.search(r"\b%s\b" % re.escape(n), body):
                continue                # not passed, not read: not there
            ps.append((want, n))
        ps += [(rps[i][0], "unused%d" % i) for i in range(len(named), len(rps))]
        rets = [cret]
        if rret != cret:
            rets = [rret, cret] if cret != "void" else [rret] if rret != "void" else [cret]
        for ret in rets:
            t = head(ctext, m, sym, ret, ps)
            if cret == "void" and ret != "void":
                if not ps or ptr(ps[0][0]) != ptr(ret):
                    continue
                t = returning(t, m.start(), ps[0][1])
            if t != ctext and t not in out:
                out.append(t)
    return out


# ---------------------------------------------------------------- the caller declares (...): the compiler names the argument types
def split_args(text, i):
    """(arguments, end) of the call whose '(' is at i"""
    depth, args, j0 = 0, [], i + 1
    for j in range(i, len(text)):
        ch = text[j]
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            depth -= 1
            if not depth:
                args.append(text[j0:j])
                return [a for a in args if a.strip()], j
        elif ch == "," and depth == 1:
            args.append(text[j0:j])
            j0 = j + 1
    return None, None


ARITH = ("u8", "s8", "u16", "s16", "u32", "s32", "f32", "bool", "char", "u64", "s64", "double")


def calls(text, sym, start, end):
    """numbers of arguments of the calls of sym outside text[start:end], the definition"""
    out = set()
    text = re.sub(r"/\*.*?\*/|//[^\n]*", lambda m: re.sub(r"[^\n]", " ", m.group(0)), text, flags=re.S)
    for m in re.finditer(r"(?<![\w:])%s\s*\(" % re.escape(sym), text):
        line = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        if start <= m.start() < end or re.match(r"\s*(extern\b|static\b|inline\b)", line):
            continue
        args, _ = split_args(text, m.end() - 1)
        if args is not None:
            out.add(len(args))
    return out


def block(text, i):
    """end of the block whose '{' is the first at or after i"""
    depth = 0
    for j in range(text.index("{", i), len(text)):
        depth += {"{": 1, "}": -1}.get(text[j], 0)
        if not depth:
            return j + 1
    return len(text)


def heads(text, names):
    """[(sym, match, return type, [(type, name)], end of the body, arguments the calls pass)] of the callees defined in text"""
    out = []
    for sym in names:
        ds = protos(text, sym, "{")
        if not ds:
            continue
        m, ret, ps = ds[-1]
        end = block(text, m.end() - 1)
        n = calls(text, sym, m.start(), end)
        if len(n) == 1:
            out.append((sym, m, ret, [(t, x or "unused%d" % i) for i, (t, x) in enumerate(ps)], end, n.pop()))
    return out


def probe(text, hs):
    """text with every parameter of a type no argument has: each #167 then says which type the caller passes"""
    for k, (sym, m, ret, ps, end, n) in enumerate(sorted(hs, key=lambda h: -h[1].start())):
        types = ["zzP_%s_%d *" % (sym, i) for i in range(n)]
        new = head(text, m, sym, ret, [(t, "zz%d" % i) for i, t in enumerate(types)])
        new = new[:m.start()] + "".join("struct %s;\n" % t[:-2] for t in types) + new[m.start():]
        body = new.index("{", new.index(sym + "(", m.start()))
        text = new[:body] + "{}" + text[end:]
    return text


def passed(log):
    """{(sym, i): {type the caller passes}}"""
    got = {}
    for t, sym, i in re.findall(r'#167: argument of type "([^"]*)" is incompatible with parameter of type "zzP_(\w+?)_(\d+) \*"', log):
        got.setdefault((sym, int(i)), set()).add(norm(t))
    return got


def takes(c, t):
    """does a parameter of type c accept an argument of type t"""
    return c == t or c in ARITH and t in ARITH or c == "void *" and ptr(t)


def refit(text, hs, got, used):
    """the heads of hs written for the argument types got; None when one cannot be written without changing the body"""
    for sym, m, ret, ps, end, n in sorted(hs, key=lambda h: -h[1].start()):
        body, new = text[m.end() - 1:end], []
        if any(re.search(r"\b%s\b" % re.escape(x), body) for _, x in ps[n:]):
            return None
        for i in range(n):
            ts = got.get((sym, i), set())
            if i >= len(ps):
                new.append((next(iter(ts), "s32"), "unused%d" % i))
                continue
            c, x = ps[i]
            if not all(takes(c, t) for t in ts):
                t = next(iter(ts)) if len(ts) == 1 else "void *"
                if t.endswith("]"):
                    t = t[:t.index("[")].strip() + " *"
                u = used.get(sym, set())
                if not safe(body, x, c, t, "r%d" % i in u):
                    t = "void *"
                    if not all(ptr(a) for a in ts) or not safe(body, x, c, t, True):
                        return None
                c = t
            new.append((c, x))
        text = head(text, m, sym, ret, new)
    return text


def fit(J, text, wheres):
    """the assembled text made to compile: wheres = {sym: callee}. Parameter types and count from the caller's calls (a probe
    compile), a repeated one-line helper dropped. None when nothing was changed or the body does not allow it."""
    start = text
    hs = heads(text, wheres)
    if hs:
        J.many([probe(text, hs)])
        t = refit(text, hs, passed(J.logs[0]), {s: game(w)[1] for s, w in wheres.items()})
        if t is None:
            return None
        text = t
    if J.many([text])[0] is None:
        lines = text.split("\n")
        for n in sorted({int(x) for x in re.findall(r"line (\d+)[^\n]*?Error:\s+#247", J.logs[0])}, reverse=True):
            if n <= len(lines) and re.search(r"\binline\b.*\{.*\}\s*$", lines[n - 1]):
                del lines[n - 1]
        text = "\n".join(lines)
        if J.many([text])[0] is None:
            return None
    return text if text != start else None



# ---------------------------------------------------------------- the queue's trigger
def signature(text, sym):
    """the types of sym's definition head in a draft, '' when it has none"""
    ds = protos(text, sym, "{")
    return "%s(%s)" % (ds[-1][1], ",".join(t for t, _ in ds[-1][2])) if ds else ""


def due(a):
    """open rows that call a callee whose kept draft changed its signature since the last call of this command"""
    import bestof
    import calleemoves
    from workscope import in_work_scope
    t0, get = time.time(), calleemoves.drafts()
    table = bestof.table()
    now = {}
    for w, r in table.items():
        got = r.get("path") and get(w)
        if got:
            now[w] = signature(got[2], got[1])
    state = Path(a.state)
    old = json.loads(state.read_text()) if state.is_file() else None
    moved = {w for w, v in now.items() if old is not None and v and old.get(w, v) != v}
    rows = [w for w, r in table.items() if moved and r["status"] == "differ" and in_work_scope(w) and set(calleemoves.evidence(w)[1]) & moved]
    Path(a.out).write_text("".join(w + "\n" for w in rows))
    state.write_text(json.dumps(now))
    print("%d signatures, %s, %d open callers in %s, %.0f s" % (
        len(now), "first look" if old is None else "%d changed" % len(moved), len(rows), a.out, time.time() - t0))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["due"])
    ap.add_argument("--out", required=True)
    ap.add_argument("--state", default=f"{_G6_ROOT}/cache/sweep/calleeheads.json")
    due(ap.parse_args())


if __name__ == "__main__":
    main()
