#!/usr/bin/env python3
"""landround.py: one landing round over matched rows that are not in src (g6t1466).

  landround.py run [WHEREFILE]   stage, fix, mint, fix, proto, protoloop, sharedobj, drafttype (with WHEREFILE), reasons
  landround.py hdr               prove the round's tracked header changes with hdrusers (the rest goes back to HEAD)
  landround.py land [--dry]      judge the clean rows in both games, record.py, commit (trailer Worker: agent id)
  landround.py minted            list the headers the round made that nothing uses (after landlint.py unstage)

State lives in the RAM temp dir, AGENT/landround/ (record.json = every untracked file the round created), so run the steps
one after the other inside the own worktree with G6_AGENT set."""
import collections, csv, json, os, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import landlint
AGENT = os.environ.get("G6_AGENT") or ""
L = "tools/g6/landlint.py"

def state():
    T = landlint.record_path().parent
    T.mkdir(parents=True, exist_ok=True)
    return T

def git(*a, root=None):
    return subprocess.run(["git", *a], cwd=root or R, capture_output=True, text=True, check=True).stdout

def untracked(root=None):
    return {f for f in git("ls-files", "-o", "--exclude-standard", "-z", "--", "src", "include", root=root).split("\0") if f}

def note_made(before, root=None, record=None):
    """add the untracked files that appeared since before to the round record."""
    record = record or landlint.record_path()
    rec = json.loads(record.read_text()) if record.exists() else {"root": str(root or R), "made": []}
    rec["made"] = sorted(set(rec["made"]) | (untracked(root) - before))
    record.parent.mkdir(parents=True, exist_ok=True)
    record.write_text(json.dumps(rec))

def step(tag, *a):
    t = time.time()
    r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", *a], cwd=R, capture_output=True, text=True)
    (state() / ("r_%s.log" % tag)).write_text(r.stdout + r.stderr)
    print("== %s rc %d %.0f s" % (tag, r.returncode, time.time() - t), (r.stdout + r.stderr)[-900:] if r.returncode else "", flush=True)
    if r.returncode:
        sys.exit("STAGE FAILED " + tag)
    return r.stdout

def cmd_run(wherefile=None):
    import workscope, host64
    T = state(); t0 = time.time()
    before = untracked()
    only = None
    if wherefile:
        only = set(Path(wherefile).read_text().split())
    cs = landlint.candidates(); k0 = len(cs)
    cs = [c for c in cs if workscope.in_work_scope(c["where"]) and (only is None or c["where"] in only)]
    tracked = set(git("ls-files", "src").split())
    G = []
    for c in cs:
        d = dict(where=c["where"], sym=c["sym"], origin=c["origin"], path=str(landlint.dest(c)), flags=c["flags"],
                 **({"replaces": c["replaces"]} if c.get("replaces") else {}))
        if d["path"] in tracked:
            print("tracked path, skipped", d["path"]); continue
        G.append((d, c["text"]))
    print("collected", k0, "staged", len(G), flush=True)
    def reset():
        for c, t in G:
            (R / c["path"]).parent.mkdir(parents=True, exist_ok=True); (R / c["path"]).write_text(t)
        (R / "landlint_cands.json").write_text(json.dumps([dict(c) for c, _ in G]))
    try:
        reset(); step("fix1", L, "fix"); step("mint", "tools/g6/sharedmint.py"); reset()
        step("fix2", L, "fix"); step("proto", L, "proto"); step("protoloop", L, "protoloop", "--failed")
        step("sharedobj", "tools/g6/sharedobj.py", "run")
        done = {l.split("\t")[0] for l in (R / "sharedobj.tsv").read_text().split("\n")[:-1] if l.split("\t")[1] == "done"}
        paths = [c["path"] for c in json.loads((R / "landlint_cands.json").read_text()) if c["where"] in done]
        if paths:
            step("proto2", L, "proto", "--retype", *paths)
        if only is not None:
            step("drafttype", "tools/g6/drafttype.py")
        step("reasons", L, "reasons", "reasons.tsv")
    finally:
        note_made(before)
    cs = json.loads((R / "landlint_cands.json").read_text())
    (T / "cands.json").write_text(json.dumps(cs))
    (T / "reasons.tsv").write_text((R / "reasons.tsv").read_text())
    res, _ = host64.scan([c["path"] for c in cs]); D = {}
    for c in cs:
        lines = (R / c["path"]).read_text(errors="replace").split("\n")
        D[c["where"]] = [[f, l, col, k, lines[l - 1].strip()[:260] if f == c["path"] and 0 < l <= len(lines) else ""]
                         for f, l, col, k in res[c["path"]]]
    (T / "diag.json").write_text(json.dumps(D))
    n = collections.Counter(); b = collections.Counter()
    for r in csv.DictReader(open(T / "reasons.tsv"), delimiter="\t"):
        n[r["group"]] += 1; b[r["group"]] += int(r["size"])
    for g, k in n.most_common(40):
        print(k, b[g], g)
    print("rows", sum(n.values()), sum(b.values()), "total %.0f s" % (time.time() - t0))

