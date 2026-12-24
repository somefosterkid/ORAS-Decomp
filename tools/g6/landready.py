#!/usr/bin/env python3
"""landready.py (g6t2870): kept drafts that match and already meet the rules of src/ go into src/ as they are.

landround.py converts drafts (typed structs, minted headers) and takes long; since the hand agents write typed drafts, most
matching rows need no conversion. Here nothing is minted and no header changes. A draft is tried in at most three forms:
  as it is; every local declaration of a function that has a shared prototype replaced by the #include of its header
  (honesty.py names it); the same with the other header, when two declare the function.
A form counts when portlint, honesty and host64 are clean and it matches in both games. Everything else is refused with its
reason in cache/landready.tsv (where, hash of the draft, reason, detail) and not tried again until the draft changes.

  landready.py due [N]        rows not in src and not tried yet; exit 0 when there are at least N (default 50). Compiles nothing
  landready.py run [--all] [--no-commit] [WHEREFILE]
                              in the own worktree (G6_AGENT): try the new rows (--all: the refused ones too), record.py, one commit
  landready.py auto           the whole step without an agent: when START new rows wait, tree wt-landready at the tip of the main
                              branch, run, merge.sh (its gate decides). A row the gate names is refused with the reason "gate"; when it names
                              none, the whole batch is. One at a time (locks/landready.lock); off switch: the file locks/landready.pause; log logs/landready.log
  landready.py table          the refused rows by reason
"""
import collections, csv, hashlib, os, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import landlint, workscope
STATE = landlint.G6 / "cache" / "landready.tsv"
START = 50              # new rows that start a landing by themselves
NAMED = re.compile(r"(?:local declaration|variadic prototype) of (\w+)[,:]")

def key(text):
    return hashlib.sha1(text.encode()).hexdigest()[:16]

def waiting():
    """in-scope kept drafts that match and are not in the ledger, one per function."""
    landlint.TRACKED.clear()
    return [c for c in landlint.candidates() if c["origin"].startswith("sweep-") and not c.get("replaces")
            and workscope.in_work_scope(c["where"])]

def refused():
    try:
        rows = [l.split("\t") for l in STATE.read_text().split("\n") if l]
    except OSError:
        return {}
    return {r[0]: r[1:] for r in rows if len(r) == 4}

def fresh(cs):
    old = refused()
    return [c for c in cs if old.get(c["where"], [""])[0] != key(c["text"])]

def includes(text, rel, nth=0):
    """text with the declarations honesty refuses replaced by the #include of the header that declares the function."""
    import honesty
    names = {n for w in honesty.check_text(text, rel) for n in NAMED.findall(w)}
    have = set(re.findall(r'^#include "([^"]+)"', text, re.M)); add = []
    for n in sorted(names):
        hs = [h[len("include/"):] for h in list(honesty.proto_headers(n, rel)) or list(honesty.declaring_headers(n, rel))
              if h.startswith("include/")]
        if not hs:
            continue
        cut = re.compile(r'^(?:extern "C" )?\w[\w \t]*?[ \t*&]+%s\([^;{}\n]*\);[^\n]*\n' % re.escape(n), re.M)
        text, k = cut.subn("", text)
        if k and not have & set(hs):
            h = hs[min(nth, len(hs) - 1)]
            have.add(h); add.append(h)
    if add:
        block = "".join('#include "%s"\n' % h for h in add)
        at = [m.end() for m in re.finditer(r'^#include [^\n]*\n', text, re.M)]
        pos = at[-1] if at else re.match(r"(?://[^\n]*\n)*", text).end()
        if not at:      # a //! marker stays with its function: the includes go above it
            m = re.search(r"^//!", text, re.M)
            pos = min(pos, m.start()) if m else pos
        text = text[:pos] + block + text[pos:]
    return text

PROLOGUE = re.compile(r"/\*(?:(?!\*/).)*?(?:macros emitted by m2c|Carry/overflow bits|Memcpy patterns|Sh2 control|Unknown types|Unknown field access|reinterpret\) cast|Unaligned reads|"
                      r"Unhandled instructions)(?:(?!\*/).)*\*/[ \t]*\n", re.S)
