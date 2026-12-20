"""handnames.py (g6t875): hand-named scalar members m_unk6C / m_unk_6C -> m_6c, every user rewritten, judged.

landlint drafts and ownerclass folds spell a member by its offset (m_6c); a class that names the same member
m_unk6C refuses the fold ('draft ... C::m_unk6C'), so 596 declarations in 119 headers block typing their classes.
The name carries no meaning beyond the offset, so it is renamed (only where m_<off> is free in the class) and the
users (sources including the header, transitively) are rewritten v->m_unk6C / v.m_unk6C -> m_6c; every user row is
judged on both games (landlint hdrjudge) and a header that loses a row goes back with every source rewritten for it.
  python3 -I tools/g6/handnames.py census|run [HEADER...]
"""
import collections, json, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import ownerclass as O

CLS = re.compile(r"(?:^|\n)[ \t]*(?:class|struct)\s+([A-Za-z_]\w*)\b[^;{]*\{")


def rename_header(t):
    """-> (new text, {old name: new name}) for the HAND members of every class in t whose m_<off> is free"""
    ren = {}; edits = []
    for m in CLS.finditer(t):
        b = O._body(t, m.group(1))
        if not b:
            continue
        s, e = b[1], b[2]; body = t[s:e]
        for h in O.HAND.finditer(body):
            old, off = h.group(3), int(h.group(4), 16)
            new = "m_%x" % off
            if re.search(r"\b%s\b" % new, body) or (old in ren and ren[old] != new):
                continue
            ren[old] = new
            edits.append((s + h.start(3), s + h.end(3), new))
    for a, z, r in sorted(set(edits), reverse=True):
        t = t[:a] + r + t[z:]
    return t, ren


def rename_users(src, ren):
    if not ren:
        return src, 0
    # v->m_unk4 / v.m_unk4 and the bare name inside a member function (implicit this; host64 caught 005DDC08)
    pat = re.compile(r"(->\s*|\.\s*|(?<![\w.>]))(%s)\b" % "|".join(map(re.escape, sorted(ren, key=len, reverse=True))))
    n = [0]
    def f(m):
        n[0] += 1
        return m.group(1) + ren[m.group(2)]
    return pat.sub(f, src), n[0]


def main(argv):
    t0 = time.time()
    cmd = argv[0] if argv else "census"
    heads = [ROOT / a for a in argv[1:]] or sorted(p for p in (ROOT / "include").rglob("*.h")
                                                  if O.HAND.search(p.read_text(encoding="utf-8", errors="replace")))
    import gate
    graph = gate.includes_graph()
    plan = {}
    for p in heads:
        old = p.read_text(encoding="utf-8")
        new, ren = rename_header(old)
        if ren:
            plan[p] = (old, new, ren)
    users = collections.defaultdict(list)
    for p in plan:
        rel = str(p.relative_to(ROOT))
        for s, inc in graph.items():
            if s.startswith("src/") and rel in inc:
                users[ROOT / s].append(p)
    print("handnames %s: %d headers, %d members to rename, %d user sources, %.1f s" % (
        cmd, len(plan), sum(len(x[2]) for x in plan.values()), len(users), time.time() - t0))
    if cmd != "run" or not plan:
        return
    live = set(plan)
    for rnd in (1, 2):
        srcorig = {}
        for p in live:
            p.write_text(plan[p][1], encoding="utf-8", newline="\n")
        nrw = 0
        for sp, hs in users.items():
            hs = [h for h in hs if h in live]
            ren = {}
            for h in hs:
                ren.update(plan[h][2])
            cur = sp.read_text(encoding="utf-8")
            new, k = rename_users(cur, ren)
            if k:
                srcorig[sp] = cur; sp.write_text(new, encoding="utf-8", newline="\n"); nrw += k
        rels = sorted(str(p.relative_to(ROOT)) for p in live)
        r = subprocess.run([sys.executable, "-I", str(HERE / "landlint.py"), "hdrjudge"] + rels, cwd=ROOT, capture_output=True, text=True)
        lost = json.loads(r.stdout.strip().splitlines()[-1])["lost"]
        bad = {ROOT / h for h in rels if lost.get(h)}
        grew = True
        while grew:     # a source rewritten for a losing header goes back, and so do the other headers it uses
            grew = False
            for sp, hs in users.items():
                if sp in srcorig and bad & set(hs) and not set(h for h in hs if h in live) <= bad:
                    bad |= {h for h in hs if h in live}; grew = True
        for sp, hs in users.items():
            if sp in srcorig and bad & set(hs):
                sp.write_text(srcorig.pop(sp), encoding="utf-8", newline="\n")
        for p in bad:
            p.write_text(plan[p][0], encoding="utf-8", newline="\n")
        print("  round %d: %d headers, %d user renames in %d sources; %d kept, %d out" % (
            rnd, len(live), nrw, len(srcorig), len(live) - len(bad), len(bad)))
        if rnd == 1:
            kept = live - bad
            live = set()      # round 2: losers alone are not retried (their users need the rename)
            break
    for p in sorted(set(plan) - kept):
        h = str(p.relative_to(ROOT))
        print("  undo %s: %s" % (h, "; ".join(lost.get(h) or ["shares a rewritten source"])[:160]))
    print("handnames run: %d headers kept, %d undone, %d members renamed, %.1f s" % (
        len(kept), len(plan) - len(kept), sum(len(plan[p][2]) for p in kept), time.time() - t0))


if __name__ == "__main__":
    main(sys.argv[1:])
