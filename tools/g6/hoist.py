"""hoist top-level struct/class definitions out of src/*.cpp into include/ headers.

  python3 -I tools/g6/hoist.py stat                 # counts: names, identical dups, conflicts, existing headers
  python3 -I tools/g6/hoist.py run [--mod M] [--limit N]   # rewrite sources (the .cpp gets #include of the header)
header placement: one definition shape -> include/<Module>/<Name>.h (module = src top dir), or include/<Name>.h
when files of several modules share it. A name that exists in include/ already (any header) is never redefined:
the cpp definition is dropped when identical to the header's, else reported as a conflict and left alone.
"""
import re, sys, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
HEAD = re.compile(r"^(?:typedef\s+)?(class|struct)\s+(\w+)\s*(:[^;{]*)?\{", re.M)


def blank(t):
    """comments and string/char literals replaced by spaces, same length"""
    return re.sub(r"//[^\n]*|/\*.*?\*/", lambda m: re.sub(r"[^\n]", " ", m.group(0)), t, flags=re.S)


NS = re.compile(r"namespace\s+(\w+)\s*\{")


def top_defs(raw):
    """[(start, end, kind, name, text, blanked, ns)] for definitions at brace depth 0 or only inside
    namespaces (ns = tuple of names); end is after ';'"""
    t = blank(raw)
    marks = {m.start(): m for m in HEAD.finditer(t)}
    nsm = {m.end() - 1: m.group(1) for m in NS.finditer(t)}
    stack = []  # None for a plain brace, name for a namespace
    i = 0
    n = len(t)
    res = []
    while i < n:
        c = t[i]
        allns = all(x is not None for x in stack)
        if i in marks and allns:
            m = marks[i]
            j = m.end() - 1
            dd = 0
            while j < n:
                if t[j] == "{":
                    dd += 1
                elif t[j] == "}":
                    dd -= 1
                    if dd == 0:
                        break
                j += 1
            k = t.find(";", j)
            if k < 0 or t[j + 1:k].strip():
                i = j + 1
                continue
            res.append((m.start(), k + 1, m.group(1), m.group(2), raw[m.start():k + 1], t[m.start():k + 1],
                        tuple(x for x in stack)))
            i = k + 1
            continue
        if c == "{":
            stack.append(nsm.get(i))
        elif c == "}":
            if stack:
                stack.pop()
        i += 1
    return res


def sk(d):
    return norm(d[5]) + "|" + "::".join(d[6])


DECL = re.compile(r"^[\w:<>*&~\s,]+\([^{}]*\)\s*(?:const)?\s*;\s*(?://.*)?$")


def merge(texts):
    """union of single-line member-function declarations over variants of one class, or None"""
    base = texts[0].split("\n")
    have = {norm(l) for l in base}
    extra = []
    for t in texts[1:]:
        for l in t.split("\n"):
            if norm(l) in have:
                continue
            if not DECL.match(l.strip()):
                return None
            have.add(norm(l))
            extra.append(l)
    # base lines absent from some variant must be declarations too (checked symmetric)
    for t in texts[1:]:
        ts = {norm(l) for l in t.split("\n")}
        for l in base:
            if norm(l) not in ts and not DECL.match(l.strip()):
                return None
    if not extra:
        return None
    k = max(i for i, l in enumerate(base) if l.strip().startswith("}"))
    return "\n".join(base[:k] + extra + base[k:])


def norm(b):
    return re.sub(r"\s+", " ", b).strip()


def header_names():
    inc = {}
    for p in (ROOT / "include").rglob("*.h"):
        t = blank(p.read_text(errors="replace"))
        for m in HEAD.finditer(t):
            inc.setdefault(m.group(2), []).append(p)
    return inc


def collect(mod=None):
    defs = collections.defaultdict(list)  # name -> [(path, def)]
    for p in sorted((ROOT / "src").rglob("*.cpp")):
        rel = p.relative_to(ROOT / "src")
        if mod and rel.parts[0] != mod:
            continue
        for d in top_defs(p.read_text(errors="replace")):
            defs[d[3]].append((p, d))
    return defs


def hdr_rel(name, mods, inc_one):
    return f"{name}.h" if len(mods) > 1 else f"{sorted(mods)[0]}/{name}.h"


def inc_line(hp, ns):
    o = "".join("}" for _ in ns)
    r = "".join(f"namespace {x} {{" for x in ns)
    return (o + "\n" if ns else "") + f'#include "{hp}"' + ("\n" + r if ns else "")


def make_header(name, d, deps, comment):
    g = "HOIST_" + re.sub(r"\W", "_", name).upper() + "_H"
    out = [f"#ifndef {g}", f"#define {g}", "", '#include "types.h"']
    for kind, dep, hp in deps:
        out.append(f'#include "{hp}"' if kind == "inc" else "")
    for kind, dep, hp in deps:
        if kind == "fwd":
            out.append(f"struct {dep};")
    out.append("")
    if comment:
        out.append(comment.rstrip("\n"))
    ns = d[6]
    out += [f"namespace {x} {{" for x in ns]
    out.append(d[4].rstrip())
    out += ["}" for x in ns]
    out += ["", "#endif", ""]
    return "\n".join(l for i, l in enumerate(out) if not (l == "" and i and out[i - 1] == "" and False)) 