DEFLINE = re.compile(r"^(?:#define (\w+)[^\n]*(?<!\\)|typedef [\w ]+?\b(\w+);|template <class T, class U> static inline T (\w+)\([^\n]*\}|"
                     r"static inline \w+ (M2C_\w+)\([^\n]*\})[ \t]*\n", re.M)
LEFT = (("placeholder type", re.compile(r"\b(?:undefined\d?|M2C_\w+|UNK_TYPE|code \*)")), ("goto", re.compile(r"\bgoto\b")),
        ("raw access", re.compile(r"\*\s*\((?:const |volatile |unsigned |struct )*\w+ ?\*+\)\s*(?:&\w+(?!\w*(?:->|\.))|\()")))

def tidy(text):
    """text without the block of macros and typedefs m2c writes above a draft, as far as the draft does not use them."""
    if "m2c" not in text and "M2C" not in text:
        return text
    text = PROLOGUE.sub("", re.sub(r"^//m2c-draft:[^\n]*\n", "", text, flags=re.M))
    while True:
        for m in DEFLINE.finditer(text):
            name = next(g for g in m.groups() if g)
            if len(re.findall(r"\b%s\b" % re.escape(name), text)) == len(re.findall(r"\b%s\b" % re.escape(name), m.group(0))):
                text = text[:m.start()] + text[m.end():]
                break
        else:
            return re.sub(r"\n{3,}", "\n\n", text)

def leftovers(text):
    """what the lints let through and src/ still must not get: placeholder types, goto, access through a cast address."""
    code = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    return ",".join(k for k, p in LEFT if p.search(code))

def lint(c):
    r = landlint.final_ok(c, R) or leftovers((R / c["path"]).read_text())
    if r != "honesty":
        return r, ""
    import honesty
    return r, " ; ".join(map(str, honesty.check_text((R / c["path"]).read_text(), c["path"])))

def header_errors(cs):
    """the first draft that includes a header can bring that header's own errors to light: the gate refuses it."""
    import host64, json
    base = json.loads(host64.BASELINE.read_text()); res, _ = host64.scan([c["path"] for c in cs]) if cs else ({}, 0)
    for c in cs:
        for f, line, _, k in res[c["path"]]:
            if f != c["path"] and not base.get(f, {}).get(k):
                c["why"] = ("host64 %s in a header" % k, "%s:%s" % (f, line))

def attempt(cs):
    """the rows whose written text passes; the reason of the others in c["why"]."""
    t = time.time(); ok = []
    for c in cs:
        c["why"] = lint(c)
        if not c["why"][0]:
            ok.append(c)
    t1 = time.time()
    h = landlint.host64_of([c["path"] for c in ok]) if ok else {}
    for c in ok:
        if h.get(c["path"]):
            c["why"] = ("host64 " + ",".join(sorted(h[c["path"]])), "")
    header_errors([c for c in ok if not c["why"][0]])
    ok = [c for c in ok if not c["why"][0]]; t2 = time.time()
    got = landlint.judge_rows(ok) if ok else {}
    for c in ok:
        if got[c["where"]] != ("match", "match"):
            c["why"] = ("judge %s/%s" % got[c["where"]], "")
    good = [c for c in ok if not c["why"][0]]
    print("landready: %d forms: lint %.0f s, host64 %.0f s, judge %.0f s, %d pass" % (len(cs), t1 - t, t2 - t1, time.time() - t2, len(good)), flush=True)
    return good

def put(c, text):
    (R / c["path"]).parent.mkdir(parents=True, exist_ok=True)
    (R / c["path"]).write_text(text, encoding="utf-8", newline="\n")

def git(*a):
    return subprocess.run(["git", *a], cwd=R, capture_output=True, text=True, check=True).stdout

