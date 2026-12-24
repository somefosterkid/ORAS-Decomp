"""g6t1357: const-local variants of one kept draft (lessons g6t1311-1327, 1338, 1340, 1342: pool order and mov/operand order
come from constants and arguments held in locals). Game-independent text edits; hand_judge --screen or --trial judges them.

  constforms.py WHERE --out DIR     write the variants of WHERE's kept draft; then: hand_judge.py WHERE --screen DIR/*.cpp
  constforms.py --trial WHERE...    generate and judge all rows in one batch (no offer); prints rows that match or get closer
  constforms.py --near N            print N open rows near a match (aligned 1-8, words <= 24, work scope)

Forms (one edit per variant, plus 'all' for a kind): a literal call argument through 'const u32 &k = 1U;' (kref) or a named
local (kval); a member / address argument of a call that opens its statement read into a local first (arg) or at the top of
the function (top, addresses and parameters only); the operands of one commutative operator swapped (swap).
"""
import argparse, random, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import cxxmut, permute  # noqa

LIMIT = 40
NOCALL = set("if while for switch return sizeof catch new delete static_cast reinterpret_cast const_cast".split())
LIT = re.compile(r"^(0x[0-9a-fA-F]+|[1-9]\d*|0)[uU]?$")
FLT = re.compile(r"^\d+\.\d*f$")
PLAIN = re.compile(r"^&?[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)+$|^&[A-Za-z_]\w*$")


