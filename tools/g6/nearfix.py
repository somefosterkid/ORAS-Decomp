"""nearfix.py (g6t150): the NEAR functions (closeness.py: best distance ever 1-2 words, not in either ledger),
bucketed by the cause of their last words, with the automatic fix of the big buckets.

  python3 -I tools/g6/nearfix.py scan [--max 2] [--out farm/nearfix.tsv]   # bucket every NEAR function
  python3 -I tools/g6/nearfix.py vt [--dir farm/nearfix_vt]                # vtstore bucket -> ctorgen -> judge
  python3 -I tools/g6/nearfix.py prio [--out cache/sweep/permbest_prio.tsv] # register-only singles for permbest
  python3 -I tools/g6/nearfix.py classes [--out farm/nearfix_classes.tsv]   # g6t317: one class per NEAR differ draft (6 s)
  python3 -I tools/g6/nearfix.py classes --all --out farm/allfix_classes.tsv  # g6t331: every bucket (close/far/vfar)
  python3 -I tools/g6/nearfix.py tailnop [--limit N] [--dry]                # g6t317: class tailnop -> tail call, judge, bestof
  python3 -I tools/g6/nearfix.py flagsets [--only savelr,notail] [--sets O0,O1]   # g6t317: classes under the other flag sets
  python3 -I tools/g6/nearfix.py words [--only pool,const,width] [--dry]   # g6t330: exact word kind + literal/width swaps

classes (g6t317): difftax.py on the NEAR differ bests only, then near_class: tailnop (the game's last word is a NOP:
idiom 5, 'b NEXT' to the function right after; ours returns), savelr (the game saves lr alone), notail (the game
calls where ours tail-calls), reg, order, pool, const (imm/offset), call, cond, flags (S bit), width, size, short, other.
tailnop: 'return X;' -> 'return sub_NEXT(X);' (NEXT = where + game size; statements then 'return argN' pass every
argument on), m2c's unreached prelude helpers dropped (#177-D = the judge's dummy trick). 94 drafts: 93 match.

scan: NEAR rows of farm/closeness_seen_words2.json x config/scope.tsv (class game) minus both matched.csv; the best
draft (cache/sweep/best.tsv) is judged from the shared object cache (objcache.build, no recompiles) with match.compare,
then per function the first bucket that applies:
  match / hack   the best draft already matches (the sweep's landlint lands it) / honest.py refuses it
  vtstore        a pool word is a vtable's address stored by hand: in a CRO the draft has the relocated value as a
                 literal int (m2c read the loaded image), in code.bin a Rev 2-spelled data_ name (symfix's rename
                 is a vtable store, which honest.py refuses): needs a real ctor/dtor (ctorgen.py), see vt
  datalit        same literal, not a vtable: a data address written as an int (port-unclean anyway)
  symname        another data_/sub_ name's address (symfix rev2name/othername)
  import         a call the game makes through a CRO import stub
  short          the draft is a stub (under half the game's code)
  size           one instruction more or less (MISSING/EXTRA)
  reg            only registers differ (permbest's best case) ; sched: order (+registers)
  other:SIG      difftax.py's signature
vt: the vtstore drafts with the literal / Rev 2 name turned into &data_<mod_><v1.4 address> (ctorgen's input form), then
ctorgen.py gen + judge; matches are copied to DIR/match/ (land them with record.py + gate).
prio: reg / sched functions, smallest first, as where<TAB>words lines; permbest.py runs them before its own order.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import collections, csv, json, os, pickle, re, subprocess, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import levers
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import closeness
os.environ.setdefault("MATCH_VERSION", "as-rev2")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "nearfix_scan.pkl"


def tsv(p):
    try:
        return list(csv.DictReader(open(p, encoding="utf-8", newline=""), delimiter="\t"))
    except OSError:
        return []


def near_rows(maxd):
    from closeness import canon
    seen = closeness.load_seen()
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        matched |= {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / v / "matched.csv"))}
    best = {canon(r["where"]): r for r in tsv(G6 / "cache" / "sweep" / "best.tsv")}
    out = []
    for r in tsv(ROOT / "config" / "scope.tsv"):
        w = canon(r["where"])
        if r["class"] in WORK_CLASSES and w not in matched and (seen.get(w, 999) <= maxd or maxd >= 10 ** 9):
            out.append(dict(where=w, seen=seen.get(w, 999), body=int(r["body"]), best=best.get(w)))
    return out


def all_rows():
    """g6t331: every unmatched game function in scope with a best draft (close, far, vfar: no closeness cut)"""
    return near_rows(10 ** 9)


NOPS = (0xE1A00000, 0xE320F000)     # mov r0,r0 / nop (armlink idiom 5 leaves one after a 'b NEXT')


def game_ends_nop(where, size):
    """g6t331: the game's last word of the function (main image, functions.csv size) is a NOP"""
    import match
    if size < 8:
        return False
    try:
        image, addr, _ = match.locate(where)      # the Rev 2 image (MATCH_VERSION), the address translated
        return image.word(addr + size - 4) in NOPS
    except (SystemExit, Exception):
        return False


def judge_one(job):
    where, path, obj = job
    import difftax
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, path, obj)
        out = []
        for f in found:
            if f[1] != "diff":
                continue
            off, text = f[0], (f[2] if len(f) > 2 else "")
            lo = None
            if isinstance(off, int) and off not in relocs and image.name != "code.bin":
                lo = image.reloc(addr + off)
            out.append((off, text, lo, isinstance(off, int) and off in relocs))
        return where, out, None
    except BaseException as e:  # noqa
        return where, None, f"{type(e).__name__}: {e}"[:150]


