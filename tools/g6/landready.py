#!/usr/bin/env python3
"""landready.py (g6t2870): kept drafts that match and already meet the rules of src/ go into src/ as they are.

landround.py converts drafts (typed structs, minted headers) and takes long; since the hand agents write typed drafts, most
matching rows need no conversion. Here nothing is minted and no header changes. A draft is tried in at most three forms:
  as it is; every local declaration of a function that has a shared prototype replaced by the #include of its header
  (honesty.py names it); the same with the other header, when two declare the function.
A form counts when portlint, honesty and host64 are clean, it matches in both games and landcheck.py refuses none of its types. Everything else is refused with its
reason in cache/landready.tsv (where, hash of the draft, reason, detail) and not tried again until the draft changes.

  landready.py due [N]        rows not in src and not tried yet; exit 0 when there are at least N (default 50). Compiles nothing
  landready.py run [--all] [--members] [--no-commit] [WHEREFILE]
                              in the own worktree (G6_AGENT): try the new rows (--all: the refused ones too), record.py, one commit
                              a draft whose callee is declared f(...) gets the typed prototype typedproto.py can prove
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

GHIDRA = {"undefined": "u8", "undefined1": "u8", "byte": "u8", "sbyte": "s8", "undefined2": "u16", "ushort": "u16", "undefined4": "u32",
          "uint": "u32", "ulong": "u32", "undefined8": "u64", "ulonglong": "u64", "longlong": "s64"}
def plain(text):
    """g6t4543: Ghidra's type names as u8 .. u64, its typedef block dropped (a name the draft still needs keeps its line)"""
    text = re.sub(r"typedef [\w ]+? (\w+);[ \t]*", lambda m: "" if m[1] in GHIDRA else m[0], text)
    text = re.sub(r"\b(%s)\b" % "|".join(GHIDRA), lambda m: GHIDRA[m[1]], text)
    for m in re.findall(r"^typedef [\w ]+? undefined\d;[^\n]*\n", text, re.M):     # g6t7756: undefined3 has no u-type; unused, the line goes
        if not re.search(r"\b%s\b" % re.search(r"undefined\d", m)[0], re.sub(r"//[^\n]*", "", text.replace(m, ""))):
            text = text.replace(m, "")
    for m in re.findall(r"^typedef int code\(\.\.\.\);[^\n]*\n", text, re.M):
        if not re.search(r"\bcode\b", re.sub(r"//[^\n]*", "", text.replace(m, ""))):
            text = text.replace(m, "")
    return text

def tidy(text):
    """text without the block of macros and typedefs m2c writes above a draft, as far as the draft does not use them."""
    text = plain(text)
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

def same_code(root):
    """g6t8153: {where: (source, sole)} of the //~ functions of the tracked sources; sole = the source holds only that function
    and no ledger row names it, so a match may replace its text"""
    r = subprocess.run(["git", "grep", "-l", "-E", "^//~ ", "--", "src"], cwd=root, capture_output=True, text=True)
    try:
        used = {l.split(",")[2] for l in (root / "config/as-v1.4/matched.csv").read_text().split("\n") if l.count(",") >= 3}
    except OSError:
        used = set()
    out = {}
    for f in r.stdout.split():
        marks = re.findall(r"^//([!~]) (\S+) \S+", (root / f).read_text(encoding="utf-8", errors="replace"), re.M)
        for m, w in marks:
            if m == "~":
                out[ledger_key(w)] = (f, len(marks) == 1 and f not in used)
    return out

def place(cs, held):
    """g6t8153: a row that is a //~ function goes into its source (c["old"] = the text to put back); -> the rows refused"""
    out = []
    for c in cs:
        got = held.get(ledger_key(c["where"]))
        if got:
            if got[1]:
                c["path"], c["old"] = got[0], (R / got[0]).read_text(encoding="utf-8")
            else:
                out.append(c)
    return out

def restore(cs, ok):
    """g6t8153: the //~ sources of the rows that did not land get their old text back"""
    for c in cs:
        if "old" in c and c["where"] not in ok:
            put(c, c["old"])