def calls(body):
    """[(name position, [(arg start, arg end)])] of the calls in BODY"""
    out = []
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\(", body):
        if m.group(1) in NOCALL:
            continue
        depth, i, last, args = 1, m.end(), m.end(), []
        while i < len(body) and depth:
            c = body[i]
            depth += c in "([" 
            depth -= c in ")]"
            if depth == 1 and c == "," or not depth:
                args.append((last, i))
                last = i + 1
            i += 1
        if not depth:
            out.append((m.start(), args))
    return out


def simple(e):
    """an expression worth a local of its own: no call, no side effect, no string"""
    return not re.search(r"[A-Za-z_>\]]\s*\((?!\s*\*)|\+\+|--|(?<![=!<>])=(?!=)|[\"']", e)


def statement(body, at):
    """start of the statement holding AT, and the text before AT in it"""
    s = max(body.rfind(c, 0, at) for c in ";{}") + 1
    while s < len(body) and body[s] in " \t\r\n":
        s += 1
    return s, body[s:at]


def forms(body, params=()):
    """[(label, new body)]; honest C++ only, hoisting never crosses a condition or an earlier call"""
    out, kinds = [], {}
    for at, args in calls(body):
        s, before = statement(body, at)
        if re.search(r"\b(if|else|while|for|case|default)\b|&&|\|\||\?|//|/\*", before) or before.count("(") != before.count(")"):
            continue
        opens = "(" not in before     # nothing runs between a local above the statement and the call
        for a, b in args:
            e = body[a:b].strip()
            a += len(body[a:b]) - len(body[a:b].lstrip())
            b = a + len(e)
            if LIT.match(e) or FLT.match(e):
                typ = "f32" if FLT.match(e) else "u32" if e[-1] in "uU" else "int"
                kinds.setdefault("kref", []).append((s, a, b, "const %s &{n} = %s;" % (typ, e)))
                kinds.setdefault("kval", []).append((s, a, b, "%s {n} = %s;" % (typ, e)))
            elif opens and e and e != "this" and simple(e):
                decl = "__typeof__(%s) {n} = %s;" % (e, e)
                kinds.setdefault("arg", []).append((s, a, b, decl))
                if re.match(r"^&[A-Za-z_]\w*$", e):
                    top = len(body) - len(body.lstrip())
                    kinds.setdefault("top", []).append((top, a, b, decl))

    for m in re.finditer(r"\bif \(([^()&|?;]+?) (==|!=|<=|>=|<|>) ([^()&|?;]+?)\)\s*\{?", body):
        s, before = statement(body, m.start())
        a, b = m.group(1).strip(), m.group(3).strip()
        if before or "else" in body[max(0, s - 6):s] or not (simple(a) and simple(b)):
            continue
        for side, grp in ((a, 1), (b, 3)):
            if not (LIT.match(side) or FLT.match(side)):
                kinds.setdefault("cmp", []).append((s, m.start(grp), m.end(grp), "__typeof__(%s) {n} = %s;" % (side, side)))
            else:
                kinds.setdefault("cmpk", []).append((s, m.start(grp), m.end(grp), "int {n} = %s;" % side))

    def apply(edits):
        t = body
        pieces = []
        for i, (s, a, b, decl) in enumerate(edits):
            pieces.append((a, b, "cf%d_" % i))
            pieces.append((s, s, decl.format(n="cf%d_" % i) + "\n    "))
        for a, b, new in sorted(pieces, key=lambda p: (p[0], p[1]), reverse=True):
            t = t[:a] + new + t[b:]
        return t

    for kind, edits in kinds.items():
        if len(edits) > 1:
            out.append((kind + "-all", apply(edits)))
        out += [("%s-%d" % (kind, i), apply([e])) for i, e in enumerate(edits)]
    for p in params:
        if re.search(r"\b%s\b" % re.escape(p), body) and not re.search(r"(&\s*%s\b|\b%s\s*(=[^=]|\+\+|--))" % (p, p), body):
            new = re.sub(r"(?<![\w.>])%s\b" % re.escape(p), "cfp_", body)
            top = len(new) - len(new.lstrip())
            out.append(("top-" + p, new[:top] + "__typeof__(%s) cfp_ = %s;\n    " % (p, p) + new[top:]))
    for seed in range(60):
        new = cxxmut.m_commute(cxxmut.Body(body), random.Random(seed))
        if new:
            out.append(("swap-%d" % seed, new))
    seen, uniq = {body}, []
    for label, t in out:
        if t not in seen:
            seen.add(t)
            uniq.append((label, t))
    return uniq[:LIMIT]


def variants(text, where):
    for w, _, _, head, o, c in permute.definitions(text):
        if w != where:
            continue
        sig = text[head:o]
        inner = sig[sig.find("(") + 1:sig.rfind(")")]
        params = [m.group(1) for m in (re.search(r"[\s*&]([A-Za-z_]\w*)\s*$", p) for p in inner.split(",")) if m]
        return [(l, text[:o + 1] + b + text[c:]) for l, b in forms(text[o + 1:c], params)]
    return []


def near(n, table):
    import bestof, workscope
    rows = [(int(r["aligned"]), int(r["diffs"]), w) for w, r in table.items()
            if r["status"] == "differ" and (r.get("aligned") or "").isdigit() and (r.get("diffs") or "").isdigit()
            and 1 <= int(r["aligned"]) <= 8 and int(r["diffs"]) <= 24 and workscope.in_work_scope(w, HERE.parents[1])]
    rows.sort(key=lambda x: (x[0], x[1], x[2]))
    return [w for _, _, w in rows[:n]]


def write(where, row, out):
    text = Path(row["path"]).read_text(encoding="utf-8", errors="replace")
    out.mkdir(parents=True, exist_ok=True)
    paths = []
    for label, t in variants(text, where):
        p = out / ("%s_%s.cpp" % (re.sub(r"\W", "_", where), label))
        p.write_text(t)
        paths.append(p)
    return paths


def trial(wheres, table, out):
    import bestof, hand_judge
    drafts, info = [], []
    for w in wheres:
        if w not in table:
            print("%s: not in best.tsv" % w)
            continue
        base = Path(table[w]["path"])
        for p in [base] + write(w, table[w], out):
            try:
                text, sym = hand_judge.prep(w, str(p))
            except SystemExit as e:
                print("%s: %s" % (w, str(e)[:120]))
                break
            drafts.append((w, sym, text))
            info.append((w, p))
    res = {}
    for (w, p), g in zip(info, bestof.judge(drafts, "g6t1357")):
        res.setdefault(w, []).append((hand_judge.score(g) if g else (3, 0, 0), str(p), g))
    matched = closer = 0
    for w, l in res.items():
        base, rest = l[0], l[1:]
        good = [x for x in rest if x[0] < base[0]]
        if not good:
            continue
        k, p, g = min(good, key=lambda x: (x[0], x[1]))
        if g[1] in ("match", "match?"):
            matched += 1
        else:
            closer += 1
        al = lambda x: "match" if x[0] < 0 else "%s/%s" % (x[1], x[2])
        print("%s aligned/words %s -> %s %s" % (w, al(base[0]), al(k), p))
    print("rows %d variants %d: matched %d closer %d" % (len(res), len(drafts) - len(res), matched, closer))


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("where", nargs="*")
    ap.add_argument("--out", default="/dev/shm/constforms")
    ap.add_argument("--trial", action="store_true")
    ap.add_argument("--near", type=int)
    a = ap.parse_args(argv)
    import bestof
    table = bestof.table()
    if a.near:
        print(" ".join(near(a.near, table)))
    elif a.trial:
        trial(a.where, table, Path(a.out))
    else:
        for w in a.where:
            print("%s: %d variants in %s" % (w, len(write(w, table[w], Path(a.out))), a.out))


if __name__ == "__main__":
    main()