def vtables():
    s = set()
    for r in tsv(ROOT / "config" / "as-v1.4" / "vtables.csv"):
        pass
    for r in csv.DictReader(open(ROOT / "config" / "as-v1.4" / "vtables.csv", encoding="utf-8")):
        s.add((r["module"], int(r["vtable"], 16)))
    return s


def pool_targets(where, fs):
    """[(game's address V, how: 'lit'|'name:OURNAME', judge text)] of the pool words that hold another address than ours"""
    out = []
    for off, t, lo, inrel in fs:
        m = re.match(r"([0-9A-F]{8}) / ([0-9A-F]{8})", t)
        if lo and lo[0] == "here" and m and lo[1] == int(m.group(2), 16):
            out.append((lo[1], "lit", t))
        elif inrel and t.startswith("address of"):
            m = re.search(r"address of (\S+?)\+\S+ = [0-9A-F]{8}, the game's is ([0-9A-F]{8})$", t)
            if m:
                out.append((int(m.group(2), 16), "name:" + m.group(1), t))
    return out


def bucket(row, fs, tax, VT):
    import m2c_bake
    b = row["best"]
    if b is None:
        return "nodraft", []
    if b["status"] in ("match", "hack"):
        return b["status"], []
    if b["status"] != "differ":
        return "draft-" + b["status"], []
    if fs is None:
        return "error", []
    mod = row["where"].rpartition(":")[0] or "code.bin"
    pts = pool_targets(row["where"], fs)
    vts = []
    for V, how, t in pts:
        try:
            mv = m2c_bake.main_addr(mod, V)
        except Exception:  # noqa
            mv = None
        if mv is not None and (mod, mv) in VT:
            vts.append((V, mv, how))
    if vts:
        return "vtstore", vts
    if any(how == "lit" for _, how, _ in pts):
        return "datalit", []
    if pts:
        return "symname", []
    texts = "\n".join(t for _, t, _, _ in fs)
    if "the game's goes to the import" in texts or "stub of" in texts:
        return "import", []
    sig = (tax.get(row["where"]) or {}).get("signature", "")
    if "SHORT" in sig or re.search(r"size: the game's function is \d+ bytes .*, ours 4$", texts, re.M):
        return "short", []
    if sig in ("REG",):
        return "reg", []
    if sig and set(sig.split(",")) <= {"SCHED", "SCHED_REG", "REG"}:
        return "sched", []
    if sig and set(sig.split(",")) <= {"MISSING", "EXTRA"}:
        return "size", []
    return "other:" + (sig or "-"), []


def cmd_scan(a):
    t0 = time.time()
    rows = near_rows(a.max)
    import objcache
    paths = [r["best"]["path"] for r in rows if r["best"] and r["best"]["status"] == "differ"]
    res = objcache.build(paths, log=False)
    t1 = time.time()
    jobs = [(r["best"]["where"], r["best"]["path"], str(res[r["best"]["path"]][0])) for r in rows
            if r["best"] and r["best"]["status"] == "differ" and res.get(r["best"]["path"]) and res[r["best"]["path"]][0]]
    import multiprocessing
    found = {}
    with multiprocessing.get_context("fork").Pool(min(len(os.sched_getaffinity(0)), 16)) as p:
        for w, fs, err in p.imap_unordered(judge_one, jobs, chunksize=4):
            found[w] = fs
    t2 = time.time()
    tax = {r["where"]: r for r in tsv(G6 / "farm" / "difftax.tsv")}
    VT = vtables()
    by = collections.defaultdict(lambda: [0, 0, 0])
    out = []
    for r in rows:
        bw = r["best"]["where"] if r["best"] else r["where"]
        k, det = bucket(r, found.get(bw), tax, VT)
        d = r["best"]["diffs"] if r["best"] else ""
        by[k][0] += 1; by[k][1] += r["body"]; by[k][2] += int(d) if d.isdigit() else 0
        out.append((r["where"], k, d, r["body"], r["best"]["path"] if r["best"] else "",
                    ";".join("%X>%X:%s" % v for v in det)))
    pickle.dump(dict(found=found, rows=out), open(CACHE, "wb"))
    with open(a.out, "w", encoding="utf-8") as f:
        f.write("where\tbucket\twords\tbody\tpath\tvtables\tcause\n")     # g6t172: cause class (levers.py)
        for o in out:
            f.write("\t".join(map(str, o)) + "\t" + levers.cause_of(o[1]) + "\n")
    for k, (n, b, w) in sorted(by.items(), key=lambda kv: -kv[1][0]):
        print("%-28s %4d functions %7d bytes %4d words" % (k, n, b, w))
    print("nearfix scan: %d NEAR, objects %.1f s, judge %.1f s, total %.1f s -> %s" % (len(rows), t1 - t0, t2 - t1, time.time() - t0, a.out))


def prefix_vt(text, mod, vts):
    """the draft with each vtable store's literal / Rev 2 name as &data_<mod_><v1.4>; None when one is not found"""
    tag = "" if mod == "code.bin" else mod + "_"
    decl = set()
    for V, mv, how in vts:
        new = "data_%s%08X" % (tag, mv)
        if how.startswith("name:"):
            old = how[5:]
            if not re.search(r"\b%s\b" % re.escape(old), text):
                return None
            text = re.sub(r"\b%s\b" % re.escape(old), new, text)
            continue
        pat = r"(M2C_FIELD\((\w+), )s32 \*(, 0\)) = (?:0x%X|%d);" % (V, V)
        pat2 = r"^(\s*\*\w+) = (?:0x%X|%d);" % (V, V)       # *arg0 = 0x762C; (arg0 an int pointer)
        if re.search(pat, text):
            text = re.sub(pat, lambda m: m.group(1) + "s32 **" + m.group(3) + " = &" + new + ";", text)
        elif re.search(pat2, text, re.M):
            text = re.sub(pat2, lambda m: m.group(1) + " = (s32)&" + new + ";", text, flags=re.M)
        else:
            return None
        decl.add("extern s32 %s;" % new)
    if decl:
        m = re.search(r'^extern "C" [^\n]*\{$', text, re.M)
        if not m:
            return None
        text = text[:m.start()] + "\n".join(sorted(decl)) + "\n" + text[m.start():]
    return text


