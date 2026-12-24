#!/usr/bin/env python3
"""g6t2588: byte-equal drafts that honest.py refuses for their form -> the same code in an honest form.

A draft can equal the game and still not be a match: it stores a vtable by hand, it jumps with goto, or it carries
leftovers of the search (unused locals). This pass rewrites only the form; the compiler decides, and a rewrite is kept
only when it still equals the game (words and aligned 0) and honest.py names no reason.

  vtable  the hand store of a constructor / destructor -> 'C::C(..)' / 'C::~C()' against C's shared header
          (ctorgen.convert); norm() first undoes the search's spellings of this (copies of arg0, a pointer constant of
          the vtable's address, '&this->field' temporaries), which ctorgen does not read. Not part of clean(): 0 of 15
          converted drafts matched, the headers lack the member objects and bases (g6t2588)
  goto    a beam over gototidy.py's rewrites and three more; all 4 finds of 34 rows came within two levels
  dummy   unused locals (compiler warnings #177 / #550) -> deleted
"""
import re

FIELD0 = "M2C_FIELD(%s, s32 **, 0)"
FN = re.compile(r'^(extern "C" [^\n;{]*?\b(\w+)\(([^()\n]*)\))\s*\{\n(.*?)^\}\n?', re.M | re.S)


def split_fn(text):
    """(before, signature, first parameter, body, after) of the draft's function, None without one"""
    ms = [m for m in FN.finditer(text)]
    if len(ms) != 1:
        return None
    m = ms[0]
    p = m.group(3).split(",")[0].split()
    return text[:m.start()], m.group(1), p[-1].lstrip("*") if len(p) > 1 or "*" in m.group(3) else "", m.group(4), text[m.end():]


def pointee1(sig, a0):
    """bytes one step of the first parameter covers"""
    m = re.search(r"\(\s*(?:const )?([\w ]+?)\s*(\*+)\s*%s\b" % re.escape(a0), sig)
    if not m:
        return 0
    if len(m.group(2)) > 1:
        return 4
    return {"u8": 1, "s8": 1, "char": 1, "void": 1, "u16": 2, "s16": 2}.get(m.group(1), 4)


def once(body, x):
    """x is given a value exactly once (a store through it, '*x = ..', is none)"""
    x = re.escape(x)
    n = len(re.findall(r"^[ \t]*(?:(?:const )?[A-Za-z_][\w ]*[ *]+)?%s\s*=(?!=)" % x, body, re.M))
    n += 2 * len(re.findall(r"\(%s = |(?<![\w.>])%s\s*(?:[-+*/|&^]|<<|>>)=|(?:\+\+|--)%s\b|\b%s(?:\+\+|--)|(?<!&)&%s\b(?!->)" % ((x,) * 5), body))
    return n == 1


def sub(body, x, y):
    return re.sub(r"(?<![\w.>])%s\b" % re.escape(x), lambda m: y, body)


def undeclare(body, x):
    return re.sub(r"^[ \t]*(?:const )?[\w ]+?\s*\**\s*\b%s;[ \t]*\n" % re.escape(x), "", body, count=1, flags=re.M)