def run(argv):
    import honesty
    agent = os.environ.get("G6_AGENT") or ""
    if not agent or not (R / ".git").is_file():
        raise SystemExit("landready: set G6_AGENT and run it from your own worktree")
    files = [a for a in argv if not a.startswith("--")]
    cs = waiting(); n = len(cs)
    if files:
        only = set(Path(files[0]).read_text().split()); cs = [c for c in cs if c["where"] in only]
    elif "--all" in argv:       # a header that came since may let a refused row pass; what a gate refused waits for a new draft
        gate = {w for w, r in refused().items() if r[1] == "gate"}; new = {c["where"] for c in fresh(cs)}
        cs = [c for c in cs if c["where"] in new or c["where"] not in gate]
    else:
        cs = fresh(cs)
    tracked = set(git("ls-files", "src").split())
    for c in cs:
        c["path"] = str(landlint.dest(c)); c["key"] = key(c["text"])
    taken = [c for c in cs if c["path"] in tracked or (R / c["path"]).exists()]; names = {c["where"] for c in taken}
    cs = [c for c in cs if c["where"] not in names]
    refuse([(c["where"], "", "", c["key"]) for c in taken], "file exists in src", "")
    print("landready: %d wait, %d to try" % (n, len(cs)), flush=True)
    honesty.GREP_CACHE = {}
    for c in cs:
        c["text"] = tidy(c["text"]); put(c, c["text"])
    good = attempt(cs); why = {c["where"]: c["why"] for c in cs}; seen = {c["where"]: {c["text"]} for c in cs}
    for nth in (0, 1):
        done = {c["where"] for c in good}; again = []
        for c in cs:
            if c["where"] in done or not (why[c["where"]][0] == "honesty"):
                continue
            x = includes(c["text"], c["path"], nth)
            if x not in seen[c["where"]]:
                seen[c["where"]].add(x); put(c, x); again.append(c)
        good += attempt(again)
        for c in again:
            if c["why"][0] and nth == 0:
                c["second"] = c["why"]
    fits, moved = refit(cs, {c["where"] for c in good}, seen, why, "--no-headers" not in argv)
    good += fits
    honesty.GREP_CACHE = None
    ok = {c["where"] for c in good}
    for c in cs:
        if c["where"] not in ok:
            (R / c["path"]).unlink()
    if good:
        r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", *[c["path"] for c in good]], cwd=R, capture_output=True, text=True)
        print("\n".join(l for l in r.stdout.split("\n") if l.startswith("record:")), r.stderr[-300:])
        if r.returncode:
            raise SystemExit("landready: record.py refuses, nothing committed")
    old = refused()
    for c in cs:
        old.pop(c["where"], None)
        if c["where"] not in ok:
            g, d = c.get("second") or why[c["where"]]
            old[c["where"]] = [c["key"], g if not c.get("second") else "include form: " + g, " ".join(d.split())[:300]]
    STATE.write_text("".join("\t".join([w, *old[w]]) + "\n" for w in sorted(old)))
    print("landready: %d of %d pass, %d refused" % (len(good), len(cs), len(cs) - len(good)))
    table()
    if good and "--no-commit" not in argv:
        git("add", "--", *[c["path"] for c in good], *moved, "config")
        git("-c", "user.name=" + agent, "-c", "user.email=%s@gen6.local" % agent, "commit", "-q", "-m",
            "land %d matching drafts that meet the rules as they are\n\nWorker: %s" % (len(good), agent))
        print("committed", git("log", "--oneline", "-1").strip())
    return 0

def refit(cs, done, seen, why, fix_headers):
    """the include forms that do not compile, against prototypes the game's callers prove (protofit.py): the shared headers are
    corrected once per callee, then the drafts repaired by their own messages. -> (rows that pass, changed files of the tree)"""
    import protofit, honesty
    left = [c for c in cs if c["where"] not in done and (c.get("second") or why[c["where"]])[0].startswith("host64 error")]
    if not left:
        return [], []
    before = changed(); good = []; texts = {c["where"]: includes(c["text"], c["path"], 0) for c in left}; n = len(left)
    logs = protofit.compile64(texts)
    if fix_headers and protofit.headers(logs):
        logs = protofit.compile64(texts); honesty.GREP_CACHE = {}
    for rnd in range(5):
        ready, again = [], []
        for c in left:
            w = c["where"]
            if "error:" not in logs[w]:
                ready.append(c); continue
            t = protofit.draft(texts[w], c["path"], logs[w])
            if t != texts[w]:
                texts[w] = t; again.append(c)
        for c in ready:
            put(c, texts[c["where"]])
        good += attempt(ready) if ready else []
        for c in ready:
            if c["why"][0]:
                c["second"] = c["why"]
        left = again
        if not again:
            break
        logs = protofit.compile64({c["where"]: texts[c["where"]] for c in again})
    moved = sorted(changed() - before)
    print("landready: refit %d drafts, %d pass, %d shared files corrected" % (n, len(good), len(moved)), flush=True)
    return good, moved