def cmd_vt(a):
    t0 = time.time()
    d = Path(a.dir); (d / "pre").mkdir(parents=True, exist_ok=True); (d / "match").mkdir(exist_ok=True)
    rows = tsv(a.scan)
    lst, why, nf = [], collections.Counter(), []
    import honest
    for r in rows:
        if r["bucket"] == "hack":       # honest.py refused the best draft: a vtable store by hand is ctorgen's input as is
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            if honest.vtable_store(text):
                lst.append("%s\t%s\n" % (r["where"], r["path"])); why["hack vtable store"] += 1
            continue
        if r["bucket"] != "vtstore":
            continue
        vts = []
        for x in r["vtables"].split(";"):
            v, _, how = x.partition(":")
            V, mv = (int(y, 16) for y in v.split(">"))
            vts.append((V, mv, how))
        mod = r["where"].rpartition(":")[0] or "code.bin"
        text = prefix_vt(Path(r["path"]).read_text(encoding="utf-8", errors="replace"), mod, vts)
        if text is None:
            why["store not found in the draft"] += 1
            nf.append(r["where"])
            continue
        p = d / "pre" / (r["where"].replace(":", "_") + ".cpp")
        p.write_text(text, encoding="utf-8")
        lst.append("%s\t%s\n" % (r["where"], p)); why["prefixed"] += 1
    (d / "list.tsv").write_text("".join(lst))
    (d / "notfound.txt").write_text("".join(w + "\n" for w in nf))
    t1 = time.time()
    env = dict(os.environ, G6_ROOT=str(G6))
    g = subprocess.run([sys.executable, "-I", str(HERE / "ctorgen.py"), "gen", str(d / "list.tsv"), "--out", str(d / "ctg")],
                       cwd=ROOT, env=env, capture_output=True, text=True)
    j = subprocess.run([sys.executable, "-I", str(HERE / "ctorgen.py"), "judge", "--out", str(d / "ctg")],
                       cwd=ROOT, env=env, capture_output=True, text=True)
    print(g.stdout.strip()); print(j.stdout.strip().splitlines()[-1] if j.stdout.strip() else j.stderr[-400:])
    before = {r["where"]: int(r["words"]) for r in rows if r["words"].isdigit()}
    closer = n = 0
    import shutil
    for l in (d / "ctg" / "best.tsv").read_text().splitlines():
        r = dict(zip(("where", "status", "diffs", "path"), l.split("\t")))
        if r["status"] == "match":
            n += 1
            shutil.copyfile(r["path"], d / "match" / Path(r["path"]).name)
        if r["status"] in ("match", "differ") and r["diffs"].isdigit() and r["where"] in before:
            closer += max(0, before[r["where"]] - int(r["diffs"]))
    print("nearfix vt: %s; %d match (%s), %d words closer; prefix %.1f s, ctorgen %.1f s" % (dict(why), n, d / "match", closer, t1 - t0, time.time() - t1))


def cmd_prio(a):
    rows = [r for r in tsv(a.scan) if r["bucket"] in ("reg", "sched") and r["words"].isdigit()]
    rows.sort(key=lambda r: (r["bucket"] != "reg", int(r["words"]), int(r["body"])))
    with open(a.out, "w", encoding="utf-8") as f:
        f.write("where\twords\tbucket\n")
        for r in rows:
            f.write("%s\t%s\t%s\n" % (r["where"], r["words"], r["bucket"]))
    print("nearfix prio: %d functions (%d reg, %d sched) -> %s" % (len(rows), sum(r["bucket"] == "reg" for r in rows),
                                                                  sum(r["bucket"] == "sched" for r in rows), a.out))

CLASS_ORDER = ("tailnop", "savelr", "notail", "reg", "order", "pool", "const", "call", "cond", "flags", "width", "size", "short", "other")


def near_class(buckets):
    """g6t317: the brief's class of a near draft from its difftax fine buckets ('REG:2,OP:mov->bx:1')"""
    labels = [b.rpartition(":")[0] for b in buckets.split(",") if b]
    co = {l.split(":")[0] for l in labels}
    ops = [l[3:].split("->") for l in labels if l.startswith("OP:")]
    if "mov->bx" in [l[3:] for l in labels if l.startswith("OP:")]:
        return "tailnop"        # the game's last word is a NOP (idiom 5: a tail call b to the next function), ours bx lr
    if any(a in ("str", "ldr") and b in ("push", "pop") for a, b in ops):
        return "savelr"         # the game saves lr alone (str lr,[sp,#-4]!): another frame rule
    if "EXTRA:b" in labels and "MISSING:bl" in labels:
        return "notail"         # the game calls (push; bl; pop), ours tail-calls
    if ops and all(a.rstrip("s") == b.rstrip("s") and a != b for a, b in ops) and co <= {"OP", "REG"}:
        return "flags"          # the same op with/without the S bit
    rest = co - {"REG", "VFPREG"}
    if not rest:
        return "reg"
    if rest <= {"SCHED", "SCHED_REG"}:
        return "order"
    if rest <= {"POOL_VALUE", "POOL_ORDER", "POOL_SIZE"}:
        return "pool"
    if rest <= {"IMM", "OFFSET", "STACK", "OPERANDS"}:
        return "const"
    if "CALL" in rest and rest <= {"CALL", "COND"}:
        return "call"
    if rest <= {"COND", "BRPRED"}:
        return "cond"
    if rest <= {"WIDTH"}:
        return "width"
    if rest <= {"MISSING", "EXTRA"}:
        return "size"
    if "SHORT" in rest:
        return "short"
    return "other"