def norm(text):
    """the draft with the search's spellings of the first parameter and of vtable addresses undone"""
    f = split_fn(text)
    if not f or not f[2]:
        return text
    pre, sig, a0, body, post = f
    # s32 *p = &data_X;  .. &(*p)  ->  &data_X
    for m in list(re.finditer(r"^[ \t]*[A-Za-z_][\w ]*\*\s*(\w+) = (&data_\w+);[ \t]*\n", body, re.M)):
        if once(body, m.group(1)):
            body = body.replace(m.group(0), "", 1)
            body = re.sub(r"&\(\*%s\)" % m.group(1), lambda _: m.group(2), body)
            body = sub(body, m.group(1), m.group(2))
    esz = pointee1(sig, a0)
    body = re.sub(r"\*\((?:const )?void \*\*\)&\(\*%s\) = &?(data_\w+)" % re.escape(a0),
                  lambda m: FIELD0 % a0 + " = &" + m.group(1), body)
    body = re.sub(r"M2C_FIELD\((\w+), const void \*\*, 0\) = &?(data_\w+)", r"M2C_FIELD(\1, s32 **, 0) = &\2", body)
    for _ in range(12):
        old = body
        # T *x = arg0;   and   x = (T) arg0;
        for m in re.finditer(r"^[ \t]*(?:(?:const )?[\w ]+?\s*\*+\s*)?(\w+) = (?:\([^()]*\)\s*)?\(?%s\)?;[ \t]*\n" % re.escape(a0), body, re.M):
            x = m.group(1)
            if x != a0 and once(body, x):
                b = body.replace(m.group(0), "", 1)
                w = pointee_of(body, x)
                if w and w != esz:      # x + N counts in x's elements: only plain uses can be renamed
                    if re.search(r"\b%s\s*(?:[-+]|\[)" % re.escape(x), b):
                        continue
                body = sub(undeclare(b, x), x, a0)
                break
        # T *x = &M2C_FIELD(arg0, T, N);  .. *x
        for m in re.finditer(r"^[ \t]*(?:[A-Za-z_][\w ]*?[\s*]*\*\s*)?(\w+) = (?:\([^()]*\)\s*)?&(M2C_FIELD\(%s, [\w ]+\*+, \w+\));[ \t]*\n" % re.escape(a0), body, re.M):
            x = m.group(1)
            if once(body, x):
                b = undeclare(body.replace(m.group(0), "", 1), x)
                b = re.sub(r"\(\*%s\)|(?<![\w)] )(?<![\w)*])\*%s\b" % (x, x), lambda _: m.group(2), b)
                if not re.search(r"\b%s\b" % x, b):
                    body = b
                    break
        # u8 *x = arg0 + N;  .. M2C_FIELD(x, T, K)
        for m in re.finditer(r"^[ \t]*(?:[\w ]+?\s*\*+\s*)?(\w+) = (?:\(u8 \*\)\s*)?\(?%s \+ (0x[0-9A-Fa-f]+|\d+)\)?;[ \t]*\n" % re.escape(a0), body, re.M):
            x, n = m.group(1), int(m.group(2), 0) * esz
            if esz and once(body, x) and pointee_of(body, x) == 1:
                b = undeclare(body.replace(m.group(0), "", 1), x)
                b = re.sub(r"M2C_FIELD\(%s, ([\w ]+\*+), (\w+)\)" % x,
                           lambda k: "M2C_FIELD(%s, %s, 0x%X)" % (a0, k.group(1), n + int(k.group(2), 0)), b)

                def off(k):
                    v = n + (int(k.group(1) + "1") * int(k.group(2), 0) if k.group(1) else 0)
                    return "(%s + 0x%X)" % (a0, v // esz) if v else a0
                b = re.sub(r"\(%s ([-+]) (0x[0-9A-Fa-f]+|\d+)\)" % x, off, b)
                b = re.sub(r"\b%s\b()()" % x, off, b)
                body = b
                break
        body = re.sub(r"(?<=[(=] )\(%s\)(?=;)|(?<=[(])\(%s\)(?=[,)])" % (a0, a0), a0, body)
        body = re.sub(r"(M2C_FIELD\(\w+, s32 \*\*, 0\)) = \(u8 \*\) \(\(s32 \*\)\(\(u8 \*\)\(&(data_\w+)\) \+ \w+\)\);", r"\1 = &\2;", body)
        # a block around one statement run, no declaration inside
        body = re.sub(r"^([ \t]*)\{\n((?:(?!.*[{}]).*\n)*?)\1\}\n",
                      lambda m: m.group(2) if not re.search(r"^\s*[\w ]+\*?\s*\w+(?: = [^;]*)?;", re.sub(r"^\s*\w+ = ", " (", m.group(2), flags=re.M), re.M) else m.group(0),
                      body, flags=re.M)
        if body == old:
            break
    return pre + sig + " {\n" + body + "}\n" + post


def pointee_of(body, x):
    m = re.search(r"^[ \t]*(?:const )?([\w ]+?)\s*(\*+)\s*%s\s*[;=]" % re.escape(x), body, re.M)
    if not m:
        return 0
    if len(m.group(2)) > 1:
        return 4
    return {"u8": 1, "s8": 1, "char": 1, "void": 1, "u16": 2, "s16": 2}.get(m.group(1).strip(), 4)


# ---------------------------------------------------------------- goto: a beam over gototidy's rewrites
def _merge(body):
    """'if (A) goto L; if (B) goto L;' -> 'if (A || B) goto L;'; -> number of merges"""
    import gototidy as G
    n = 0
    for b, i, _ in list(G.walk(body)):
        while i + 1 < len(b) and isinstance(b[i], str) and isinstance(b[i + 1], str):
            x, y = G.IFGOTO.match(b[i]), G.IFGOTO.match(b[i + 1])
            if not x or not y or x.group(2) != y.group(2):
                break
            b[i:i + 2] = ["if ((%s) || (%s)) goto %s;" % (x.group(1), y.group(1), x.group(2))]
            n += 1
        if i + 1 >= len(b):
            continue
    return n


def _blocks(nodes):
    """every statement list of a parsed body (gototidy.walk names statements only, not the if nodes)"""
    yield nodes
    for n in nodes:
        if isinstance(n, dict):
            for _, sub in n["arms"]:
                yield from _blocks(sub)


def _orelse(body):
    """'if (A) { if (B) goto L; S } else { L: T }' -> 'if (A && !B) { S } else { T }' (T first when S is empty)"""
    import gototidy as G
    for b, i in [(b, i) for b in _blocks(body) for i in range(len(b))]:
        n = b[i]
        if not isinstance(n, dict) or n["kind"] != "if" or len(n["arms"]) != 2 or not n["arms"][1][0].startswith("else {"):
            continue
        for p, q in ((0, 1), (1, 0)):
            src, dst = n["arms"][p][1], n["arms"][q][1]
            m = G.IFGOTO.match(src[0]) if src and isinstance(src[0], str) else None
            if not m or not dst or dst[0] != m.group(2) + ":" or len(G.gotos_to(body, m.group(2))) != 1:
                continue
            a = n["arms"][0][0][4:-3]
            a, rest = (a if p == 0 else G.neg(a)), src[1:]
            if rest:
                b[i] = G.mkif("(%s) && (%s)" % (a, G.neg(m.group(1))), rest, dst[1:])
            else:
                b[i] = G.mkif("(%s) || (%s)" % (G.neg(a), m.group(1)), dst[1:])
            return 1
    return 0


def _entry(body):
    """'goto L; do { S; L: } while (C);' -> 'while (C) { S }'"""
    import gototidy as G
    for b, i, _ in list(G.walk(body)):
        m = G.GOTO.match(b[i]) if i + 1 < len(b) and isinstance(b[i], str) else None
        d = b[i + 1] if m else None
        if isinstance(d, dict) and d["kind"] == "do" and d["arms"][0][1][-1:] == [m.group(1) + ":"] \
                and len(G.gotos_to(body, m.group(1))) == 1 and d["close"].startswith("} while (") and d["close"].endswith(");"):
            b[i:i + 2] = [{"kind": "loop", "arms": [["while (%s) {" % d["close"][9:-2], d["arms"][0][1][:-1]]], "close": "}"}]
            return 1
    return 0


def rewrites(text):
    """gototidy's candidates and the three of this file, texts only"""
    import gototidy as G
    out = [t for _, _, t in G.candidates(text)]
    if G.ngotos(text):
        try:
            pre, body, suf, _ = G.split_func(text)
        except (ValueError, IndexError):
            return out
        for fn in (_merge, _orelse, _entry):
            brow = G.clone(body)
            if fn(brow):
                out.append(G.strip_helpers("\n".join(pre + G.render(brow) + suf)))
    return out


def beam(rows, jobs, width=8, depth=4, cap=90, log=print):
    """rows [(where, sym, text)] of byte-equal drafts with gotos -> {where: text without goto, byte-equal}.
    gototidy keeps one rewrite only when it is equal by itself; here the steps between may differ (the tail copies of
    one label, then of the next), only the result has to be equal."""
    import gototidy as G
    live = {w: [t] for w, s, t in rows}
    sym, seen, done = {w: s for w, s, t in rows}, {w: {t} for w, s, t in rows}, {}
    for k in range(depth):
        todo = []
        for w, ts in live.items():
            new = [t for t in dict.fromkeys(u for t in ts for u in rewrites(t)) if t not in seen[w]]
            new = sorted(new, key=G.ngotos)[:cap]
            seen[w].update(new)
            todo += [(w, sym[w], t) for t in new]
        if not todo:
            break
        got = {}
        for (w, s, t), v in zip(todo, G.judge_all(todo, jobs)):
            if v and v[0] != "error" and v[2] >= 0:
                n = G.ngotos(t)
                if not n and v[1] == 0 and v[2] == 0 and w not in done:
                    done[w] = t
                if n:
                    got.setdefault(w, []).append((v[2] + n, v[1], len(t), t))
        live = {w: [x[3] for x in sorted(g)[:width]] for w, g in got.items() if w not in done}
        log("formclean goto level %d: %d candidates, %d rows done, %d open" % (k + 1, len(todo), len(done), len(live)))
    return done


# ---------------------------------------------------------------- unused locals
UNUSED = re.compile(r'#(?:177|550)-D[^"\n]*"(\w+)"')


def drop_unused(text, log):
    """the locals the compiler names as unused, deleted; a call or a store in the value keeps the line"""
    import gototidy as G
    text = G.strip_helpers(text)
    for x in dict.fromkeys(UNUSED.findall(log)):
        pure = r"(?:[^;()\n]|\((?:[\w ]+\**|[^;()\n]*)\)|M2C_FIELD\([^;\n]*?\))*"
        text = re.sub(r"^[ \t]+(?:(?:const )?[A-Za-z_][\w ]*?[ *]+)?%s(?: = (?!=)(?!.*\b(?!M2C_)\w+\()%s)?;[ \t]*\n" % (re.escape(x), pure), "", text, flags=re.M)
    return text


def clean(items, jobs=8, log=print):
    """[(where, sym, text)] of byte-equal drafts -> {where: honest byte-equal text}; rows no rewrite helps are left out"""
    import tempfile
    from pathlib import Path
    import config, gototidy as G, honest, objcache
    items = [(w, s, t) for w, s, t in items]
    ok = beam([x for x in items if G.ngotos(x[2])], jobs, log=log)
    rows = [(w, s, ok.get(w, t)) for w, s, t in items if w in ok or not G.ngotos(t)]
    out = {}
    with tempfile.TemporaryDirectory() as d:
        for _ in range(4):
            ps = []
            for k, (w, s, t) in enumerate(rows):
                p = Path(d) / ("%d_%d.cpp" % (_, k))
                p.write_text(t, encoding="utf-8")
                ps.append(p)
            why = [honest.reasons(p) for p in ps]
            v = G.judge_all(rows, jobs)
            logs = objcache.build(ps, config.DEFAULT_CC, config.DEFAULT_FLAGS, log=False) if ps else {}
            left = []
            for (w, s, t), p, r, x in zip(rows, ps, why, v):
                if x and x[0] == "match":
                    out[w] = t
                elif x and x[1] == 0 and x[2] == 0 and not r:
                    u = drop_unused(t, logs[str(p)][1] or "")
                    if u != t:
                        left.append((w, s, u))
            rows = left
            if not rows:
                break
    log("formclean: %d byte-equal drafts, %d without goto now, %d honest matches" % (len(items), len(ok), len(out)))
    return out


def main():
    import argparse, json, sys
    from pathlib import Path
    here = Path(__file__).resolve().parent
    sys.path[:0] = [str(here), str(here.parent)]
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("files", nargs="+", help="byte-equal drafts (.cpp with a //! line)")
    ap.add_argument("--out", required=True, help="dir for the honest texts (then structsearch.py offer or hand_judge.py --offer)")
    ap.add_argument("--jobs", type=int, default=8)
    a = ap.parse_args()
    items = []
    for f in a.files:
        t = Path(f).read_text(encoding="utf-8")
        m = re.search(r"^//! (\S+) (\S+)", t, re.M)
        if m:
            items.append((m.group(1), m.group(2), t))
    Path(a.out).mkdir(parents=True, exist_ok=True)
    for w, t in clean(items, a.jobs).items():
        (Path(a.out) / (w.replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
        print("clean", w)


if __name__ == "__main__":
    main()