def changed():
    return set(git("diff", "--name-only", "HEAD", "--", "src", "include").split())

def named(text, rows):
    """the rows of a batch that the failing gate names (by address, symbol or file); all when it names none."""
    hit = [c for c in rows if c[0] in text or c[1] and re.search(r"\b%s\b" % re.escape(c[1]), text) or c[2] in text]
    return hit or rows

def refuse(rows, reason, detail):
    old = refused()
    for w, _, _, k in rows:
        old[w] = [k, reason, " ".join(detail.split())[:300]]
    STATE.write_text("".join("\t".join([w, *old[w]]) + "\n" for w in sorted(old)))

def auto():
    import fcntl
    root = landlint.G6; repo = Path(os.environ.get("G6_REPO", str(root / "oras"))); name = "landready"; wt = root / ("wt-" + name)
    if (root / "locks" / "landready.pause").exists():
        return 0
    lock = open(root / "locks" / "landready.lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        return 0
    while len(fresh(waiting())) >= START:
        t = time.time(); print(time.strftime("== %F %T"), flush=True)
        env = dict(os.environ, G6_AGENT=name)
        if not wt.is_dir():
            subprocess.run(["bash", str(repo / "tools/g6/wt_new.sh"), name], cwd=repo, env=env, stdout=subprocess.DEVNULL)
        def g(*a):
            return subprocess.run(["git", "-C", str(wt), *a], capture_output=True, text=True)
        main_tip = g("rev-parse", "oras").stdout.strip()
        if g("status", "--porcelain", "-uno").stdout.strip() or g("checkout", "-q", "-B", name, main_tip).returncode:
            print("landready: wt-landready is not clean, nothing done"); return 1
        r = subprocess.run([sys.executable, "-I", "tools/g6/landready.py", "run", "--all"], cwd=wt, env=env, capture_output=True, text=True)
        print(r.stdout[-1500:], r.stderr[-800:], flush=True)
        if r.returncode:
            return 1
        if g("rev-parse", "HEAD").stdout.strip() == main_tip:
            continue        # all refused: they are noted, so they no longer count
        m = subprocess.run(["bash", str(repo / "tools/g6/merge.sh"), name], cwd=repo, env=env, capture_output=True, text=True)
        print(m.stdout[-2500:], m.stderr[-500:], "landready: %.0f s" % (time.time() - t), flush=True)
        if m.returncode:
            rows = []
            for f in g("diff", "--name-only", "--diff-filter=A", main_tip, "HEAD", "--", "src").stdout.split():
                w, sym = landlint.marker_of((wt / f).read_text())
                rows.append((w, sym, f, ""))
            keys = {c["where"]: key(c["text"]) for c in waiting()}
            rows = [(w, y, f, keys[w]) for w, y, f, _ in rows if w in keys]
            if not rows or "gate failed" not in m.stdout:       # a conflict or a broken main branch says nothing about the rows
                return 1
            refuse(named(m.stdout, rows), "gate", m.stdout)
    return 0

def table():
    n = collections.Counter(r[1] for r in refused().values())
    for g, k in n.most_common(25):
        print("%5d  %s" % (k, g))
    return 0

def due(argv):
    n = int(argv[0]) if argv else START
    k = len(fresh(waiting()))
    print("landready: %d new rows wait (start at %d)" % (k, n))
    return 0 if k >= n else 1

if __name__ == "__main__":
    a = sys.argv[1:]
    f = {"run": run, "due": due, "auto": lambda x: auto(), "table": lambda x: table()}.get(a[0] if a else "")
    if not f:
        print(__doc__); sys.exit(2)
    sys.exit(f(a[1:]))