def precheck(root, files):
    """g6t8153: {file: (rule, message)} of what the gate would refuse a whole batch for: game bytes, variadic externs"""
    import gate, varext
    bad = {}
    for l in gate.leak_scan(files) if files else []:
        m = re.match(r"(?:FAIL leak )?([^\s:]+): (.*)", l)
        if not m or m[1] not in files:
            raise SystemExit("landready: leak scan failed: " + l[:200])
        bad.setdefault(m[1], ("data leak", l))
    base = varext.load()
    for f in files:
        text = (root / f).read_text(encoding="utf-8", errors="replace")
        n = len(varext.decls_of(text)) if "..." in text else 0
        if n > base.get(f, 0):
            bad.setdefault(f, ("variadic extern", "%s: %d variadic externs" % (f, n)))
    return bad

def git(*a):
    return subprocess.run(["git", *a], cwd=R, capture_output=True, text=True, check=True).stdout

def typecheck(good, why, moved, check=None):
    """g6t4543: landcheck.py on every file that is about to land: a row with a refused finding in its source, or in a header of this
    batch that it includes, stays out. -> (rows left, changed files left); a new header no row left includes is not committed"""
    import landcheck as K
    import srctidy       # g6t5766: take out what leaves the code as it is, comment the needed forms, before the refusals
    paths = [str(R / c["path"]) for c in good if (R / c["path"]).is_file()]
    if paths and check is None:
        srctidy.main(["--write", "--jobs", "6", *paths])
    t = time.time(); files = K.of_files([c["path"] for c in good] + [h for h in moved if (R / h).is_file()])
    bad = precheck(R, [f for f in files if (R / f).is_file()]) if check is None else {}
    for f, l, rule, msg, note in (check or K.check)(K.Batch(files)):
        if not note:
            bad.setdefault(f, (rule, "%s:%d %s %s" % (f, l, rule, msg)))
    def reach(f):
        seen, todo = set(), [f]
        while todo:
            incs = {"include/" + i for i in re.findall(r'^#include "([^"]+)"', (R / todo.pop()).read_text(errors="replace"), re.M)}
            new = (incs & set(files)) - seen
            seen |= new; todo += new
        return seen
    left, used = [], set()
    for c in good:
        r = reach(c["path"]); hit = next((bad[f] for f in [c["path"], *sorted(r)] if f in bad), None)
        if hit:
            why[c["where"]] = ("landcheck " + hit[0], hit[1]); c.pop("second", None)
        else:
            left.append(c); used |= r
    loose = set(git("ls-files", "--others", "--exclude-standard", "--", "include").split())
    idle = [h for h in dict.fromkeys(moved) if h in loose and h not in used]
    print("landready: landcheck %d rows, %d refused, %.0f s%s" % (len(good), len(good) - len(left), time.time() - t,
          "; new headers not committed: " + " ".join(idle) if idle else ""), flush=True)
    return left, [h for h in dict.fromkeys(moved) if h not in idle]