def cmd_classes(a):
    """g6t317: every NEAR differ draft -> one class (near_class) from difftax.py run on the near rows only
    (seconds: the objects come from the cache), written to OUT with the class table."""
    t0 = time.time()
    rows = all_rows() if a.all else near_rows(a.max)
    work = Path(a.out).parent
    pre = "all" if a.all else "near"
    best_p, tax_p = work / (pre + "_best.tsv"), work / (pre + "_tax.tsv")
    cols = ("where", "origin", "status", "diffs", "size", "key", "path")
    with open(best_p, "w", encoding="utf-8") as f:
        f.write("\t".join(cols) + "\n")
        for r in rows:
            if r["best"] and r["best"]["status"] == "differ":
                f.write("\t".join(r["best"][k] for k in cols) + "\n")
    subprocess.run([sys.executable, "-I", str(HERE / "difftax.py"), "--best", str(best_p), "--max-diffs", "9999",
                    "--out", str(tax_p), "--rank", str(work / (pre + "_tax_rank.tsv"))], check=True, stderr=subprocess.DEVNULL)
    t1 = time.time()
    best = {r["where"]: r for r in tsv(best_p)}
    st = collections.Counter(r["best"]["status"] if r["best"] else "nodraft" for r in rows)
    by = collections.defaultdict(lambda: [0, 0, 0])
    with open(a.out, "w", encoding="utf-8") as f:
        f.write("where\tclass\twords\tsize\torigin\tbuckets\tpath\n")
        for r in tsv(tax_p):
            k = near_class(r["buckets"])
            b = best.get(r["where"], {})
            if a.all and k != "tailnop" and game_ends_nop(r["where"], int(r["size"] or 0)):
                k = "tailnop"   # g6t331: far drafts carry other diffs too; the game's last word decides the shape
            by[k][0] += 1; by[k][1] += int(r["size"] or 0); by[k][2] += int(r["words"] or 0)
            f.write("\t".join((r["where"], k, r["words"], r["size"], b.get("origin", ""), r["buckets"], b.get("path", ""))) + "\n")
    print("near rows %d: %s" % (len(rows), ", ".join("%s %d" % kv for kv in st.most_common())))
    print("%-8s %5s %7s %5s" % ("class", "fns", "bytes", "words"))
    for k in sorted(by, key=lambda k: CLASS_ORDER.index(k)):
        print("%-8s %5d %7d %5d" % (k, *by[k]))
    print("nearfix classes: difftax %.1f s, total %.1f s -> %s" % (t1 - t0, time.time() - t0, a.out))


TAILRX = re.compile(r'^extern "C" ([^\n(]*?)\b(sub_\w+)\(([^)\n]*)\) \{\n((?:    [^\n]*;\n)*?)    return ([^;\n]+);\n\}', re.M)
# g6t331: far drafts branch before the last return: any body lines (none closing the function), last top-level return
TAILRX2 = re.compile(r'^extern "C" ([^\n(]*?)\b(sub_\w+)\(([^)\n]*)\) \{\n((?:(?!\}\n)[^\n]*\n)*?)    return ([^;\n]+);\n\}', re.M)


def tailnop_text(text, where, size, listed_syms):
    """the draft with its last return value passed on to the next function (where + size), or (None, why).
    The game's NOP at the end is armlink's idiom 5: a tail call 'b NEXT' to the function right after it."""
    m = TAILRX.search(text) or TAILRX2.search(text)
    if not m:
        return None, "no final 'return X;'"
    ret, sym = m.group(1).strip(), m.group(2)
    mod, _, addr = where.rpartition(":")
    nxt = "%s:0x%08X" % (mod, int(addr, 16) + size) if mod else "0x%08X" % (int(addr, 16) + size)
    lsym = listed_syms.get(nxt)
    nsym = re.sub(r"[0-9A-F]{8}$", "%08X" % (int(addr, 16) + size), sym)
    if lsym and lsym != nsym:
        return None, "next function is %s" % lsym
    params = [p.strip() for p in m.group(3).split(",") if p.strip() and p.strip() != "void"]
    names = [re.search(r"(\w+)$", p).group(1) for p in params]
    x = m.group(5).strip()
    if m.group(4) and x in names:     # statements, then the first argument back: the next function gets them all
        decl = 'extern "C" %s %s(%s);\n' % (ret, nsym, ", ".join(params))
        call = "%s(%s)" % (nsym, ", ".join(names))
    else:
        decl = 'extern "C" %s %s(%s);\n' % (ret, nsym, ret)
        call = "%s(%s)" % (nsym, x)
    body = 'extern "C" %s %s(%s) {\n%s    return %s;\n}' % (ret, sym, m.group(3), m.group(4), call)
    old = re.search(r"^[^\n]*\b%s\(([^\n]*)\);\n" % nsym, text, re.M)
    if old and m.start() > old.start():     # g6t331: the draft already declares NEXT (a far draft calls it elsewhere)
        if "..." in old.group(1):          # m2c's variadic guess (honest.py refuses it): the typed one in its place
            text = text[:old.start()] + decl + text[old.end():]
            m = (TAILRX.search(text) or TAILRX2.search(text))
        decl = ""
        body = 'extern "C" %s %s(%s) {\n%s    return %s;\n}' % (ret, sym, m.group(3), m.group(4), call)
    text = text[:m.start()] + decl + body + text[m.end():]
    return drop_unused_helpers(text), ""