def deps_of(n, body, names, placed):
    deps = []
    words = set(re.findall(r"\b\w+\b", body))
    for o in sorted((names & words) - {n}):
        uses = [m for m in re.finditer(r"\b" + re.escape(o) + r"\b", body)]
        if all(re.match(r"\s*[*&]", body[m.end():]) for m in uses):
            deps.append(("fwd", o, None))
        else:
            deps.append(("inc", o, placed[o]))
    return deps


FORCE = "--force" in sys.argv


def run(mod, limit, only=None):
    """only (g6t1153, landlint fix): rewrite just these source paths; the shape vote still sees all of src/"""
    defs = collect(mod)
    alldefs = collect() if mod else defs
    if only is not None:
        only = {Path(p).resolve() for p in only}
        defs = {n: [(p, d) for p, d in v if p.resolve() in only] for n, v in defs.items()}
        defs = {n: v for n, v in defs.items() if v}
    inc = header_names()
    # chosen shape per name: majority over ALL src defs
    chosen = {}
    placed = {}
    merged = {}
    for n, v in alldefs.items():
        c = collections.Counter(sk(d) for _, d in v)
        shape = c.most_common(1)[0][0]
        mods = {p.relative_to(ROOT / "src").parts[0] for p, _ in v}
        vt = {}
        for _, d in v:
            vt.setdefault(sk(d), d)
        for q in inc.get(n, []):
            for top in top_defs(q.read_text(errors="replace")):
                if top[3] == n:
                    vt.setdefault(sk(top), top)
        mg = None
        if len(vt) > 1 and len({x[6] for x in vt.values()}) == 1:
            order = [vt[shape]] if shape in vt else []
            order += [x for k2, x in vt.items() if k2 != shape]
            mg = merge([x[4] for x in order])
            if mg:
                merged[n] = (order[0], mg)
        chosen[n] = (shape, mods)
        placed[n] = hdr_rel(n, mods, None)
    for n, ps in inc.items():
        placed.setdefault(n, str(ps[0].relative_to(ROOT / "include")))
    names = set(placed)
    written = set()
    changed = 0
    skipped = collections.Counter()
    files = {}
    for n, v in defs.items():
        for p, d in v:
            files.setdefault(p, []).append((n, d))
    for p, items in sorted(files.items()):
        if limit and changed >= limit:
            break
        raw = p.read_text(errors="replace")
        edits = []
        for n, d in items:
            shape, mods = chosen[n]
            if n in merged:
                hp = placed[n]
                if n not in written:
                    written.add(n)
                    base = merged[n][0]
                    dd = base[:4] + (merged[n][1], base[5], base[6])
                    hf = ROOT / "include" / hp
                    hf.parent.mkdir(parents=True, exist_ok=True)
                    hf.write_text(make_header(n, dd, deps_of(n, dd[4], names, placed), ""))
                edits.append((d[0], d[1], inc_line(hp, d[6]), None))
                continue
            if n in inc:
                hp = placed[n]
                # existing header: drop only if identical shape
                ok = any(sk(top) == sk(d) for q in inc[n] for top in top_defs(q.read_text(errors="replace")) if top[3] == n)
                if not ok and not FORCE:
                    skipped["conflict-existing"] += 1
                    continue
                edits.append((d[0], d[1], inc_line(hp, d[6]), None))
                continue
            if sk(d) != shape:
                skipped["conflict-shape"] += 1
                continue
            hp = placed[n]
            hf = ROOT / "include" / hp
            if not hf.exists():
                body = d[5]
                deps = deps_of(n, body, names, placed)
                # comment lines directly above the definition
                pre = raw[:d[0]]
                mc = re.search(r"((?:^[ \t]*//[^\n]*\n)+)\s*$", pre, re.M)
                comment = mc.group(1) if mc and mc.end() == len(pre.rstrip("\n")) + 0 else ""
                hf.parent.mkdir(parents=True, exist_ok=True)
                hf.write_text(make_header(n, d, deps, ""))
            edits.append((d[0], d[1], inc_line(hp, d[6]), None))
        if not edits:
            continue
        for a, b, rep, _ in sorted(edits, reverse=True):
            raw = raw[:a] + rep + raw[b:]
        p.write_text(raw)
        changed += 1
    print("files changed", changed, dict(skipped))


def main():
    cmd = sys.argv[1]
    if cmd == "run":
        a = sys.argv[2:]
        mod = a[a.index("--mod") + 1] if "--mod" in a else None
        lim = int(a[a.index("--limit") + 1]) if "--limit" in a else 0
        run(mod, lim)
        return
    defs = collect()
    inc = header_names()
    shapes = {n: collections.Counter(sk(d) for _, d in v) for n, v in defs.items()}
    conf = [n for n, c in shapes.items() if len(c) > 1]
    print("names", len(defs), "defs", sum(len(v) for v in defs.values()), "conflicting", len(conf),
          "in include already", sum(1 for n in defs if n in inc))
    if cmd == "stat":
        for n in conf[:15]:
            print(" conflict", n, [(str(p.relative_to(ROOT / "src")), len(sk(d))) for p, d in defs[n]][:4])


if __name__ == "__main__":
    main()