def run(argv, extra=None, heads=()):
    """extra: candidates of their own instead of the waiting kept drafts (types()), heads: new headers they include"""
    import honesty
    agent = os.environ.get("G6_AGENT") or ""
    if not agent or not (R / ".git").is_file():
        raise SystemExit("landready: set G6_AGENT and run it from your own worktree")
    files = [a for a in argv if not a.startswith("--")]
    cs = waiting() if extra is None else extra; n = len(cs)
    if extra is not None:
        pass
    elif files:
        only = set(Path(files[0]).read_text().split()); cs = [c for c in cs if c["where"] in only]
    elif "--all" in argv:       # a header that came since may let a refused row pass; what a gate refused waits for a new draft
        gate = {w for w, r in refused().items() if r[1] == "gate"}; new = {c["where"] for c in fresh(cs)}
        cs = [c for c in cs if c["where"] in new or c["where"] not in gate]
    else:
        cs = fresh(cs)
    tracked = set(git("ls-files", "src").split())
    for c in cs:
        c["path"] = str(landlint.dest(c)); c["key"] = key(c["text"])
    more = place(cs, same_code(R))
    taken = [c for c in cs if "old" not in c and c not in more and (c["path"] in tracked or (R / c["path"]).exists())]
    names = {c["where"] for c in taken + more}
    cs = [c for c in cs if c["where"] not in names]
    refuse([(c["where"], "", "", c["key"]) for c in taken], "file exists in src", "")
    refuse([(c["where"], "", "", c["key"]) for c in more], "same-code source holds other functions", "")
    print("landready: %d wait, %d to try" % (n, len(cs)), flush=True)
    honesty.GREP_CACHE = {}
    if "--members" in argv:     # g6t4256: only the drafts whose raw reads all become members of shared classes
        import rawmember
        got, _ = rawmember.scan(cs); cs = [dict(c, text=got[c["where"]]) for c in cs if c["where"] in got]
        print("landready: %d converted to members" % len(cs), flush=True)
    for c in cs:
        c["text"] = tidy(c["text"]); put(c, c["text"])
    good = attempt(cs); why = {c["where"]: c["why"] for c in cs}; seen = {c["where"]: {c["text"]} for c in cs}
    for nth in (0, 1):
        done = {c["where"] for c in good}; again = []
        for c in cs:
            if c["where"] in done or not why[c["where"]][0].startswith(("honesty", "host64")):    # g6t8179: a doubled prototype is a host64 error
                continue
            x = includes(c["text"], c["path"], nth)
            if x not in seen[c["where"]]:
                seen[c["where"]].add(x); put(c, x); again.append(c)
        good += attempt(again)
        for c in again:
            if c["why"][0] and nth == 0:
                c["second"] = c["why"]
    before = changed()
    try:
        fits, moved = refit(cs, {c["where"] for c in good}, seen, why, "--no-headers" not in argv)
    except Exception as e:       # g6t2590: the repair is an extra; its crash threw away 378 rows that had passed already
        print("landready: refit failed, its rows wait: %r" % e, flush=True)
        back = sorted(changed() - before); fits, moved = [], []
        if back:
            git("checkout", "-q", "HEAD", "--", *back)
    good += fits
    made = list(heads)          # g6t8179: new headers of this run; the ones no landed row includes are removed below
    done = {c["where"] for c in good}           # g6t4259: only a callee declared f(...) is in the way
    rest = [dict(c) for c in cs if c["where"] not in done and why[c["where"]][0] == "honesty" and "variadic prototype" in why[c["where"]][1]]
    if rest:
        import typedproto
        typed, new_heads = typedproto.land(rest, attempt, put); good += typed; moved = [*moved, *new_heads]; made += new_heads
    honesty.GREP_CACHE = None
    moved = [*moved, *heads]
    if good:
        good, moved = typecheck(good, why, moved)
    ok = {c["where"] for c in good}
    for c in cs:
        if c["where"] not in ok:
            (R / c["path"]).unlink()
    restore(cs, ok)
    if good:
        # g6t2590 (12-25): one draft that record.py's own judge refused stopped every landing for 11 hours: only that row is refused now
        while good:
            r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", *[c["path"] for c in good]], cwd=R, capture_output=True, text=True)
            print("\n".join(l for l in r.stdout.split("\n") if l.startswith("record:")), r.stderr[-300:])
            if not r.returncode:
                break
            own = {}         # g6t2590: a draft may carry the marker of a second function (0x003A7DDC, a D0 beside its D1)
            for c in good:
                for w in re.findall(r"^//! (\S+) \S+", (R / c["path"]).read_text(errors="replace"), re.M):
                    own[w] = c["where"]
            bad = {own[w]: l for w, l in badrows(r.stdout, own).items()}
            if not bad:
                raise SystemExit("landready: record.py refuses and names no row, nothing committed: " + r.stdout[-300:])
            git("checkout", "-q", "HEAD", "--", "config")
            for c in [c for c in good if c["where"] in bad]:
                (R / c["path"]).unlink(); ok.discard(c["where"]); c.pop("second", None); why[c["where"]] = ("record", bad[c["where"]])
            good = [c for c in good if c["where"] in ok]
            restore(cs, ok)
        if good and "ledgermoves.py --write" in r.stdout:
            subprocess.run([sys.executable, "-I", "tools/g6/ledgermoves.py", "--write"], cwd=R, stdout=subprocess.DEVNULL)
    idle = drop_unused(made, [c["path"] for c in good])
    moved = [h for h in moved if h not in idle]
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