def drop_unused_helpers(text):
    """m2c's prelude helpers (static inline M2C_ror ...) the draft never reaches: armcc's #177-D, which the judge
    counts as the 'dummy' trick. Reached = named outside the prelude, or through a #define that is."""
    lines = text.split("\n")
    pre = [l for l in lines if l.startswith(("#define", "static inline"))]
    body = "\n".join(l for l in lines if not l.startswith(("#define", "static inline")))
    for h in re.findall(r"^static inline [^\n(]*\b(M2C_\w+)\(", text, re.M):
        macros = [re.match(r"#define (\w+)", l).group(1) for l in pre if l.startswith("#define") and re.search(r"\b%s\b" % h, l)]
        if not any(re.search(r"\b%s\b" % n, body) for n in [h] + macros):
            text = re.sub(r"^static inline [^\n(]*\b%s\(.*\n" % h, "", text, flags=re.M)
    return text


def other_sub(buckets):
    """g6t335: a concrete sub-class of near class 'other' from its difftax fine buckets (labels are game->ours)."""
    labels = [b.rpartition(":")[0] for b in buckets.split(",") if b]
    ops = {l[3:] for l in labels if l.startswith("OP:")}
    co = {l.split(":")[0] for l in labels}
    narrow = {"and->mov", "mov->and", "mov->uxth", "uxth->mov", "mov->uxtb", "uxtb->mov", "and->uxtb", "uxtb->and",
              "lsl->uxth", "uxth->lsl", "eors->and", "and->eors", "mov->sxth", "sxth->mov", "mov->sxtb", "sxtb->mov"}
    if ops & {"sub->mov", "mov->sub", "add->mov", "mov->add"} and (co - {"OP", "OFFSET", "REG", "SCHED_REG"} == set()):
        return "thisadj"        # the game adjusts a pointer by a constant (container/base cast), ours not (or back)
    if ops & narrow:
        return "narrow"         # the game masks/extends a value (u8/u16/s16 cast), ours not (or back)
    if ops & {"mov->bl", "bl->mov", "blx->bl", "bl->blx", "mov->b", "b->ldr", "b->mov"} or "CALL" in co:
        return "callshape"      # a call (bl/blx/b) against an inlined or differently-reached callee
    if co & {"VFPREG"} or any("vldr" in l or "vmov" in l or "vcvt" in l for l in labels):
        return "vfp"            # float constants / VFP register or conversion choice
    if co & {"POOL_VALUE", "POOL_SIZE", "POOL_ORDER"}:
        return "poolmix"        # literal pool plus another difference
    if "SAVEREGS" in co:
        return "frame"          # saved register set differs
    if co & {"SCHED", "SCHED_REG"}:
        return "schedmix"       # scheduling plus another difference
    return "mixed"


def cmd_split(a):
    """g6t335: split near class 'other' (cmd_classes) into concrete sub-classes (other_sub); writes the classes
    table with class 'other/SUB' so flagsets/rewrites can select them."""
    t0 = time.time()
    rows = list(tsv(a.classes))
    n = collections.Counter()
    with open(a.out, "w", encoding="utf-8") as f:
        f.write("where\tclass\twords\tsize\torigin\tbuckets\tpath\n")
        for r in rows:
            if r["class"] != "other":
                continue
            r["class"] = "other/" + other_sub(r["buckets"])
            n[r["class"]] += 1
            f.write("\t".join(r[k] for k in ("where", "class", "words", "size", "origin", "buckets", "path")) + "\n")
    for k, v in n.most_common():
        print("%-20s %4d" % (k, v))
    print("nearfix split: %d other rows, %.2f s -> %s" % (sum(n.values()), time.time() - t0, a.out))


NARROW_SWAP = {"u8": ("s32", "u32", "s8"), "s8": ("s32", "u32", "u8"), "u16": ("s32", "u32", "s16"),
               "s16": ("s32", "u32", "u16"), "bool": ("s32", "u8")}
WIDE_SWAP = {"s32": ("u8", "u16", "s16", "s8"), "u32": ("u8", "u16", "s16", "s8")}


def retype_variants(text, cap):
    """g6t335: class other/narrow (the game masks/extends a value ours does not, or back): one type token of the
    drafted function swapped at a time. Narrow types in the body or callee prototypes widen (or flip sign); wide
    types in the signature narrow. extern "C" drafts only (the symbol does not depend on the types)."""
    m = list(re.finditer(r"^//! \S+ (\S+)\n", text, re.M))
    if not m:
        return []
    body_at = m[-1].end()
    sig_end = text.find("{", body_at)
    out, seen = [], set()
    spans = [(x, NARROW_SWAP[x.group(1)]) for x in re.finditer(r"\b(u8|s8|u16|s16|bool)\b", text)
             if x.start() >= body_at or text.startswith('extern "C"', text.rfind("\n", 0, x.start()) + 1)]
    spans += [(x, WIDE_SWAP[x.group(1)]) for x in re.finditer(r"\b(s32|u32)\b", text[:sig_end])
              if x.start() >= body_at]
    for x, alts in spans:
        for alt in alts:
            t = text[:x.start()] + alt + text[x.end():]
            if t not in seen:
                seen.add(t); out.append(t)
    return out[:cap]