def cmd_hdr():
    T = state(); S = T / "st"; O = T / "hu"
    changed = git("diff", "--name-only", "HEAD", "--", "include", "src").split()
    new = sorted(untracked())
    for f in changed + new:
        (S / f).parent.mkdir(parents=True, exist_ok=True); (S / f).write_bytes((R / f).read_bytes())
    for f in changed:
        (R / f).write_text(git("show", "HEAD:" + f))
    H = [f for f in changed if f.startswith("include/")]; O.mkdir(exist_ok=True)
    print("changed", len(changed), "new", len(new), "headers", len(H), flush=True)
    for k in range(4):
        if not H:
            break
        r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", "tools/g6/hdrusers.py", str(S), str(O), *H],
                           cwd=R, capture_output=True, text=True)
        print("pass", k); print(r.stdout[-6000:], r.stderr[-600:], flush=True)
        rows = [l.split("\t") for l in (O / "hdrusers.tsv").read_text().split("\n")[1:] if l]
        H = [x[0] for x in rows if x[1] == "0"]
        if not any(x[1] == "1" for x in rows):
            break

def closure(paths, extra):
    """the files of extra that paths reach by #include."""
    out, todo = set(), list(paths)
    while todo:
        for i in landlint.INCLUDE_RE.findall((R / todo.pop()).read_text(errors="replace")):
            f = "include/" + i
            if f in extra and f not in out:
                out.add(f); todo.append(f)
    return out

def cmd_land(*opt):
    import match
    T = state()
    S = {r["where"]: r for r in csv.DictReader(open(T / "reasons.tsv"), delimiter="\t")}
    led = landlint.listed()
    W = [c for c in json.loads((T / "cands.json").read_text())
         if S.get(c["where"], {}).get("group") == "clean" and match.canon_where(c["where"]) not in led and not c.get("replaces")]
    got = landlint.judge_rows(W); h = landlint.host64_of([c["path"] for c in W]); good = []; held = []
    for c in W:
        why = "judge %s/%s" % got[c["where"]] if got[c["where"]] != ("match", "match") else \
              ("host64 " + ",".join(h[c["path"]]) if h.get(c["path"]) else landlint.final_ok(c, R))
        (held if why else good).append(dict(c, why=why) if why else c)
    H = closure([c["path"] for c in good], untracked())
    for c in held:
        print("held", c["where"], c["why"])
    size = sum(int(S[c["where"]]["size"]) for c in good)
    print("clean unlanded", len(W), "good", len(good), size, "B, new headers", len(H))
    (T / "good.json").write_text(json.dumps(dict(good=[c["where"] for c in good], headers=sorted(H))))
    if "--dry" in opt or not good:
        return
    r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", "tools/g6/record.py", *[c["path"] for c in good]],
                       cwd=R, capture_output=True, text=True)
    print([l for l in r.stdout.split("\n") if l.startswith("record:")], r.stderr[-300:])
    changed = git("diff", "--name-only", "HEAD", "--", "include", "src").split()
    git("add", *[c["path"] for c in good], *sorted(H), *changed, "config/as-v1.4/matched.csv")
    git("-c", "user.name=" + AGENT, "-c", "user.email=%s@gen6.local" % AGENT, "commit", "-q",
        "-m", "%d clean rows of a landing round\n\nWorker: %s" % (len(good), AGENT))
    print("committed", git("log", "--oneline", "-1").strip())

def cmd_minted():
    landlint.unstage_minted(R)

def main(argv):
    cmds = dict(run=cmd_run, hdr=cmd_hdr, land=cmd_land, minted=cmd_minted)
    if not argv or argv[0] not in cmds:
        print(__doc__); return 2
    if not AGENT or not (R / ".git").is_file():
        raise SystemExit("landround: set G6_AGENT and run it from your own worktree")
    cmds[argv[0]](*argv[1:])
    if argv[0] in ("run", "land"):     # g6t2963: broken kept drafts go to the next landing agent
        import hdrmend
        hdrmend.show()
    return 0

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