def drop_unused(heads, files):
    """g6t8153: a new header no landed file includes, directly or through headers, would stay untracked and the gate refuses the
    worktree. heads: only headers this run was given or made; tracked ones are never touched. -> the removed ones"""
    used, todo = set(), list(files)
    while todo:
        f = R / todo.pop()
        if f.is_file():
            new = {"include/" + i for i in re.findall(r'^#include "([^"]+)"', f.read_text(errors="replace"), re.M)} - used
            used |= new; todo += new
    loose = set(git("ls-files", "--others", "--exclude-standard", "--", "include").split())
    idle = [h for h in dict.fromkeys(heads) if h in loose and h not in used]
    for h in idle:
        (R / h).unlink()
    return set(idle)

def badrows(out, names):
    """{where: line} of the rows of names that record.py did not accept, from its output"""
    bad = {}
    for l in out.split("\n"):
        w = l.split()[:1]
        if w and w[0] in names and (" REFUSED:" in l or re.search(r" as-rev2 (?!match\b)", l)):
            bad[w[0]] = " ".join(l.split())[:200]
    return bad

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

def fill():
    """g6t2590 (12-25): functions whose source is in src and whose kept draft is a match, but whose ledger row nobody wrote (117 on 12-25,
    among them two merges of one night): record.py judges their files, and the rows it proves are committed. Files with an honesty note wait."""
    led = {ledger_key(r["where"]) for r in csv.DictReader(open(R / "config/as-v1.4/matched.csv", encoding="utf-8"))}
    hit = {ledger_key(r["where"]) for r in csv.DictReader(open(landlint.G6 / "cache/sweep/best.tsv", encoding="utf-8"), delimiter="\t") if r["status"] == "match"}
    files = set()
    for l in git("grep", "-E", r"^//! (Dll[A-Za-z0-9_]+:)?0x[0-9A-Fa-f]+ [^ ]+", "--", "src").splitlines():
        f, _, m = l.partition("://! ")
        k = ledger_key(m.split()[0])
        if k in hit and k not in led and f.endswith((".cpp", ".c")):
            files.add(f)
    if not files:
        print("landready: no ledger row missing"); return 0
    r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", *sorted(files)], cwd=R, capture_output=True, text=True)
    import honesty       # record.py notes only the lines a branch touched
    noted = {f for f in files if honesty.check_text((R / f).read_text(encoding="utf-8", errors="replace"), f)}
    p = R / "config/as-v1.4/matched.csv"
    old = git("show", "HEAD:config/as-v1.4/matched.csv").splitlines()
    have = {ledger_key(l.split(",")[0]) for l in old[1:]}
    full = p.read_text(encoding="utf-8").splitlines()
    new = [l for l in full[1:] if ledger_key(l.split(",")[0]) not in have]
    new = [l for l in new if not any("," + f + "," in l for f in noted)]
    git("checkout", "-q", "HEAD", "--", "config")
    print("landready: %d files without a row, %d rows proved, files with honesty notes: %d" % (len(files), len(new), len(noted)))
    if new:
        keep, was = {ledger_key(l.split(",")[0]) for l in new}, {ledger_key(l.split(",")[0]): l for l in old[1:]}
        out = [l if ledger_key(l.split(",")[0]) in keep else was.get(ledger_key(l.split(",")[0])) for l in full[1:]]     # record.py's order
        with open(p, "w", encoding="utf-8", newline="\n") as h:
            h.write("\n".join([old[0]] + [l for l in out if l]) + "\n")
        subprocess.run([sys.executable, "-I", "tools/g6/ledgermoves.py", "--write"], cwd=R, stdout=subprocess.DEVNULL)
        git("add", "config"); git("commit", "-q", "-m", "ledger: %d matching functions of src that had no row\n\nWorker: landready" % len(new))
    return 0

def ledger_key(w):
    m = re.match(r"(?:(Dll\w+):)?0x0*([0-9A-Fa-f]+)$", w)
    return (m[1] or "main", int(m[2], 16)) if m else w