def cmd_retype(a):
    """g6t335: retype_variants on the rows of --only classes of the split table, judged on both games
    (bestof.judge_pool); matches and fewer-word drafts offered to bestof as origin nearfix_retype."""
    import bestof
    t0 = time.time()
    items = []
    for r in tsv(a.classes):
        if r["class"] not in a.only.split(","):
            continue
        text = open(r["path"], encoding="utf-8").read()
        if 'extern "C"' not in text:
            continue
        sym = re.search(r"^//! \S+ (\S+)", text, re.M).group(1)
        items += [(r["where"], sym, t) for t in retype_variants(text, a.cap)]
    t1 = time.time()
    res = bestof.judge_pool(items, tag="nearfix")
    got = collections.Counter(x[1] if x else "skipped" for x in res)
    old = bestof.table()
    rows = [x for x in res if x and x[1] in ("match", "differ")]
    better = [x for x in rows if x[1] == "match" or (old.get(x[0]) and old[x[0]]["status"] == "differ"
                                                     and int(x[2]) < int(old[x[0]]["diffs"] or 999))]
    kept = bestof.offer(better, "nearfix_retype") if better and not a.dry else 0
    print("nearfix retype %s: %d variants (%.1f s), judged %s, %d better/match (%d match, %d functions), kept %d, %.1f s"
          % (a.only, len(items), t1 - t0, dict(got), len(better), sum(x[1] == "match" for x in better),
             len({x[0] for x in better}), kept, time.time() - t0))


def cmd_tailnop(a):
    """g6t317: the tailnop class (cmd_classes) rewritten as a tail call to the next function, judged on both games
    (bestof.judge_pool), offered to bestof as origin nearfix_tailnop (a match lands through landlint)."""
    import bestof
    from closeness import canon
    t0 = time.time()
    syms = {}
    for v in ("as-v1.4", "as-rev2", "or-rev2"):
        for r in csv.DictReader(open(ROOT / "config" / v / "matched.csv", encoding="utf-8")):
            syms[canon(r["where"])] = r.get("symbol") or r.get("sym") or ""
    items, why = [], collections.Counter()
    for r in tsv(a.classes):
        if r["class"] != "tailnop":
            continue
        text, w = tailnop_text(open(r["path"], encoding="utf-8").read(), r["where"], int(r["size"]), syms)
        if text is None:
            why[w.split(" is ")[0]] += 1; continue
        items.append((r["where"], (TAILRX.search(text) or TAILRX2.search(text)).group(2), text))
    if a.limit:
        items = items[:a.limit]
    res = bestof.judge_pool(items, tag="nearfix")
    got = collections.Counter(x[1] if x else "skipped" for x in res)
    rows = [x for x in res if x and x[1] in ("match", "differ")]
    kept = bestof.offer(rows, "nearfix_tailnop") if rows and not a.dry else 0
    print("nearfix tailnop: %d drafts (refused %s), judged %s, kept %d by bestof, %.1f s"
          % (len(items), dict(why), dict(got), kept, time.time() - t0))

def cmd_flagsets(a):
    """g6t317: the drafts of some classes under every other project.toml flag set (the '//@flags:' line only, the C
    untouched): savelr / notail are frame rules of -O0/-O1 objects (no tail call, lr saved alone). Judged on both
    games (bestof.judge_pool), the better ones offered to bestof as origin nearfix_flags."""
    import bestof
    import config
    t0 = time.time()
    sets = [s for s in (a.sets.split(",") if a.sets else config.FLAGSETS) if not s.startswith("thumb") and s not in config.NOT_IN_GAME]
    items = []
    for r in tsv(a.classes):
        if r["class"] not in a.only.split(","):
            continue
        text = open(r["path"], encoding="utf-8").read()
        m = re.search(r"^//@flags: (\S+)\n", text, re.M)
        cur, base = (m.group(1), text[:m.start()] + text[m.end():]) if m else ("", text)
        sym = re.search(r"^//! \S+ (\S+)", text, re.M).group(1)
        for s in sets + [""]:
            if s != cur:
                items.append((r["where"], sym, ("//@flags: %s\n" % s if s else "") + drop_unused_helpers(base)))
    res = bestof.judge_pool(items, tag="nearfix")
    got = collections.Counter(x[1] if x else "skipped" for x in res)
    old = bestof.table()
    rows = [x for x in res if x and x[1] in ("match", "differ")]
    better = [x for x in rows if x[1] == "match" or (old.get(x[0]) and old[x[0]]["status"] == "differ"
                                                     and int(x[2]) < int(old[x[0]]["diffs"] or 999))]
    kept = bestof.offer(better, "nearfix_flags") if better else 0
    print("nearfix flagsets %s: %d variants, judged %s, %d better/match, kept %d, %.1f s"
          % (",".join(sets), len(items), dict(got), len(better), kept, time.time() - t0))



# g6t330: the exact word difference of the pool / const / width classes, and one source mutation per guess
def arm_imm(w):
    """(kind, value, field mask) of an ARM instruction's immediate: ldr/str imm12, ldrh/ldrsb imm8, dp imm, vldr imm8*4"""
    if w >> 28 == 0xF:
        return None
    op = (w >> 25) & 7
    if op == 2:                                     # ldr/str/ldrb/strb [rn, #imm12]
        return "off", (w & 0xFFF) * (1 if w >> 23 & 1 else -1), 0x00800FFF
    if op == 0 and w >> 22 & 1 and w >> 7 & 1 and w >> 4 & 1 and (w >> 5 & 3):     # ldrh/strh/ldrsb/ldrsh/ldrd imm
        return "off", ((w >> 4 & 0xF0) | (w & 0xF)) * (1 if w >> 23 & 1 else -1), 0x00800F0F
    if op == 1:                                     # data processing #imm (rotated imm8)
        rot = (w >> 8 & 0xF) * 2; v = w & 0xFF
        return "imm", ((v >> rot) | (v << (32 - rot))) & 0xFFFFFFFF if rot else v, 0x00000FFF
    if (w >> 24 & 0xF) == 0xD and (w >> 9 & 7) == 5:     # vldr/vstr
        return "off", (w & 0xFF) * 4 * (1 if w >> 23 & 1 else -1), 0x008000FF
    return None


