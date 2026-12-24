#!/usr/bin/env python3
"""landerr.py (g6t2417): second try for the converted drafts a landing round could not compile.

landlint fix/proto put such a draft back and keep the failed text (landlint_fix_errs.json, landlint_proto_errs.json).
Here: (1) #20 'identifier "X" is undefined' in a round-made header or the draft: add the forward declaration or the
#include of the one header that defines X; (2) errfix2 (retype at the declaration, never a cast) on what still fails.
A text is kept only if it compiles, matches on both games and passes landlint.final_ok; anything else is put back.
  G6_AGENT=ID python3 -I tools/g6/landerr.py      (in the worktree, after landround.py run)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, json, os, re, subprocess, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
UNDEF = re.compile(r'"([^"\n]+)", line \d+: Error:\s+#20: identifier "(\w+)" is undefined')

def definer(name):
    """(header, keyword) of the one include/ header that defines class/struct name, else None."""
    r = subprocess.run(["git", "grep", "--untracked", "-E", r"^[ \t]*(typedef )?(class|struct) %s\b[^;]*(\{|$)" % name,
                        "--", "include"], cwd=ROOT, capture_output=True, text=True)
    hits = {}
    for l in r.stdout.splitlines():
        f, _, d = l.partition(":")
        hits[f] = "class" if re.search(r"\bclass\b", d) else "struct"
    return next(iter(hits.items())) if len(hits) == 1 else None

def declare(path, name, made):
    """make name known in file path (a draft or a header this round made); True if the file changed."""
    rel = os.path.relpath(path, ROOT)
    if rel.startswith("include/") and rel not in made:
        return False                    # a tracked header: its change needs hdrusers, not this step
    d = definer(name)
    if not d or d[0] == rel:
        return False
    text = Path(path).read_text()
    by_value = re.search(r"\b%s\b(?!\s*[*&;:])\s+\w+|:\s*(public\s+)?%s\b|\b%s::" % (name, name, name), text)
    line = '#include "%s"' % d[0][len("include/"):] if by_value or rel.startswith("src/") else "%s %s;" % (d[1], name)
    if line in text.split("\n"):
        return False
    lines = text.split("\n")
    at = max([i for i, l in enumerate(lines) if l.startswith("#include")] or
             [i for i, l in enumerate(lines) if l.startswith("#pragma once")] or [-1])
    lines.insert(at + 1, line)
    Path(path).write_text("\n".join(lines))
    return True

def typed_protos(H, heads):
    """the honesty-held drafts with their (...) and local prototypes turned into the typed shared ones ({path: text});
    headers written for that are noted in heads ({path: old text or None})."""
    import honesty, landlint_proto
    counts = landlint_proto.call_counts((ROOT / c["path"]).read_text() for c in H)
    out = {}
    honesty.GREP_CACHE = {}
    for c in H:
        t0 = (ROOT / c["path"]).read_text()
        new, hs, _ = landlint_proto.transform(landlint_proto.local_decls(t0, c["path"]), c["path"], counts)
        for hp, ht in hs.items():
            heads.setdefault(hp, (ROOT / hp).read_text() if (ROOT / hp).exists() else None)
            (ROOT / hp).parent.mkdir(parents=True, exist_ok=True); (ROOT / hp).write_text(ht)
        if new != t0:
            out[c["path"]] = new
    honesty.GREP_CACHE = None
    return out

def main():
    import landlint, landround, objcache, hdrfresh
    T = landround.state()
    cs = json.loads((T / "cands.json").read_text())
    by = {c["path"]: c for c in cs}
    made = set(json.loads(landlint.record_path().read_text())["made"]) | landround.untracked()
    work = {}
    for f in ("landlint_fix_errs.json", "landlint_proto_errs.json"):
        for p, (lg, text) in json.loads((ROOT / f).read_text()).items():
            rel = p[p.find("src/"):] if "src/" in p else p
            if rel in by and by[rel].get("fixed") is not True:
                work[rel] = text
    heads = {}
    reasons = {r["where"]: r["group"] for r in csv.DictReader(open(T / "reasons.tsv"), delimiter="\t")}
    work.update(typed_protos([c for c in cs if reasons.get(c["where"]) == "honesty"], heads))
    before = {p: (ROOT / p).read_text() for p in work}
    for p, t in work.items():
        (ROOT / p).write_text(t)
    ok, bad = [], list(work)
    for rnd in range(4):
        hdrfresh.forget()
        res = objcache.build([ROOT / p for p in bad], log=False)
        n, again = 0, []
        for p in bad:
            o, lg = res[str(ROOT / p)]
            if o and "Error:" not in (lg or ""):
                ok.append(p); continue
            again.append(p)
            for f, name in set(UNDEF.findall(lg or "")):
                f = Path(f) if os.path.isabs(f) else ROOT / f
                rel = os.path.relpath(f, ROOT)
                if rel.startswith("include/") and f.exists():
                    heads.setdefault(rel, f.read_text())
                n += declare(f, name, made)
        bad = again
        print("declare round %d: %d compile, %d fail, %d declarations added" % (rnd, len(ok), len(bad), n), flush=True)
        if not n:
            break
    S = Path(os.environ.get("G6_TMP") or f"{_G6_ROOT}/tmp/%s" % os.environ["G6_AGENT"]) / "landerr"
    (S / "in").mkdir(parents=True, exist_ok=True)
    rows = []
    for p in bad:
        q = S / "in" / (by[p]["where"].replace(":", "_") + ".cpp"); q.write_text((ROOT / p).read_text()); rows.append((p, q))
    (S / "list.tsv").write_text("".join("%s\t%s\n" % (by[p]["where"], q) for p, q in rows))
    if rows:
        subprocess.run([sys.executable, "-I", str(HERE / "errfix2.py"), str(S / "list.tsv"), str(S / "out")], cwd=ROOT,
                       capture_output=True, text=True)
        for p, q in rows:
            got = S / "out" / q.name
            if got.exists():
                (ROOT / p).write_text(got.read_text()); ok.append(p)
    W = [by[p] for p in ok]
    hdrfresh.forget()
    got = landlint.judge_rows(W) if W else {}
    h = landlint.host64_of(ok) if ok else {}
    n = collections.Counter(); good = []
    for c in W:
        j = got[c["where"]]
        why = "judge %s/%s" % j if j != ("match", "match") else \
              ("host64 " + ",".join(h[c["path"]]) if h.get(c["path"]) else landlint.final_ok(c, ROOT))
        n[why or "clean"] += 1
        if not why:
            c["fixed"] = True; c.pop("why", None); c.pop("proto_why", None); good.append(c["path"])
            c["heads"] = sorted(set(c.get("heads") or []) | {f for f in made if f.startswith("include/") and '"%s"' % f[8:] in (ROOT / c["path"]).read_text()})
    for p in work:
        if p not in good:
            (ROOT / p).write_text(before[p])
    (T / "cands.json").write_text(json.dumps(cs))
    rs = list(csv.DictReader(open(T / "reasons.tsv"), delimiter="\t"))
    W2 = {by[p]["where"] for p in good}
    with open(T / "reasons.tsv", "w") as f:
        f.write("where\tsize\tgroup\tdetail\n")
        for r in rs:
            if r["where"] in W2:
                r["group"], r["detail"] = "clean", ""
            f.write("%s\t%s\t%s\t%s\n" % (r["where"], r["size"], r["group"], r["detail"]))
    print("landerr: %d failed texts, %d compile, results %s" % (len(work), len(ok), dict(n)))

if __name__ == "__main__":
    main()