def types():
    """g6t8153: the types pasted into refused equal texts (unlanded.py recheck) go into include/ and the rows are landed"""
    import unlanded
    got, heads, looked, why_not = unlanded.typed_rows(R)
    cs = []
    for w, sym, text in got:
        text, flags = landlint.flagfirst(text)
        cs.append(dict(where=w, sym=sym, text=text, origin="types", flags=flags))
    print("landready: types: %d refused equal texts looked at, %d rows moved, %d new headers, not moved %s"
          % (len(looked), len(cs), len(heads), dict(why_not.most_common(5))))
    if cs:
        run([], extra=cs, heads=heads)
    unlanded.typed_done(looked)
    return 0

def include_state(repo):
    r = subprocess.run(["git", "-C", str(repo), "rev-parse", "oras:include"], capture_output=True, text=True)
    return r.stdout.strip()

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
    mark = root / "cache" / "unlanded" / "include"
    now = include_state(repo)
    stale = bool(now) and (not mark.is_file() or mark.read_text() != now)       # g6t8153: a merge changed headers since the last recheck
    while stale or len(fresh(waiting())) >= START:
        t = time.time(); print(time.strftime("== %F %T"), flush=True)
        env = dict(os.environ, G6_AGENT=name)
        if not wt.is_dir():
            subprocess.run(["bash", str(repo / "tools/g6/wt_new.sh"), name], cwd=repo, env=env, stdout=subprocess.DEVNULL)
        def g(*a):
            return subprocess.run(["git", "-C", str(wt), *a], capture_output=True, text=True)
        main_tip = g("rev-parse", "oras").stdout.strip()
        if g("status", "--porcelain").stdout.strip():       # this tree is the step's own: what a stopped run left there is no one's work
            print("landready: leftovers of a stopped run cleared"); g("reset", "-q", "--hard"); g("clean", "-fdq", "--", "src", "include", "config")
        if g("status", "--porcelain", "-uno").stdout.strip() or g("checkout", "-q", "-B", name, main_tip).returncode:
            print("landready: wt-landready is not clean, nothing done"); return 1
        if stale:
            for tool_, cmd in (("unlanded.py", "recheck"), ("landready.py", "types")):
                r = subprocess.run([sys.executable, "-I", "tools/g6/" + tool_, cmd], cwd=wt, env=env, capture_output=True, text=True)
                print(r.stdout[-1500:], r.stderr[-800:], flush=True)
            mark.parent.mkdir(parents=True, exist_ok=True)
            mark.write_text(now); stale = False
        if len(fresh(waiting())) >= START:
            r = subprocess.run([sys.executable, "-I", "tools/g6/landready.py", "run", "--all"], cwd=wt, env=env, capture_output=True, text=True)
            print(r.stdout[-1500:], r.stderr[-800:], flush=True)
            if r.returncode:
                return 1
        f = subprocess.run([sys.executable, "-I", "tools/g6/landready.py", "fill"], cwd=wt, env=env, capture_output=True, text=True)
        print(f.stdout[-600:], f.stderr[-300:], flush=True)
        if g("rev-parse", "HEAD").stdout.strip() == main_tip:
            continue        # all refused: they are noted, so they no longer count
        m = subprocess.run(["bash", str(repo / "tools/g6/merge.sh"), name], cwd=repo, env=env, capture_output=True, text=True)
        print(m.stdout[-2500:], m.stderr[-500:], "landready: %.0f s" % (time.time() - t), flush=True)
        if m.returncode:
            rows = []
            for f in g("diff", "--name-only", "--diff-filter=AM", main_tip, "HEAD", "--", "src").stdout.split():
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
    f = {"run": run, "due": due, "auto": lambda x: auto(), "table": lambda x: table(), "fill": lambda x: fill(), "types": lambda x: types()}.get(a[0] if a else "")
    bad = [x for x in a[1:] if x.startswith("-") and x not in ("--all", "--members", "--no-commit", "--no-headers")]
    if not f or bad:          # g6t8239: "run --help" ran on all due rows
        print(__doc__); sys.exit(2)
    sys.exit(f(a[1:]))