def arm_width(w):
    """the load/store width of an ARM memory instruction: 'u8', 's8', 'u16', 's16', 'w', or None"""
    op = (w >> 25) & 7
    if op in (2, 3):
        return "u8" if w >> 22 & 1 else "w"
    if op == 0 and w >> 7 & 1 and w >> 4 & 1:
        sh = w >> 5 & 3; ld = w >> 20 & 1
        if sh == 1: return "u16"
        if ld and sh == 2: return "s8"
        if ld and sh == 3: return "s16"
    return None


def word_kind(d):
    """sub-class of one differing word (judge text + both words)"""
    t, mine, theirs = d["text"], d.get("mine"), d.get("theirs")
    if "relocated: write the address" in t:
        return "datalit"            # ours a literal int, the game's a relocated data address
    if "has no relocation: a plain constant" in t:
        return "plainconst"         # ours an address, the game's a plain number
    if t.startswith("address of") and "the game's is the executable's" in t:
        return "exename"            # another executable symbol (a Rev 2 / v1.4 name mix-up)
    if t.startswith("address of") and ", the game's is " in t:
        return "dataname"           # another data symbol
    if mine is None or theirs is None or mine == theirs:
        return "other"
    a, b = arm_imm(mine), arm_imm(theirs)
    if a and b and a[0] == b[0] and not ((mine ^ theirs) & ~a[2]):
        return "smalloff" if a[0] == "off" and abs(a[1] - b[1]) <= 16 else ("off" if a[0] == "off" else "imm")
    wa, wb = arm_width(mine), arm_width(theirs)
    if wa and wb and wa != wb:
        return "width:%s>%s" % (wa, wb)
    if not d.get("inrel") and "/" in t and (mine >> 25 & 7) not in (0, 1, 2, 3, 5) and (theirs >> 25 & 7) not in (0, 1, 2, 3, 5):
        return "poolval"
    return "insn"


LIT = re.compile(r"(?<![\w.])(0x[0-9A-Fa-f]+|\d+)([uUlL]*)(?![\w.])")


def literal_swaps(text, a, b, cap=12):
    """texts with ONE integer literal of value a (or -a for a sign flip) replaced by b, in the body only"""
    body = text.find('extern "C"')
    out = []
    for m in LIT.finditer(text, max(body, 0)):
        v = int(m.group(1), 0)
        for want, new in ((a, b), (-a, -b)):
            if v == want and new >= 0:
                s = ("0x%X" % new) if m.group(1).startswith("0x") else str(new)
                out.append(text[:m.start(1)] + s + text[m.end(1):])
    return out[:cap]


WSWAP = {"s8": ("u8", "unsigned char"), "u8": ("s8", "signed char"), "s16": ("u16",), "u16": ("s16",)}
WTOK = {"u8": r"\b(?:u8|unsigned char|uint8_t)\b", "s8": r"\b(?:s8|signed char|int8_t|char)\b",
        "u16": r"\b(?:u16|unsigned short|uint16_t)\b", "s16": r"\b(?:s16|short|int16_t)\b"}


def width_swaps(text, ours, game, cap=16):
    """texts with one type token of our width turned into the game's (ldrsb -> ldrb: an s8 read as u8), then all of them"""
    if ours not in WTOK or game not in WTOK:
        return []
    body = max(text.find('extern "C"'), 0)
    hits = [m for m in re.finditer(WTOK[ours], text) if m.start() >= body]
    out = [text[:m.start()] + game + text[m.end():] for m in hits[:cap]]
    if len(hits) > 1:
        out.append(text[:body] + re.sub(WTOK[ours], game, text[body:]))
    return out


