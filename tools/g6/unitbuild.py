#!/usr/bin/env python3
"""unitbuild (g6t1148): build one same-file unit per shared callee from the KEPT drafts (armcc_rules.md I1/I4).

Each member's draft goes into its own 'namespace u_<addr>' (so typedefs, macros and helpers of different drafters do
not collide; extern "C" definitions keep their symbol), callee first. A declaration of a function that the unit DEFINES
is replaced by 'using ::u_<addr>::sym;', so every call is checked against the real signature.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import glob
import re
from pathlib import Path

BEST = Path(f"{_G6_ROOT}/cache/sweep/best")
SUB = re.compile(r"\bsub_(main|[A-Z][A-Za-z0-9]*?)_([0-9A-F]{8})\b")


def where_of(mod, addr):
    return "0x" + addr if mod == "main" else "%s:0x%s" % (mod, addr)


def key_of(where):
    mod, _, a = where.rpartition(":")
    return "%s_%s" % (mod or "main", a[2:])


def symbols(where, table):
    """(symbol, kept draft text) of a row, or None"""
    k = table.get(where)
    if not k or not k.get("path") or not Path(k["path"]).exists():
        return None
    text = Path(k["path"]).read_text(encoding="utf-8")
    m = re.search(r"^//! %s (\S+)" % re.escape(where), text, re.M)
    return (m.group(1), text) if m else None


def split_unit(text, where):
    """a kept text that is itself a unit: keep it whole only when it is a single-row draft"""
    return len(re.findall(r"^//! \S+ \S+", text, re.M)) == 1


def member_body(where, table, unit_cache):
    """the draft text holding WHERE's body, reduced to what is its own (single-row drafts only)"""
    s = symbols(where, table)
    if not s:
        return None
    sym, text = s
    if split_unit(text, where):
        return sym, text
    return sym, None


def closure(roots, table, limit=40):
    """callee-first order of the rows referenced from roots' drafts (same draft set), depth first"""
    order, seen, missing = [], set(), []

    def visit(w):
        if w in seen or len(order) >= limit:
            return
        seen.add(w)
        s = symbols(w, table)
        if not s:
            missing.append(w)
            return
        sym, text = s
        body = one_definition(text, sym)
        rows = re.findall(r"^//! (\S+) (\S+)", body, re.M)
        if len(rows) > 1:               # a hand-written unit: one block for all its rows, taken once
            seen.update(r for r, _ in rows)
        else:
            rows = [(w, sym)]
        mine = {r for r, _ in rows}
        for m in SUB.finditer(body):
            c = where_of(*m.groups())
            if c not in mine and c.split(":")[0:-1] == w.split(":")[0:-1]:
                visit(c)
        order.append((w, sym, body, rows))

    for r in roots:
        visit(r)
    return order, missing


def one_definition(text, sym):
    """the draft text; for a multi-row unit text, the namespace chunk or whole text that belongs to sym"""
    m = re.search(r"^namespace u_\w+ \{ // %s\n(.*?)^\} // %s$" % (sym, sym), text, re.M | re.S)
    if m:
        inc = [l for l in text.splitlines() if l.startswith("#include")]
        chunk = re.sub(r"(?m)^(using ::u_\w+::\w+;|#undef \w+)\n", "", m.group(1))
        return "\n".join(inc) + "\n" + chunk
    return text


def build(roots, table, keep=(), drop=()):
    """-> (unit text, member wheres, missing wheres)"""
    order, missing = closure(roots, table)
    heads, incs, chunks, done = [], [], [], {}
    for w, sym, text, rows in order:
        if w in drop:
            continue
        ns = "u_" + key_of(w)
        body = []
        macros = []
        for line in text.splitlines():
            if line.startswith(("//!", "//@")):
                continue
            if re.match(r"\s*#\s*include", line):
                if line not in incs:
                    incs.append(line)
                continue
            d = re.match(r"\s*#\s*define\s+(\w+)", line)
            if d:
                macros.append(d.group(1))
            body.append(line)
        body = "\n".join(body)
        for osym, ons in (() if w in keep else done.items()):
            decl = re.compile(r'^[ \t]*extern\s+(?:"C"\s+)?[^;{}()=]*\b%s\s*\([^;{}]*\)\s*;[^\n]*$' % osym, re.M)
            if decl.search(body):
                body = decl.sub("", body)
                body = "using ::%s::%s;\n%s" % (ons, osym, body)
            elif re.search(r"\b%s\b" % osym, body):
                body = "using ::%s::%s;\n%s" % (ons, osym, body)
        body += "".join("\n#undef %s" % m for m in dict.fromkeys(macros))
        heads += ["//! %s %s" % r for r in rows]
        if len(rows) == 1 and re.search(r'extern\s+"C"', body) and not re.search(r"\b\w+::%s\b" % sym, body):
            chunks.append("namespace %s { // %s\n%s\n} // %s" % (ns, sym, body, sym))
            done[sym] = ns
        else:                       # not wrapped: mark where it starts for chunk_at
            chunks.append("// member %s\n%s" % (w, body))
    unit = "\n".join(heads + incs) + "\n" + "\n\n".join(chunks) + "\n"
    return unit, [r for w, _, _, rows in order if w not in drop for r, _ in rows], missing


def groups(census):
    """census TSV (ipracensus --out) -> {callee where: [caller wheres]}"""
    g = {}
    for line in Path(census).read_text().splitlines():
        f = line.split("\t")
        for c in f[2].split(","):
            g.setdefault(c, []).append(f[0])
    return g


def chunk_at(unit, line):
    """where of the member whose text holds LINE (1-based) of the unit"""
    cur = None
    for i, l in enumerate(unit.split("\n"), 1):
        m = re.match(r"namespace u_(\w+)_([0-9A-F]{8}) \{ //", l)
        if m:
            cur = where_of(m.group(1), m.group(2))
        if l.startswith("// member "):
            cur = l.split()[2]
        if i == line:
            return cur
    return cur


def build_clean(roots, table, check, root=None, log=print):
    """build, compile with CHECK(text) -> first error string or ''; a member that does not compile against the real
    signatures first gets its own declarations back, then is dropped (never the root callee)"""
    keep, drop = set(), set()
    while True:
        text, members, missing = build(roots, table, keep, drop)
        err = check(text)
        m = re.search(r'line (\d+): Error:\s*(.*)', err or "")
        if m:
            err = m.group(0)
        if not m:
            return text, members, missing, err
        w = chunk_at(text, int(m.group(1)))
        if w is None:
            return text, members, missing, err
        if w not in keep:
            keep.add(w)
        elif w not in drop and w != roots[0]:
            drop.add(w)
            log("  drop %s: %s" % (w, m.group(2)[:110]))
        else:
            return text, members, missing, err
