#!/usr/bin/env python3
"""typedproto.py (g6t4259): matching drafts whose only fault is a callee declared as f(...).

landready.py refuses them ("variadic prototype of X"). landlint_proto.py has the rewriting; here only the evidence is stricter, and
no header is written before a draft has passed with the same types in a local declaration. Per callee, the first that exists:
  a header of include/        included; missing arguments are read from the game's registers at the call (fill_short, tail_fill)
  its definition in src/      the parameter list and the return type as they are written there
  the definition of the code.bin function behind an import stub, or of a matching kept draft (config/g6/defprotos.tsv)
  every waiting draft's calls landlint_proto.solve: one signature, all drafts agree on the count and on integer / pointer / float
A callee with an argument nobody types (a bare 0) or with a conflict is no evidence: its drafts stay as they are.
A true C variadic (the game stores the argument registers, landlint_proto.va_named) keeps its "..." and moves into a header.

  typedproto.py probe [WHEREFILE]     count the drafts and the callees by evidence, nothing is written
landready.py run uses forms() and lift().
"""
import csv, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import landlint_proto as LP, ownerclass as O
SUB = re.compile(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$")
VA = re.compile(r'^extern "C" [\w ]+?\s*\**\s*(sub_(?:(\w+?)_)?([0-9A-Fa-f]{8}))\([^()\n]+, \.\.\.\);[ \t]*\n', re.M)
PLAIN = {"void", "u8", "s8", "u16", "s16", "u32", "s32", "u64", "s64", "f32", "f64", "int", "char", "bool", "float", "double",
         "short", "unsigned", "signed", "long", "wchar_t"}
_DEF = {}

def typ(t):
    """a type fit for a shared header: plain, or a pointer to plain / to a class that has a header (else void *); None: unusable"""
    t = " ".join(O.ptype(t).replace("*", " * ").split()).replace("* *", "**")
    if not t or re.search(r"[&\[(:<.]", t):
        return None
    ws = [w for w in re.findall(r"\w+", t) if w not in ("const", "struct", "class", "volatile")]
    if all(w in PLAIN for w in ws):
        return t
    if "*" not in t:
        return None
    return t if t.count("*") == 1 and not ws[0].startswith("Unk_sub_") and O.header_of(ws[0]) is not None else ("const void *" if t.startswith("const ") else "void *")

def signature(ret, params):
    """(return type, [types]) or None"""
    ps = [] if params.strip() in ("", "void") else [typ(p) for p in params.split(",")]
    r = typ(ret + " x")
    return None if r is None or None in ps else (r, ps)

def definitions():
    """{symbol: (ret, [types])} of the functions src/ defines (read from the ledger's own files, on demand)"""
    if not _DEF:
        for r in csv.DictReader(open(R / "config" / "as-rev2" / "matched.csv")):
            v = list(r.values()); _DEF[v[1]] = v[2]
    return _DEF

def defined(name):
    src = definitions().get(name)
    if not src or not (R / src).is_file():
        return None
    m = re.search(r'^(?:extern "C" )?(?!return\b|else\b)([A-Za-z_][\w \t*]*?[ \t*])%s\(([^(){};]*)\)\s*\{' % re.escape(name), (R / src).read_text(errors="replace"), re.M)
    return signature(m[1], m[2]) if m and "static" not in m[1] and "__" not in m[1] else None

_ST = {}
def behind(name):
    """the prototype of the code.bin function that name (itself or an import stub) is, from defprotos.tsv"""
    import defprotos, protos
    if not _ST:
        _ST["tab"] = defprotos.load(); _ST["stub"] = {}
        for r in csv.DictReader(open(R / "config" / "as-rev2" / "imports.csv")):
            if r["tmodule"] == "code.bin" and r["main"]:
                s = protos.stubmain("as-rev2", r["module"], int(r["stub"], 16))
                if s is not None:
                    _ST["stub"][r["module"], s] = r["main"].upper()
    m = SUB.match(name)
    a = m and (m[2].upper() if m[1] in (None, "main") else _ST["stub"].get((m[1], int(m[2], 16))))
    if not a:
        return None
    d = defined("sub_main_" + a) or defined("sub_" + a)
    e = _ST["tab"].get(a)
    return d or (signature(e[0], ", ".join(e[1])) if e else None)

def solve(texts, rels):
    """fills landlint_proto.SOLVED; -> {callee: evidence} ("none": its drafts stay)"""
    LP.SITES.clear(); LP.SOLVED.clear(); LP.CONFLICT.clear()
    known = {}; names = {m[2] for t in texts.values() for m in LP.DECL.finditer(t)}
    for n in sorted(names):
        if not LP.header_for(n):
            d = defined(n); b = None if d else behind(n)
            if d or b:
                known[n] = ("definition" if d else "code.bin", d or b)
    counts = LP.call_counts(texts.values())
    for n, (_, (_, ps)) in known.items():
        LP._LOW.pop(n, None); counts[n] = len(ps)
        if max((len(c) for t in texts.values() for c in LP.calls(t, n)), default=0) > len(ps):
            LP._LOW[n] = len(ps)
    for w, t in texts.items():
        LP._transform(t, rels[w], counts)
    LP.solve(); how = {}
    for n in names:
        if n in known:
            LP.SOLVED[n] = known[n][1]; how[n] = known[n][0]
        elif LP.header_for(n):
            how[n] = "header"
        elif n in LP.SOLVED and "?" not in LP.SOLVED[n][1] and n not in LP.CONFLICT:
            how[n] = "calls"
        else:
            how[n] = "none"
    return how, counts

def inline(text, heads):
    """the includes of headers that do not exist yet, as local declarations (with the class headers they need)"""
    for h, t in heads.items():
        if (R / h).exists():
            continue
        d = re.search(r'^extern "C" [^\n]*;$', t, re.M)[0]
        text = text.replace('#include "%s"\n' % h[len("include/"):], "", 1)
        incs = "".join('#include "%s"\n' % Path(p).relative_to(R / "include") for p in classes(d)
                       if '#include "%s"' % Path(p).relative_to(R / "include") not in text)
        ls = list(re.finditer(r"^#include [^\n]*\n", text, re.M)); k = ls[-1].end() if ls else 0
        text = text[:k] + incs + d + "\n" + text[k:]
    return text

def classes(decl):
    return sorted({str(O.header_of(w)) for w in re.findall(r"\b(\w+) \*", decl) if w not in PLAIN and O.header_of(w) is not None})

def forms(cs):
    """cs: rows with text and path -> ({where: text with typed local declarations}, {where: {header: text}}, {callee: evidence})"""
    import mangleproto
    texts = {c["where"]: c["text"] for c in cs}; rels = {c["where"]: c["path"] for c in cs}
    how, counts = solve(texts, rels); out, new = {}, {}
    for w, t in texts.items():
        if any(how[m[2]] == "none" for m in LP.DECL.finditer(t)):
            continue
        x, heads, why = LP.transform(t, rels[w], counts)
        for m in list(VA.finditer(x)):
            if LP.va_named(m[2], int(m[3], 16)) == m[0].count(","):
                h = "include/%s/%s.h" % (m[2] if m[2] not in (None, "main") else "main", m[1])
                if not (R / h).exists():
                    heads[h] = ('// a C variadic: the game function stores its argument registers (typedproto.py)\n#ifndef INCLUDE_%s_H\n#define INCLUDE_%s_H\n\n'
                                '#include "types.h"\n\n%s\n\n#endif\n' % (m[1].upper(), m[1].upper(), m[0].strip()))
                    x = x.replace(m[0], "", 1).replace('#include "types.h"\n', '#include "types.h"\n#include "%s"\n' % h[len("include/"):], 1)
        for h in heads:
            d = re.search(r'^extern "C" [^\n]*;$', heads[h], re.M)
            if d:
                heads[h] = heads[h].replace('#include "types.h"\n', '#include "types.h"\n' + "".join(
                    '#include "%s"\n' % Path(p).relative_to(R / "include") for p in classes(d[0])), 1)
        if x != t and all(re.search(r'^extern "C" [^\n]*;$', v, re.M) for v in heads.values()) and not LP.DECL.search(x):
            out[w] = x; new[w] = {h: v for h, v in heads.items() if not (R / h).exists()}
    return out, new, how

def land(cs, attempt, put):
    """landready's step: rows with text and path -> (rows that pass, new headers). The drafts pass with local declarations first;
    then the headers of the passing ones are written and the declarations become their #include, judged again."""
    import protofit
    out, new, _ = forms(cs); rows = {c["where"]: c for c in cs if c["where"] in out}
    tx = {w: inline(out[w], new[w]) for w in rows}; logs = protofit.compile64(tx); first = {}
    for _ in range(6):
        ch = {w: x for w, l in logs.items() if "error:" in l and (x := protofit.draft(tx[w], rows[w]["path"], l)) != tx[w]}
        if not ch:
            break
        tx.update(ch); logs.update(protofit.compile64(ch))
    ready = [rows[w] for w, l in logs.items() if "error:" not in l]
    for c in ready:
        c["text"] = tx[c["where"]]; put(c, c["text"])
    good = attempt(ready) if ready else []; heads = []
    for c in good:
        for h, t in new[c["where"]].items():
            d = re.search(r'^extern "C" [^\n]*;$', t, re.M)[0]
            if d + "\n" in c["text"]:
                if not (R / h).exists():
                    (R / h).parent.mkdir(parents=True, exist_ok=True); (R / h).write_text(t, encoding="utf-8", newline="\n"); heads.append(h)
                elif d not in (R / h).read_text():
                    continue
                c["text"] = c["text"].replace(d + "\n", '#include "%s"\n' % h[len("include/"):], 1)
        put(c, c["text"])
    LP._IDX = None; LP._HF.clear()
    import honesty
    honesty.GREP_CACHE = {}
    ok = attempt(good) if good else []
    print("typedproto: %d drafts, %d typed, %d compile, %d pass, %d new headers" % (len(cs), len(out), len(ready), len(ok), len(heads)), flush=True)
    return ok, heads

def main(argv):
    import collections, landready, landlint, time
    t = time.time(); cs = landready.waiting(); old = landready.refused()
    only = set(Path(argv[1]).read_text().split()) if len(argv) > 1 else {w for w, r in old.items() if "honesty" in r[1] and "variadic" in r[2]}
    cs = [dict(c, path=str(landlint.dest(c))) for c in cs if c["where"] in only]
    out, new, how = forms(cs)
    print("typedproto: %d drafts, %d typed, %.0f s; callees %s; %d new headers" % (
        len(cs), len(out), time.time() - t, dict(collections.Counter(how.values())), len({h for v in new.values() for h in v})))
    return out, new, cs

if __name__ == "__main__":
    if sys.argv[1:2] != ["probe"]:
        print(__doc__); sys.exit(2)
    main(sys.argv[1:])