def cmd_words(a):
    """g6t330: classes pool/const/width -> the exact differing word (word_kind), then source mutations judged from the
    object cache on as-rev2 (objcache, no match.py children); the matching ones re-judged on both games (bestof.judge_pool)
    and offered to bestof as origin nearfix_words (the sweep's landlint lands them)."""
    import objcache, difftax, multiprocessing
    t0 = time.time()
    rows = [r for r in tsv(a.classes) if r["class"] in a.only.split(",")]
    res = objcache.build([r["path"] for r in rows], log=False)
    with multiprocessing.get_context("fork").Pool(len(os.sched_getaffinity(0))) as p:
        got = p.map(words_one, [(r["where"], r["path"], str(res[r["path"]][0])) for r in rows
                                if res.get(r["path"]) and res[r["path"]][0]], chunksize=4)
    t1 = time.time()
    kinds = collections.Counter(); per = collections.defaultdict(collections.Counter)
    muts = []
    cls = {r["where"]: r["class"] for r in rows}
    for where, path, diffs, err in got:
        if err or not diffs:
            per[cls[where]]["error"] += 1; continue
        ks = [word_kind(d) for d in diffs]
        k = "+".join(sorted(set(ks)))
        kinds[k] += 1; per[cls[where]][k] += 1
        text = open(path, encoding="utf-8").read()
        sym = re.search(r"^//! \S+ (\S+)", text, re.M).group(1)
        for d, kd in zip(diffs, ks):
            if kd in ("smalloff", "off", "imm"):
                va, vb = arm_imm(d["mine"])[1], arm_imm(d["theirs"])[1]
                cand = literal_swaps(text, va, vb)
            elif kd.startswith("width:"):
                cand = width_swaps(text, *kd[6:].split(">"))
            else:
                continue
            muts += [(where, sym, path, kd, c) for c in cand]
    print("nearfix words: %d rows, classify %.1f s; kinds per class:" % (len(got), t1 - t0))
    for c, kc in sorted(per.items()):
        print("  %-6s %s" % (c, ", ".join("%s %d" % kv for kv in kc.most_common())))
    if a.dry or not muts:
        print("nearfix words: %d mutations (dry)" % len(muts)); return
    mdir = G6 / "cache" / "nearfix_words"; mdir.mkdir(parents=True, exist_ok=True)
    files = []
    for i, (where, sym, path, kd, text) in enumerate(muts):
        f = mdir / ("%s_%d.cpp" % (where.replace(":", "_"), i)); f.write_text(text, encoding="utf-8"); files.append(str(f))
    res = objcache.build(files, log=False)
    t2 = time.time()
    jobs = [(m[0], f, str(res[f][0])) for m, f in zip(muts, files) if res.get(f) and res[f][0]]
    with multiprocessing.get_context("fork").Pool(len(os.sched_getaffinity(0))) as p:
        got = p.map(words_one, jobs, chunksize=4)
    hit = {f for where, f, diffs, err in got if not err and diffs == []}
    t3 = time.time()
    first = {}
    for m, f in zip(muts, files):
        if f in hit and m[0] not in first:
            first[m[0]] = (m, f)
    print("nearfix words: %d mutations, %d compiled (%.1f s), as-rev2 clean %d files / %d functions (%.1f s)"
          % (len(muts), len(jobs), t2 - t1, len(hit), len(first), t3 - t2))
    import bestof
    items = [(w, m[1], m[4]) for w, (m, f) in sorted(first.items())]
    jr = bestof.judge_pool(items, tag="nearfix")
    ok = [x for x in jr if x and x[1] == "match"]
    by = collections.Counter(cls[x[0]] + "/" + first[x[0]][0][3].split(":")[0] for x in ok)
    kept = bestof.offer(ok, "nearfix_words") if ok else 0
    print("nearfix words: judged %d on both games, %d match %s, kept %d, total %.1f s"
          % (len(items), len(ok), dict(by), kept, time.time() - t0))


def words_one(job):
    where, path, obj = job
    import difftax
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, path, obj)
        out = []
        for f in found:
            if f[1] != "diff":
                continue
            off = f[0]; d = dict(off=off, text=f[2] if len(f) > 2 else "", inrel=isinstance(off, int) and off in relocs)
            if isinstance(off, int) and off + 4 <= len(code):
                d["mine"] = int.from_bytes(code[off:off + 4], "little"); d["theirs"] = image.word(addr + off)
            out.append(d)
        return where, path, out, None
    except BaseException as e:  # noqa
        return where, path, None, "%s: %s" % (type(e).__name__, str(e)[:150])


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    s = sp.add_parser("scan"); s.add_argument("--max", type=int, default=2); s.add_argument("--out", default=str(G6 / "farm" / "nearfix.tsv"))
    s = sp.add_parser("vt"); s.add_argument("--scan", default=str(G6 / "farm" / "nearfix.tsv")); s.add_argument("--dir", default=str(G6 / "farm" / "nearfix_vt"))
    s = sp.add_parser("prio"); s.add_argument("--scan", default=str(G6 / "farm" / "nearfix.tsv")); s.add_argument("--out", default=str(G6 / "cache" / "sweep" / "permbest_prio.tsv"))
    s = sp.add_parser("classes"); s.add_argument("--max", type=int, default=2); s.add_argument("--out", default=str(G6 / "farm" / "nearfix_classes.tsv"))
    s.add_argument("--all", action="store_true", help="g6t331: every unmatched differ best (close/far/vfar), not just NEAR")
    s = sp.add_parser("tailnop"); s.add_argument("--classes", default=str(G6 / "farm" / "nearfix_classes.tsv"))
    s.add_argument("--limit", type=int, default=0); s.add_argument("--dry", action="store_true")
    s = sp.add_parser("split"); s.add_argument("--classes", default=str(G6 / "farm" / "nearfix_classes.tsv"))
    s.add_argument("--out", default=str(G6 / "farm" / "nearfix_other.tsv"))
    s = sp.add_parser("retype"); s.add_argument("--classes", default=str(G6 / "farm" / "nearfix_other.tsv"))
    s.add_argument("--only", default="other/narrow"); s.add_argument("--cap", type=int, default=40)
    s.add_argument("--dry", action="store_true")
    s = sp.add_parser("flagsets"); s.add_argument("--classes", default=str(G6 / "farm" / "nearfix_classes.tsv"))
    s.add_argument("--only", default="savelr,notail"); s.add_argument("--sets", default="")
    s = sp.add_parser("words"); s.add_argument("--classes", default=str(G6 / "farm" / "nearfix_classes.tsv"))
    s.add_argument("--only", default="pool,const,width"); s.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    {"flagsets": cmd_flagsets, "scan": cmd_scan, "vt": cmd_vt, "prio": cmd_prio, "classes": cmd_classes, "tailnop": cmd_tailnop,
     "split": cmd_split, "retype": cmd_retype, "words": cmd_words}[a.cmd](a)


if __name__ == "__main__":
    main()
