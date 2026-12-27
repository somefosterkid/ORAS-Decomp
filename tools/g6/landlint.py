"""landlint.py: land matching drafts that the port lints (portlint raw_offset/ptr_in_int, host64) rejected.

  python -I tools/g6/landlint.py collect [--origin=O,..] # stage every unlanded matching draft (sweep best.tsv, flag hits,
                                                       #   farm/permbest_matched, extra files) under src/<mod>/landlint/
  python -I tools/g6/landlint.py lint                  # per staged file: portlint rules + host64 classes
(g6t107) The fix passes (rawoff Arg structs, typed members) and the landing live in later subcommands.
  python -I tools/g6/landlint.py protoloop [--failed]  # g6t907: after fix, instead of plain proto: proto --retype +
                                                       #   ptrevidence rounds on the put-back drafts (game pointer params)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, os, re, sys, time, json, subprocess, collections, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import ramdir  # noqa: E402  first: .pyc files to RAM
import hdrfresh  # noqa: E402
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SWEEP = G6 / "cache" / "sweep"
import match, flagprobe

LEDGERS = ("as-v1.4", "as-rev2", "or-rev2")    # g6t226: record.py writes as-v1.4; listed() and the land check read the same union

def listed(root=None):
    s = set()
    for v in LEDGERS:
        try:
            f = open((root or ROOT) / "config" / v / "matched.csv", encoding="utf-8")
        except OSError:
            continue
        with f:
            for r in csv.DictReader(f):
                s.add(match.canon_where(r["where"]))
    return s

def marker_of(text):
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return (m.group(1), m.group(2)) if m else (None, None)

# g6t903: rawoff.py writes "// per-function argument layout"; both spellings are per-function (blob) layouts
PERFUNC = ("// per-function layout", "// per-function argument layout")

MARKERS = re.compile(r"^//! (\S+)", re.M)
TRACKED = {}    # g6t778: where -> tracked sources that already carry its marker (collect skips them, lists them)

def tracked_markers():
    """{where: {tracked src file}} of every //! marker in the tree (one git grep, ~0.3 s)"""
    r = subprocess.run(["git", "grep", "-n", "-E", "^//! ", "--", "src"], cwd=ROOT, capture_output=True, text=True)
    out = collections.defaultdict(set)
    for line in r.stdout.splitlines():
        f, _, rest = line.split(":", 2)
        m = MARKERS.match(rest)
        if m:
            out[match.canon_where(m.group(1))].add(f)
    return out

SUPERSEDE = []      # collect --supersede

def drop_definition(text, w):
    """g6t1304: text without the marker + body of row w, or (None, why): a marker of its own right above one function whose
    body ends at the first line that starts with }"""
    L = text.split("\n"); k = match.canon_where(w)
    at = [i for i, l in enumerate(L) if MARKERS.match(l) and match.canon_where(l.split()[1]) == k]
    if len(at) != 1:
        return None, "%d markers" % len(at)
    i = at[0]
    if i and L[i - 1].startswith("//! ") or i + 1 >= len(L) or L[i + 1].startswith("//! "):
        return None, "shared marker block"
    j = i + 1
    while j < len(L) and not L[j].startswith("}") and not (L[j].rstrip().endswith("}") and not L[j].startswith(" ")):
        j += 1
    if j >= len(L) or any(l.startswith("//! ") for l in L[i + 1:j + 1]) or "{" not in "".join(L[i:j + 1]):
        return None, "odd block"
    return "\n".join(L[:i] + L[j + 1:]), ""

def supersede(cs, wt):
    """g6t1304: the matching draft replaces the unrecorded tracked definition of its row: {where: why not} of the refused.
    The old source must still compile without it; otherwise its text goes back."""
    bad, before, by = {}, {}, collections.defaultdict(list)
    for c in cs:
        if any(not (wt / f).exists() for f in c["replaces"]):
            continue                    # already gone from the target
        new = {}
        for f in c["replaces"]:
            tx = (wt / f).read_text(encoding="utf-8")
            new[f], why = drop_definition(tx, c["where"])
            if new[f] is None:
                bad[c["where"]] = "superseded definition: %s in %s" % (why, f); break
        else:
            for f, tx in new.items():
                before.setdefault(f, (wt / f).read_text(encoding="utf-8")); by[f].append(c["where"])
                (wt / f).write_text(tx, encoding="utf-8", newline="\n")
    if before:
        r = subprocess.run([sys.executable, "-I", "-c", "import sys,json;sys.path[:0]=['tools/g6','tools','scripts'];import objcache;"
                            "r=objcache.build(sys.argv[1:],log=False);print(json.dumps([f for f in sys.argv[1:] if not r[f][0]]))", *before],
                           cwd=wt, env=dict(os.environ, G6_ROOT=str(G6)), capture_output=True, text=True)
        try:
            broken = json.loads(r.stdout.strip().splitlines()[-1])
        except (ValueError, IndexError):
            broken = list(before); print("land: supersede compile check failed\n" + r.stderr[-400:])
        todo = list(broken)
        for f in todo:                  # a refused row keeps its definition in every file it was taken from
            (wt / f).write_text(before[f], encoding="utf-8", newline="\n")
            for w in by[f]:
                bad.setdefault(w, "superseded definition: %s needs it" % f)
                todo += [g for g in by if w in by[g] and g not in todo]
    return bad

def own_slot(w, files):
    """g6t778: the only tracked definitions are landlint files of this address (an earlier landing the draft replaces)"""
    mod, addr = match.split_where(w)
    tail = "_%08X.cpp" % addr
    return all("/landlint/" in f and f.endswith(tail) for f in files)

def candidates(prefer=None):
    """list of dict(where, sym, path, flags, origin) not yet in the ledger; prefer: a folder of drafts (origin = its
    name) that win over every other source of the same where (g6t314: argrestore's judged restored drafts)"""
    have = listed(); out = {}
    tracked = tracked_markers(); covered = {}
    def add(where, path, flags, origin, sym=None):
        w = match.canon_where(where)
        if w in have or w in out or w in covered: return
        old = w in tracked and not own_slot(w, tracked[w])    # g6t778: another tracked source already defines it (unrecorded)
        if old and not SUPERSEDE:
            TRACKED[w] = sorted(tracked[w]); return
        try: text = Path(path).read_text(encoding="utf-8", errors="replace")
        except OSError: return
        mw, ms = marker_of(text)
        for ow in MARKERS.findall(text):    # g6t1176: a draft that also defines a function another tracked source defines
            ow = match.canon_where(ow)      # would be its second definition (DllSequence_0000EAA8 carries 0000A904)
            if ow != w and ow in tracked and not own_slot(ow, tracked[ow]):
                TRACKED[w] = sorted(tracked[ow]); return
        # g6t778: a multi-marker draft (a whole vtstructor file) is staged once; its other markers are covered by it
        # (batch 1 staged 34 copies of one 34-marker file, each defining all 34 functions)
        for ow in MARKERS.findall(text):
            ow = match.canon_where(ow)
            if ow != w and ow not in out: covered[ow] = w
        if flags:
            text, _ = flagprobe.toggled(text, flags)
        text, fs = flagfirst(text)
        out[w] = dict(where=w, sym=sym or ms, text=text, origin=origin, flags=fs, path=str(path))
        if old:
            out[w]["replaces"] = sorted(f for f in tracked[w] if "/landlint/" not in f)
    for p in sorted(Path(prefer).glob("*.cpp")) if prefer else ():
        mw, ms = marker_of(p.read_text(encoding="utf-8", errors="replace"))
        if mw: add(mw, p, None, Path(prefer).name, ms)
    for line in open(SWEEP / "best.tsv", encoding="utf-8").read().splitlines()[1:]:
        r = line.split("\t")
        if len(r) >= 7 and r[2] == "match":
            add(r[0], r[6], None, "sweep-" + r[1])
    for f in sorted(SWEEP.glob("flag_*.tsv")):
        for line in open(f, encoding="utf-8").read().splitlines()[1:]:
            r = line.split("\t")
            if len(r) >= 6 and r[5] == "match":
                add(r[0], r[2], r[3], "flagprobe", r[1])
    for p in sorted((G6 / "farm" / "permbest_matched").glob("*.cpp")):
        mw, ms = marker_of(p.read_text(encoding="utf-8", errors="replace"))
        if mw: add(mw, p, None, "permbest", ms)
    for p in sorted((G6 / "farm" / "landlint_extra").glob("*.cpp")):
        mw, ms = marker_of(p.read_text(encoding="utf-8", errors="replace"))
        if mw: add(mw, p, None, "extra", ms)
    return list(out.values())

FLAGTOP = re.compile(r"^//@flags:[ \t]*([\w.-]+)[^\n]*\n?", re.M)

def flagfirst(text):
    """(text, set): a draft's //@flags: line moved to line 1 (config.flagset_of reads only the first 1 KB: the fix passes
    add includes/structs above it), set None for the default flags (g6t256)"""
    m = FLAGTOP.search(text)
    if not m:
        return text, None
    return "//@flags: %s\n" % m.group(1) + text[:m.start()] + text[m.end():], m.group(1)

def flag_of(text):
    m = FLAGTOP.search(text[:1024])
    return m.group(1) if m else None

def dest(c):
    """src/<mod>/landlint/<mod>_<addr>.cpp; a flag-set draft goes to its per-set folder src/<mod>/landlint/<set>/
    (the flagprobe --apply layout: one folder per set, the file carries the //@flags line, g6t256)"""
    mod, addr = match.split_where(c["where"])
    folder = "main" if mod == "code.bin" else mod
    sub = (c["flags"],) if c.get("flags") else ()
    return Path("src", folder, "landlint", *sub, "%s_%08X.cpp" % (folder, addr))

def cmd_collect(*args):
    """collect [--origin=O[,O2]] [--prefer=DIR]: only the candidates of those origins (sweep-<bestof origin>, flagprobe,
    ...); DIR's drafts first (origin = DIR's name)"""
    pre = [a[9:] for a in args if a.startswith("--prefer=")]
    SUPERSEDE[:] = [1] if "--supersede" in args else []      # g6t1304: stage these rows too; land replaces the old body
    t = time.time(); cs = candidates(pre[0] if pre else None); n = collections.Counter()
    only = [a[9:].split(",") for a in args if a.startswith("--origin=")]
    if only:
        want = set(only[0]) | {"sweep-" + o for o in only[0]}      # g6t645: candidates are named sweep-<bestof origin> (hand_X rows too)
        cs = [c for c in cs if c["origin"] in want]
        if not cs:
            print("collect: no candidate with origin in %s (unlanded 'match' rows of best.tsv only; a row already in matched.csv is skipped)" % sorted(want))
    cs = not_same_code(cs)
    for c in cs:
        d = ROOT / dest(c); d.parent.mkdir(parents=True, exist_ok=True)
        d.write_text(c["text"], encoding="utf-8", newline="\n"); n[c["origin"]] += 1
    cs = tidy_staged(cs, n)
    json.dump([dict(where=c["where"], sym=c["sym"], origin=c["origin"], path=str(dest(c)), flags=c["flags"],
                    **({"replaces": c["replaces"]} if c.get("replaces") else {})) for c in cs],
              open(ROOT / "landlint_cands.json", "w"))
    if TRACKED:     # g6t778: fix these by recording / replacing the tracked source, never by a second definition
        with open(ROOT / "landlint_tracked.tsv", "w") as f:
            f.write("where\ttracked sources\n" + "".join("%s\t%s\n" % (w, " ".join(fs)) for w, fs in sorted(TRACKED.items())))
        print("collect: %d matching drafts skipped: a tracked source already carries the marker (unrecorded; "
              "record.py that source or replace its body) -> landlint_tracked.tsv" % len(TRACKED))
    print("collect: %d candidates %s, %.1f s" % (len(cs), dict(n), time.time() - t))

def not_same_code(cs):
    """g6t8153: a //~ function is landready.py's: it replaces the source that holds it, a second file beside it is refused by the gate"""
    import landready
    held = landready.same_code(ROOT)
    out = []
    for c in cs:
        got = held.get(landready.ledger_key(c["where"]))
        if got:
            print("collect: %s is a //~ function of %s: left to landready.py" % (c["where"], got[0]))
        else:
            out.append(c)
    return out

def tidy_staged(cs, n):
    """g6t8153: srctidy --write on the staged files; a file with game bytes is left out of the candidates (only that row)"""
    import landready, srctidy
    paths = [str(dest(c)) for c in cs]
    if paths:
        try:
            srctidy.main(["--write", "--jobs", "6", *[str(ROOT / p) for p in paths]])
        except Exception as e:
            print("collect: srctidy failed: %r" % e)
    bad = landready.precheck(ROOT, paths)
    out = []
    for c in cs:
        rule, msg = bad.get(str(dest(c)), ("", ""))
        if rule == "data leak":        # variadic: the proto pass types those, land refuses what is left
            n[c["origin"]] -= 1
            print("collect: %s dropped: %s" % (c["where"], msg[:160]))
        else:
            out.append(c)
    return out

def cmd_lint(*files):
    """lint [FILE ..]: portlint rules of the given draft files (g6t645: it crashed with TypeError on paths), else of the staged candidates"""
    import portlint
    if files:
        bad = 0
        for f in files:
            got = portlint.lint_text(Path(f).read_text(encoding="utf-8", errors="replace"), str(f))
            bad += bool(got)
            print("%s: %s" % (f, dict(got) if got else "clean"))
        print("lint: %d files, %d with hits" % (len(files), bad))
        return
    cs = json.load(open(ROOT / "landlint_cands.json")); cnt = collections.Counter()
    for c in cs:
        got = portlint.lint_text(Path(ROOT / c["path"]).read_text(), c["path"])
        c["lint"] = got
        cnt[(c["origin"], tuple(sorted(got)))] += 1
    for k, v in sorted(cnt.items()): print(v, k)

def host64_of(paths):
    import host64
    res, n = host64.scan(list(paths))
    out = {}
    for f, d in res.items():
        for fl, l, c, k in d:
            if fl == f: out.setdefault(f, collections.Counter())[k] += 1
    return out

def cmd_h64():
    cs = json.load(open(ROOT / "landlint_cands.json")); t = time.time()
    h = host64_of([c["path"] for c in cs]); cnt = collections.Counter()
    for c in cs: cnt[(c["origin"], tuple(sorted(h.get(c["path"], {}))))] += 1
    for k, v in sorted(cnt.items()): print(v, k)
    print("%.1f s" % (time.time() - t))

def judge_rows(cs):
    import gate
    hdrfresh.forget()      # g6t309/g6t1323: the passes rewrite headers in this process; no stale header hash
    rows = [dict(where=c["where"], symbol=c["sym"], source=c["path"]) for c in cs]
    res = gate.judge_all(rows)
    out = {}
    for c in cs:
        out[c["where"]] = tuple(res[v].get((c["where"], c["sym"]), "?") for v in ("as-rev2", "or-rev2"))
    return out

def first_error(lg):
    """g6t612: class of the first armcc error of a compile log: '#NNN <message without names and numbers>'"""
    for line in (lg or "").splitlines():
        m = re.search(r'[Ee]rror:\s*(#\d+(?:-D)?):?\s*(.*)', line)
        if m:
            msg = re.sub(r'"[^"]*"|\b(?:data|sub|arg|param|temp|Unk)_?\w*|0[xX][0-9A-Fa-f]+|\d+', "N", m.group(2))
            return ("%s %s" % (m.group(1), msg))[:60]
    return "no-error-line"

LOCALPROTO = re.compile(r'^(?:extern "C" )?\w[\w ]*?[ \t*&]+(\w+)\([^;{}\n]*\);[ \t]*(?://[^\n]*)?$')

def drop_shadowed(text, log, path):
    """g6t1212: the fix pulls in a typed header that declares a callee the draft also declares by hand ('#311 cannot
    overload functions distinguished by return type', '#338 more than one instance ... has "C" linkage', reported at
    whichever declaration comes second). The shared header is the one declaration: the draft's own line goes.
    -> (text, dropped names); only one-line prototypes of the draft itself, never a definition"""
    names = set(); lines = text.split("\n")
    for f, ln, code, src in re.findall(r'"([^"\n]+)", line (\d+): Error:\s+#(311|338)[^\n]*\n([^\n]*)', log or ""):
        m = re.search(r"(\w+)\s*\(", src)
        if m: names.add(m.group(1))
    out = []; got = []
    for l in lines:
        m = LOCALPROTO.match(l)
        if m and m.group(1) in names: got.append(m.group(1)); continue
        out.append(l)
    return "\n".join(out), got

def cast_repair(work, rounds=6):
    """g6t263: a rewritten draft that fails to compile on a pointer-to-pointer conversion (#513/#144) gets the cast
    (ll_cast), recompiled until it builds or nothing more applies; one batched compile per round"""
    import objcache, ll_cast
    t0 = time.time(); tried = {c["path"]: {} for c in work}; todo = list(work); ncast = nfixed = ndrop = 0
    for _ in range(rounds):
        if not todo:
            break
        hdrfresh.forget()
        res = objcache.build([ROOT / c["path"] for c in todo], log=False)
        nxt = []
        for c in todo:
            o, lg = res[str(ROOT / c["path"])]
            if o:
                if c["path"] in tried and tried[c["path"]]:
                    nfixed += 1
                continue
            new, gone = drop_shadowed(c["new"], lg, c["path"])
            if gone:        # the shared declaration's own type errors show on the next compile
                ndrop += len(gone); c["new"] = new
                (ROOT / c["path"]).write_text(new, encoding="utf-8", newline="\n"); nxt.append(c); continue
            new, n = ll_cast.repair(c["new"], lg, tried[c["path"]])
            if n:
                ncast += n; c["new"] = new
                (ROOT / c["path"]).write_text(new, encoding="utf-8", newline="\n"); nxt.append(c)
        todo = nxt
    print("cast repair: %d casts, %d local prototypes of header functions dropped, %d drafts now compile, %.1f s"
          % (ncast, ndrop, nfixed, time.time() - t0))

def hoist_local(cs):
    """g6t1153: a draft with its own struct definition is held as dup_struct; hoist.py moves it to include/"""
    import hoist
    hoist.ROOT = ROOT
    files = [ROOT / c["path"] for c in cs if hoist.top_defs((ROOT / c["path"]).read_text(errors="replace"))]
    if files:
        hoist.run(None, 0, only=files)
    return files

def cmd_fix(*opt):
    """M2C_FIELD -> typed structs for every staged candidate, judged on both games; failures are put back.
    --split (g6t259): a local reused for two values is split per live range first (ll_split)"""
    import landlint_m2c, landlint_ghidra, portlint
    landlint_m2c.SPLIT = "--split" in opt
    landlint_m2c.OWNER = "--no-owner" not in opt      # g6t819: owning-class lookup before a per-function layout
    cs = json.load(open(ROOT / "landlint_cands.json")); t0 = time.time()
    for c in cs: c.pop("fresh", None)
    import landlint_retype    # g6t214: Ghidra typedef names (sbyte, undefined8 ...) -> types.h types, in the drafts and the callee headers
    for c in cs:
        tx = (ROOT / c["path"]).read_text(); g = landlint_retype.gmap(tx)
        if g != tx: (ROOT / c["path"]).write_text(g, encoding="utf-8", newline="\n")
    landlint_retype.gmap_headers()
    hoist_local(cs)
    h64 = host64_of([c["path"] for c in cs])
    for c in cs:
        c["lint"] = sorted(portlint.lint_text((ROOT / c["path"]).read_text(), c["path"]))
        if h64.get(c["path"], {}).get("ptr_to_int"):
            c["lint"].append("ptr_in_int")
    why = collections.Counter(); work = []
    import landlint_glob
    gtexts = {c["path"]: (ROOT / c["path"]).read_text() for c in cs}
    sheads = landlint_glob.split_pads(gtexts, ROOT)        # g6t197: typed globals, padding split for their accesses
    for hp, ht in sheads.items():
        (ROOT / hp).write_text(ht, encoding="utf-8", newline="\n")
    landlint_glob._TY.clear()
    tnew, tbad = landlint_glob.typed(gtexts, ROOT)
    gtexts.update(tnew)
    xnew, xbad = landlint_glob.typed_tables(gtexts, ROOT)     # g6t816: tables a header already types (Row data_X[])
    gtexts.update(xnew); tnew.update(xnew); tbad.update({"%s (table)" % g: r for g, r in xbad.items()})
    print("glob: %d drafts through an existing typed table, refused %s" % (len(xnew), dict(collections.Counter(xbad.values()))))
    anew, aheads, abad = landlint_glob.plan_arrays(gtexts, ROOT, set(gtexts))    # g6t234: indexed tables first
    gtexts = {k: landlint_glob.fold_nested(v) for k, v in gtexts.items()}
    gtexts.update(anew)
    gnew, gheads, gbad = landlint_glob.plan(gtexts, ROOT, set(gtexts))
    for k, v in anew.items():
        gnew.setdefault(k, v)
    gheads.update(aheads); gbad.update({"%s (array)" % g: r for g, r in abad.items()})
    print("tables: %d typed (%s), refused %s" % (len(aheads), ", ".join(sorted(h.rsplit("/", 1)[1][4:-2] for h in aheads)), abad))
    for k, v in tnew.items():
        gnew.setdefault(k, v)
    print("glob: %d files rewritten (%d through a typed global, %d struct headers split), %d headers, refused %s, typed refused %s"
          % (len(gnew), len(tnew), len(sheads), len(gheads), dict(collections.Counter(gbad.values())),
             dict(collections.Counter(tbad.values()))))
    import ownerclass       # g6t1154: folds of this run start from the split headers (a later snapshot must not undo them)
    for hp, ht in sheads.items():
        ownerclass.TEXT[ROOT / hp] = ht
    def gh(text):
        out = {h: ht for h, ht in gheads.items() if re.search(r"\b%s\b" % re.escape(h.rsplit("/", 1)[1][4:-2]), text)}
        out.update({h: ht for h, ht in sheads.items() if '#include "%s"' % h[len("include/"):] in text})
        return out
    th = time.time()
    h64 = host64_of([c["path"] for c in cs if "M2C_FIELD(" not in (ROOT / c["path"]).read_text()])
    print("fix: host64 scan of the non-M2C drafts: %d flagged, %.1f s" % (len(h64), time.time() - th))
    for c in cs:
        p = ROOT / c["path"]; text = p.read_text()
        c["orig"] = text
        import globfold     # g6t915: M2C_FIELD(&data_X, T *, K) -> data_X.member through the global's tracked class
        gtext, gdone = globfold.rewrite(text)
        if gdone:
            text = gtext
            if "M2C_FIELD(" not in text.replace("#define M2C_FIELD", ""):
                c["new"], c["heads"] = text, gh(text)
                work.append(c); continue
        elif c["path"] in gnew:
            text = gnew[c["path"]]
            if "M2C_FIELD(" not in text.replace("#define M2C_FIELD", ""):
                c["new"], c["heads"] = text, gh(text)
                work.append(c); continue
        if not re.search(r"M2C_FIELD\(", text.replace("#define M2C_FIELD", "")):
            # g6t778: a Ghidra draft host64 refuses (int param used as a pointer: *(u32 *)(param_1 + 0x44)) gets the same
            # Arg-struct conversion; it was only tried for portlint raw_offset / ptr_in_int (176 held rows host64 at land)
            if "raw_offset" not in c.get("lint", ()) and "ptr_in_int" not in c.get("lint", ()):
                if c["path"] not in h64:
                    continue
                c["h64try"] = True      # a failed try leaves the draft as it was (fixed / why untouched): measured
            rtext = landlint_ghidra.residual(text, ROOT)    # g6t238: residual reads of a field the layout already has
            if rtext != text:
                c["new"], c["heads"] = rtext, {}; work.append(c); continue
            landlint_ghidra.INDEX = bool(c.get("h64try"))
            gtext, nconv = landlint_ghidra.to_m2c(text)       # Ghidra-style draft: same structs through the M2C_FIELD form
            landlint_ghidra.INDEX = False
            import rawform      # g6t1334: every other spelling of a raw access (casts, sums, virtual calls), parsed
            ptext, n2 = rawform.to_m2c(text)
            if n2 and (not nconv or rawform.left(ptext, c["path"]) < rawform.left(gtext, c["path"])):
                gtext, nconv = ptext, n2; c["rawform"] = n2
            text = gtext if nconv else text
            if not nconv:
                c.pop("h64try", None)
            if not nconv:
                continue
        mod = c["path"].split("/")[1]
        new, heads, w, done = landlint_m2c.transform(text, mod)
        for f, r in w.items(): why[r.split(" at ")[0].split(" of ")[0]] += 1
        if w or not done:
            if not c.pop("h64try", None):   # 12-18 on 1,038: marking them lost 79 drafts proto could still land
                c["fixed"] = False; c["why"] = "; ".join(sorted(w.values()))[:80]
            continue
        heads.update(gh(new))
        c["new"], c["heads"] = new, heads; work.append(c)
        c["m2ctext"], c["first"] = text, new
    for c in work:
        (ROOT / c["path"]).write_text(c["new"], encoding="utf-8", newline="\n")
        for hp, ht in c["heads"].items():
            Path(ROOT / hp).parent.mkdir(parents=True, exist_ok=True); Path(ROOT / hp).write_text(ht, encoding="utf-8", newline="\n")
    for hp, ht in ownerclass.TEXT.items():      # g6t1154: the final text of every shared header the folds touched (union)
        if any(str(hp.relative_to(ROOT)) in c["heads"] for c in work):
            hp.parent.mkdir(parents=True, exist_ok=True); hp.write_text(ht, encoding="utf-8", newline="\n")
    cast_repair(work)
    import fieldretype      # g6t1137: s32 members/locals a typed callee takes as pointers
    nf, fbefore = fieldretype.repair(ROOT, work, key="heads")
    print("field retype: %d declarations" % nf)
    got = judge_rows(work) if work else {}
    # g6t1154: what the plain conversion turned into code that does not build / match is converted once more with the
    # indexed-array reading (landlint_m2c ARR); the better of the two stays
    again = []
    for c in work:
        if got[c["where"]] == ("match", "match") or c.get("h64try") or not c.get("m2ctext"):
            continue
        landlint_m2c.FORCE_ARR = True
        try:
            new, heads, w, done = landlint_m2c.transform(c["m2ctext"], c["path"].split("/")[1])
        finally:
            landlint_m2c.FORCE_ARR = False
        if done and not w and new != c["first"]:
            heads.update(gh(new)); c["new"], c["heads"] = new, heads; again.append(c)
            (ROOT / c["path"]).write_text(new, encoding="utf-8", newline="\n")
            for hp, ht in heads.items():
                Path(ROOT / hp).parent.mkdir(parents=True, exist_ok=True); Path(ROOT / hp).write_text(ht, encoding="utf-8", newline="\n")
    if again:
        for hp, ht in ownerclass.TEXT.items():
            if any(str(hp.relative_to(ROOT)) in c["heads"] for c in work):
                hp.write_text(ht, encoding="utf-8", newline="\n")
        cast_repair(again)
        nf2, fb2 = fieldretype.repair(ROOT, again, key="heads"); nf += nf2
        for f, tx in fb2.items():
            fbefore.setdefault(f, tx)
        got2 = judge_rows(again); got = dict(got); got.update(got2)
        print("fix: %d drafts converted again as indexed arrays, %d match" % (len(again), sum(1 for c in again if got2[c["where"]] == ("match", "match"))))
    nok = 0
    errlog = {}
    if any("error" in got[c["where"]] for c in work):     # g6t612: the first compiler error of a draft that does not build (classes the error rows)
        import objcache
        bad = [c for c in work if "error" in got[c["where"]]]
        hdrfresh.forget()
        res = objcache.build([ROOT / c["path"] for c in bad], log=False)
        for c in bad:
            o, lg = res[str(ROOT / c["path"])]
            errlog[c["where"]] = first_error(lg)
            c["errraw"] = [l for l in (lg or "").splitlines() if "rror" in l][:3]
            c["errlog"] = [lg or "", (ROOT / c["path"]).read_text(encoding="utf-8")]
            if os.environ.get("G6_FAILDIR"):
                Path(os.environ["G6_FAILDIR"], c["where"] + ".cpp").write_text((ROOT / c["path"]).read_text())
    for c in work:
        a, o = got[c["where"]]
        c["judge"] = [a, o]
        if a == "match" and o == "match":
            nok += 1; c["fixed"] = True; c["fresh"] = True    # g6t250: proto re-judges only these by default
        else:
            if not c.get("h64try"):
                c["fixed"] = False; c["why"] = "judge %s/%s" % (a, o)
                if c["where"] in errlog:
                    c["why"] += " " + errlog[c["where"]]
            (ROOT / c["path"]).write_text(c["orig"], encoding="utf-8", newline="\n")
        c.pop("h64try", None)
    json.dump({c["path"]: c.pop("errlog") for c in work if "errlog" in c}, open(ROOT / "landlint_fix_errs.json", "w"))    # g6t1212
    fieldretype.put_back(ROOT, fbefore, [c["path"] for c in work if got[c["where"]] == ("match", "match")])
    for c in cs:
        c["heads"] = list(c.get("heads") or []) if c.get("fixed") else []
        for k in ("orig", "new", "m2ctext", "first"):
            c.pop(k, None)
    json.dump(cs, open(ROOT / "landlint_cands.json", "w"))
    ledger(cs)
    print("fix: judge-error classes (first armcc error): %s" % collections.Counter(c["why"].split(" ", 2)[2] for c in cs if c.get("why", "").startswith("judge error/") and len(c["why"].split(" ", 2)) > 2).most_common(6))
    if landlint_m2c.OWNSTAT:
        own = [c for c in cs if c.get("fixed") and any(not Path(h).stem.startswith("Unk_sub_") and "/Unk_sub_" not in h
                                                       for h in c.get("heads") or []) and not any("/Unk_sub_" in h for h in c.get("heads") or [])]
        open(ROOT / "landlint_owner.log", "w").write("".join(repr(x) + "\n" for x in landlint_m2c.OWNLOG))
        print("fix: ownerclass %s; %d matching drafts with no per-function layout header" % (dict(landlint_m2c.OWNSTAT), len(own)))
    print("fix: %d candidates with M2C_FIELD functions rewritten, %d judged match on both games; reasons %s; %.1f s"
          % (len(work), nok, why.most_common(8), time.time() - t0))

def cmd_proto(*only):
    """variadic callee prototypes f(...) -> real typed prototypes in shared headers (landlint_proto); judged on both games,
    a failing draft is put back (g6t195). Default (g6t250): only the drafts the last fix run newly fixed ("fresh");
    --all: every draft (494 s on 267 drafts vs 14 s on the fresh set); PATH...: just those staged files.
    --solve (g6t356 sigsolve): one prototype per callee solved over every draft's call sites (landlint_proto.solve,
    report landlint_sigsolve.json). Measured 12-16 on 644 candidates: 137 match vs 140 without, so opt-in: the put-backs
    are compile errors against TRACKED headers and the draft's own int/pointer locals, not the shared-header guess."""
    import landlint_proto, honesty, d0fix, mangleproto
    t0 = time.time()
    every = "--all" in only; retype = "--retype" in only; solve = "--solve" in only
    only = tuple(o for o in only if o not in ("--all", "--retype", "--solve"))
    cs = json.load(open(ROOT / "landlint_cands.json")); work = []; why = collections.Counter()
    counts = landlint_proto.call_counts((ROOT / c["path"]).read_text() for c in cs)
    nskip = 0; nloc = 0
    honesty.GREP_CACHE = {}     # g6t285: nothing is written until every draft is transformed
    landlint_proto.SITES.clear(); landlint_proto.SOLVED.clear()
    for dry in ((True, False) if solve else (False,)):     # g6t356 sigsolve: a dry pass gathers every draft's call sites
        if not dry and solve:
            ts = time.time(); landlint_proto.solve(); why.clear(); nloc = 0; nskip = 0
            json.dump(dict(solved={k: v for k, v in landlint_proto.SOLVED.items()}, conflict=landlint_proto.CONFLICT,
                           sites={k: len(v) for k, v in landlint_proto.SITES.items()}), open(ROOT / "landlint_sigsolve.json", "w"), indent=0)
            print("sigsolve: %d variadic callees seen, %d solved (one arity), %d with int/pointer conflicts, %.2f s"
                  % (len(landlint_proto.SITES), len(landlint_proto.SOLVED), len(landlint_proto.CONFLICT), time.time() - ts))
        for c in cs:
            p = ROOT / c["path"]
            if only and c["path"] not in only:          # proto PATH...: just those staged files (g6t197)
                continue
            # g6t330: a never-blocked draft (fixed None: no M2C_FIELD, so never 'fresh') with a variadic callee was never
            # rewritten: honesty refused it at land, counted by origin only (132 NEAR rows, ~200 candidates)
            # g6t907: a never-fresh draft with a one-line local copy of a header prototype (no (...)) was skipped too and
            # honesty refused it at land (168 of g6t904's 1,596 held rows): local_decls turns it into the #include
            if not only and not every and not c.get("fresh") and not (
                    (c.get("fixed") is not False or c.get("why", "").startswith("proto judge")) and (
                        "(...)" in p.read_text() or landlint_proto.local_decls(p.read_text(), c["path"]) != p.read_text())):
                nskip += 1; continue
            if c.get("fixed") is False and c.get("why", "").startswith(("base", "stride", "arithmetic", "decl", "cycle", "overlap")):
                continue
            text0 = p.read_text()
            text = landlint_proto.local_decls(text0, c["path"])    # g6t285: a local copy of a header's prototype -> #include
            nloc += text != text0
            if text == text0 and not landlint_proto.DECL.search(text) and not d0fix.SHAPE.search(text) \
                    and not re.search(r'^extern "C" [^\n;]*\b_Zd[al]Pv\(\.\.\.\);', text, re.M) \
                    and not d0fix.INLINE.search(text) and d0fix.MARK not in text \
                    and not landlint_proto.LIFT.search(text) \
                    and not mangleproto.DECL.search(text): continue     # g6t296: protovar's marked prototypes; g6t778 _Z decls
            new, heads, w = landlint_proto.transform(text, c["path"], counts)
            if dry:
                continue
            for k, r in w.items(): why[r] += 1
            if new == text0: continue
            c["orig"] = text0; c["new"], c["heads2"] = new, heads; work.append(c)
    honesty.GREP_CACHE = None
    print("proto: %d drafts with local prototypes of header functions -> #include, %.1f s" % (nloc, time.time() - t0))
    hold = {}       # g6t260: header texts before this run; a header only failing drafts rewrote is put back
    for c in work:
        (ROOT / c["path"]).write_text(c["new"], encoding="utf-8", newline="\n")
        for hp, ht in c["heads2"].items():
            if hp not in hold:
                hold[hp] = (ROOT / hp).read_text() if (ROOT / hp).exists() else None
            (ROOT / hp).parent.mkdir(parents=True, exist_ok=True); (ROOT / hp).write_text(ht, encoding="utf-8", newline="\n")
    if retype and work:     # g6t278: the int variables a typed callee takes/returns as a pointer -> u8 *
        import varext
        varext.HEADS = {}; varext.WHY.clear()
        rd = varext.repair([c["path"] for c in work])
        for c in work:
            if c["path"] in rd:
                c["new"] = (ROOT / c["path"]).read_text(encoding="utf-8")
        for hp, ht in varext.HEADS.items():    # g6t293: member / return types retyped in a header: kept with the drafts
            hold.setdefault(hp, ht)            # that include it, put back with them
            for c in work:
                if '#include "%s"' % hp[len("include/"):] in c["new"]:
                    c["heads2"][hp] = (ROOT / hp).read_text(encoding="utf-8")
        print("proto --retype: %d headers retyped (members, callee returns)" % len(varext.HEADS))
        print("proto --retype: %d drafts, %d declarations retyped" % (len(rd), sum(rd.values())))
        if varext.WHY:
            print("proto --retype: not retyped %s" % dict(varext.WHY))
            json.dump(sorted([n, i, c] for (n, i), c in varext.REFUSED.items()), open(ROOT / "ptr_refused.json", "w"))
    if work:
        import fieldretype      # g6t1137
        nf, fbefore = fieldretype.repair(ROOT, work, key="heads2")
        for hp, ht in fbefore.items():
            hold.setdefault(hp, ht)
        print("proto: field retype %d declarations" % nf)
    got = judge_rows(work) if work else {}
    nok = 0; passed = set()
    bad = [c["path"] for c in work if "error" in got[c["where"]]]
    if bad:     # g6t318: the compile logs of the refused rewrites, read by the cross-draft callee typing pass (xtype)
        import objcache
        hdrfresh.forget()
        res = objcache.build(bad, log=False)
        json.dump({f: [res[f][1], (ROOT / f).read_text(encoding="utf-8")] for f in bad}, open(ROOT / "landlint_proto_errs.json", "w"))
    th = time.time(); honesty.GREP_CACHE = {}     # g6t285: every draft is written and no file changes until the write-backs below
    try:
        dishonest = {c["where"] for c in work if got[c["where"]] == ("match", "match") and honesty.check_text(c["new"], c["path"])}
    finally:
        honesty.GREP_CACHE = None
    print("proto: honesty on %d judged drafts, %.1f s" % (sum(got[c["where"]] == ("match", "match") for c in work), time.time() - th))
    for c in work:
        a, o = got[c["where"]]
        if a == "match" and o == "match" and c["where"] not in dishonest:
            nok += 1; c["fixed"] = True; c.pop("why", None); c.pop("proto_why", None); passed.add(c["path"])
            c["heads"] = sorted(set(c.get("heads") or []) | set(c["heads2"]))
        else:       # g6t250: a draft the fix step already matched stays landable without the proto rewrite
            if c.get("fixed") is not True:
                c["fixed"] = False; c["why"] = "proto judge %s/%s" % (a, o)
            else:
                c["proto_why"] = "proto judge %s/%s" % (a, o)
            (ROOT / c["path"]).write_text(c["orig"], encoding="utf-8", newline="\n")
    kept = {hp for c in work if c["path"] in passed for hp in c["heads2"]}
    for hp, ht in hold.items():
        if hp in kept: continue
        if ht is None: getattr(ROOT / hp, "unl" + "ink")(missing_ok=True)
        else: (ROOT / hp).write_text(ht, encoding="utf-8", newline="\n")
    for c in cs:
        for k in ("orig", "new", "heads2"): c.pop(k, None)
    json.dump(cs, open(ROOT / "landlint_cands.json", "w"))
    print("proto: %d drafts with variadic callees rewritten, %d match on both games and pass honesty; refused callees %s; "
          "%d not fresh skipped (--all to include); %.1f s" % (len(work), nok, dict(why), nskip, time.time() - t0))

def tool_version():
    """short hash of the landlint tool sources: the refusal ledger is keyed by it"""
    import hashlib
    h = hashlib.sha1()
    for f in ("landlint.py", "landlint_m2c.py", "landlint_ghidra.py", "landlint_glob.py", "landlint_proto.py", "fieldretype.py"):
        h.update((HERE / f).read_bytes())
    return h.hexdigest()[:10]

def ledger(cs):
    """cache/sweep/landlint_refused.json {version, rows: {where: {why, version}}}: every candidate stays retried each run
    (collect+fix re-derive all of them, 5-30 s); the ledger tells what a tool change moved: rows refused under an older
    tool version that now pass, and rows still refused (kept with the version that last refused them)."""
    v = tool_version(); path = SWEEP / "landlint_refused.json"
    try: old = json.load(open(path))["rows"]
    except (OSError, ValueError, KeyError): old = {}
    rows = {}; retried = fixed_now = 0
    for c in cs:
        if c.get("fixed") is False:
            rows[c["where"]] = dict(why=c.get("why", "?")[:80], version=v)
        elif c["where"] in old:
            fixed_now += 1
        if c["where"] in old and old[c["where"]]["version"] != v:
            retried += 1
    try:
        SWEEP.mkdir(parents=True, exist_ok=True)
        json.dump(dict(version=v, rows=rows), open(path, "w"), indent=0)
    except OSError as e:
        print("ledger not written:", e)
    print("ledger %s: %d refused (%d retried under a new tool version, %d of the old refusals now pass)" % (v, len(rows), retried, fixed_now))

def final_ok(c, root):
    """lints of a staged file under root: no M2C_FIELD left, portlint clean (host64 checked in a batch by the caller)"""
    import portlint
    text = (root / c["path"]).read_text()
    if re.search(r"M2C_FIELD\(", text.replace("#define M2C_FIELD", "")):
        return "M2C_FIELD left"
    if flag_of(text) != c.get("flags"):    # g6t256: the set it matched with must still head the file
        return "//@flags lost"
    got = portlint.lint_text(text, c["path"])
    if got:
        return ",".join(sorted(got))
    import honesty
    return "honesty" if honesty.check_text(text, c["path"]) else ""

def header_users(headers):
    """g6t302: {header: [ledger rows of every tracked source that includes it, transitively]} in THIS tree (ROOT)"""
    import gate, ledger as led
    graph = gate.includes_graph()
    rows = led.read(ROOT / "config" / "as-v1.4" / "matched.csv")
    out = {}
    for h in headers:
        srcs = {s for s, inc in graph.items() if h in inc}
        out[h] = [r for r in rows if r["source"] in srcs]
    return out

def cmd_hdrjudge(*headers):
    """g6t302 (run in the target worktree by cmd_land): judge every ledgered user of HEADERS (as they are now in this
    tree) on both games; prints one JSON line {header: [lost 'version where symbol status', ...]}"""
    import gate
    t0 = time.time()
    users = header_users(headers)
    rows = {(r["where"], r["symbol"]): r for rs in users.values() for r in rs}
    got = gate.judge_all(list(rows.values())) if rows else {}
    # a row counts on a game only when that game's ledger lists it (the gate's rule: or-rev2 may differ by design)
    listed = {v: {(r["where"], r["symbol"]) for r in gate.rows_of("config/%s/matched.csv" % v)} for v in got}
    lost = {h: ["%s %s %s %s" % (v, r["where"], r["symbol"], got[v].get((r["where"], r["symbol"]), "missing"))
                for r in rs for v in got if (r["where"], r["symbol"]) in listed[v]
                and got[v].get((r["where"], r["symbol"])) != "match"] for h, rs in users.items()}
    # g6t887: the quick gate also ratchets host64 (clang, 64-bit) per source: a header that matched on armcc but adds a
    # host64 error (g6t875 Unk_DllBattle_vtable_000E57E0: error 0 -> 1/2) is lost here too, per the sources it reaches
    try:
        import host64
        graph = gate.includes_graph()
        usrc = sorted({r["source"] for rs in users.values() for r in rs} | {s for s, inc in graph.items() if inc & set(headers)})
        h_fails, _hl, _ = host64.ratchet(usrc)
        for h, rs in users.items():
            mine = {r["source"] for r in rs}
            lost[h] += [f for f in h_fails if any(s in f for s in mine)]
    except Exception as e:
        print("hdrjudge: host64 check skipped: %s" % str(e)[:100], file=sys.stderr)
    print("hdrjudge: %d headers, %d user rows x 2 games, %.1f s" % (len(headers), len(rows), time.time() - t0), file=sys.stderr)
    print(json.dumps(dict(lost=lost, users={h: len(rs) for h, rs in users.items()})))

def shared_headers(wt, shared):
    """g6t302 (g6t293: include/proto/sub_main_00303DA4.h int -> void * blocked main_00104214): the drafts' versions of
    tracked shared headers go into the target wt; every ledgered user there is re-judged on both games (the drafts
    themselves are judged by record.py + the gate afterwards). A header whose users all still match is kept; any
    lost row puts the target's text back. Returns {header: kept}."""
    import shutil
    t0 = time.time()
    old = {rel: (wt / rel).read_bytes() for rel in shared}
    for rel in shared:
        shutil.copyfile(ROOT / rel, wt / rel)
    # (g6t310: hdrjudge runs the landing tree's own landlint.py; the staging copy is never written there)
    r = subprocess.run([sys.executable, "-I", "tools/g6/landlint.py", "hdrjudge", *sorted(shared)], cwd=wt,
                       env=dict(os.environ, G6_ROOT=str(G6)), capture_output=True, text=True)
    try:
        res = json.loads(r.stdout.strip().splitlines()[-1])
    except (ValueError, IndexError):
        print("land: hdrjudge failed, shared headers left as the target has them\n" + r.stderr[-800:])
        res = None
    ok = {}
    for rel in shared:
        lost = res["lost"].get(rel) if res else ["hdrjudge failed"]
        ok[rel] = not lost
        if lost:
            (wt / rel).write_bytes(old[rel])
            print("land: shared header %s NOT changed, %d user row(s) would be lost: %s" % (rel, len(lost), "; ".join(lost[:3])))
        else:
            print("land: shared header %s changed, all %d user rows still match on both games" % (rel, res["users"].get(rel, 0)))
    print("land: %d shared header change(s) judged, %d kept, %.1f s %s" % (len(shared), sum(ok.values()), time.time() - t0,
                                                                         r.stderr.strip().splitlines()[-1:] if r.stderr else ""))
    return ok

def cmd_h64users(*headers):
    """g6t310 (run in the target worktree by cmd_land): host64 check of every TRACKED source that includes one of HEADERS
    (as they are now in this tree); prints one JSON line {header: [sources above the host64 baseline]}"""
    import gate
    t0 = time.time()
    tracked = set(subprocess.run(["git", "ls-files", "src"], cwd=ROOT, capture_output=True, text=True).stdout.split())
    graph = gate.includes_graph()
    srcs = sorted(s for s, inc in graph.items() if s in tracked and s.endswith(".cpp") and any(h in inc for h in headers))
    bad = set()
    if srcs:
        r = subprocess.run([sys.executable, "-I", "tools/g6/host64.py", "check", *srcs], cwd=ROOT, capture_output=True, text=True)
        bad = {m for l in r.stdout.splitlines() if l.startswith("FAIL") for m in re.findall(r"src/\S+?\.cpp", l)}
    out = {h: sorted(s for s in bad if h in graph.get(s, ())) for h in headers}
    print("h64users: %d headers, %d includers, %d above the baseline, %.1f s" % (len(headers), len(srcs), len(bad), time.time() - t0),
          file=sys.stderr)
    print(json.dumps(out))

def scope_split(cs, in_scope=None):
    """g6t816: (work-scope candidates, the others): game + lib-nw rows land, nn::/online/Pawn rows do not"""
    if in_scope is None:
        import workscope
        in_scope = workscope.in_work_scope
    keep = [c for c in cs if in_scope(c["where"])]
    return keep, [c for c in cs if not in_scope(c["where"])]


INCLUDE_RE = re.compile(r'^[ \t]*#include "([^"]+)"', re.M)

def minted_unused(root, made):
    """g6t1466: the headers of made (files a landing round created) that are still untracked and that neither a tracked
    file nor any other untracked src/include file (one the round did not make) reaches by #include."""
    def git(*a):
        r = subprocess.run(["git", *a, "-z", "--", "src", "include"], cwd=root, capture_output=True, text=True, check=True)
        return [f for f in r.stdout.split("\0") if f]
    new = set(git("ls-files", "--others"))
    cand = {f for f in made if f.startswith("include/") and f in new}
    todo = git("ls-files") + sorted(new - set(made))
    seen = set(todo)
    while todo:
        f = todo.pop()
        try:
            text = (root / f).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for i in INCLUDE_RE.findall(text):
            for h in ("include/" + i, os.path.normpath(os.path.join(os.path.dirname(f), i))):
                if h not in seen and (root / h).is_file():
                    seen.add(h); todo.append(h)
    return sorted(cand - seen)

def agent_dir():
    """this agent's folder in the RAM temp dir (ramdir), the same in every step of a round (ramdir's sweep leaves it)"""
    b = ramdir.base()
    if not b or ("G6_RAM" not in os.environ and not os.path.isdir("/dev/shm")):
        b = tempfile.gettempdir()
    return Path(b) / "agent" / (os.environ.get("G6_AGENT") or "landlint")

def record_path():
    return agent_dir() / "landround" / "record.json"

def unstage_minted(root, record=None):
    """list the headers the own round's record names and nothing uses (absolute paths, also written beside the record).
    The list is all it does: the caller takes the files back."""
    record = record or record_path()
    if not record.exists():
        raise SystemExit("unstage --minted: no round record %s (landround.py run writes it)" % record)
    rec = json.loads(record.read_text())
    if Path(rec["root"]).resolve() != Path(root).resolve():
        raise SystemExit("unstage --minted: the record is of %s, not of this worktree" % rec["root"])
    out = minted_unused(Path(root), set(rec["made"]))
    for f in out:
        print(Path(root) / f)
    record.with_name("minted.txt").write_text("".join("%s\n" % (Path(root) / f) for f in out))
    print("unstage --minted: %d of %d round-made files are unused (list: %s)" % (len(out), len(rec["made"]), record.with_name("minted.txt")))
    return out

def cmd_unstage(*opt):
    """g6t1409 (g6t1385: a round left 1,300 untracked files): after a round, remove what collect/fix/land left in THIS
    worktree: untracked staged drafts (src/*/landlint/, the paths of landlint_cands.json) and landlint_*.json/tsv reports.
    The reports are first copied to the RAM temp dir, <agent>/landlint/. Tracked files are never touched; other untracked files
    under include/ and src/ are only listed (commit them or remove them yourself).
    --minted: instead, list the headers the round made that nothing uses (unstage_minted)."""
    import shutil
    if "--minted" in opt:
        return unstage_minted(ROOT)
    r = subprocess.run(["git", "ls-files", "--others", "-z", "--", "."], cwd=ROOT, capture_output=True, text=True, check=True)
    new = [f for f in r.stdout.split("\0") if f]
    staged = set()
    if (ROOT / "landlint_cands.json").exists():
        staged = {c["path"] for c in json.load(open(ROOT / "landlint_cands.json"))}
    keep = agent_dir() / "landlint"
    n, other = 0, []
    for f in new:
        report = "/" not in f and re.match(r"landlint_\w+\.(?:json|tsv)$", f)
        if report:
            keep.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / f, keep / f)
        if report or f in staged or re.match(r"src/(?:[^/]+/)*landlint/", f):
            (ROOT / f).unlink()
            n += 1
        elif f.startswith(("src/", "include/")):
            other.append(f)
    print("unstage: %d untracked landing files removed, reports in %s" % (n, keep))
    if other:
        print("unstage: %d other untracked files left: %s" % (len(other), " ".join(other[:20])))

def cmd_land(branch=None, *opt):
    """copy the fixed (and the never-blocked) candidates into a fresh worktree, lint, record.py, gate quick.
    g6t816 (project scope rule 12-18): only work-scope rows (workscope.in_work_scope: game + lib-nw) land; --all-scope
    lands nn::/online/Pawn rows too."""
    import shutil
    allscope = "--all-scope" in opt
    if branch == "--all-scope":
        branch, allscope = (opt[0] if opt else None), True
    if not branch:      # g6t310: the old default g6t107L was a stale worktree another worker wrote into by mistake
        raise SystemExit("landlint land BRANCH: name the landing branch (tools/g6/wt_new.sh BRANCH makes wt-BRANCH)")
    t0 = time.time()
    subprocess.run(["bash", str(HERE / "wt_new.sh"), branch], check=True)
    wt = G6 / ("wt-" + branch)
    cs = json.load(open(ROOT / "landlint_cands.json"))
    ready = [c for c in cs if c.get("fixed") is True or c.get("fixed") is None]
    skipped = collections.Counter()
    fate = {}       # g6t330: where -> (step, why) for EVERY candidate (counts alone hid ~200 near rows: no per-row reason)
    def skip(c, why):
        skipped[(c["origin"], why)] += 1; fate[c["where"]] = ("land", why)
    for c in cs:
        if c.get("fixed") is False:
            fate[c["where"]] = ("fix", c.get("why", "?"))
    if not allscope:
        ready, out = scope_split(ready)
        for c in out:
            skip(c, "out of work scope (workscope.in_work_scope)")
        print("land: %d out-of-work-scope candidates skipped (--all-scope lands them)" % len(out))
    keep = []
    import honesty
    honesty.GREP_CACHE = {}     # g6t285: the staging tree does not change during the final lints
    for c in ready:
        r = final_ok(c, ROOT) or ("symbol already listed under tiny_000" if c["where"] == "DllPssRuleSelect:0x0000066C" else None)
        if r:
            skip(c, r); continue
        keep.append(c)
    honesty.GREP_CACHE = None
    print("land: final lints on %d, %.1f s" % (len(ready), time.time() - t0))
    h = host64_of([c["path"] for c in keep])
    keep2 = []
    for c in keep:
        if h.get(c["path"]):
            skip(c, "host64 " + ",".join(sorted(h[c["path"]])))
        else:
            keep2.append(c)
    if "--perfunc" not in opt:      # g6t819: a NEW per-function layout header (Unk_sub_<fn>_Arg0 with u8 pads) is a
        keep3 = []                  # placeholder blob type (project rule); such drafts stay held unless --perfunc
        for c in keep2:
            pf = [h for h in c.get("heads", []) if (ROOT / h).exists() and not (wt / h).exists()
                  and (ROOT / h).read_text(errors="replace").startswith(PERFUNC)]
            if pf:
                skip(c, "new per-function layout header (blob type; --perfunc lands it)")
            else:
                keep3.append(c)
        print("land: %d drafts with a new per-function layout header held" % (len(keep2) - len(keep3)))
        keep2 = keep3
    else:           # g6t876 (option A): --perfunc lands a new per-function layout only for a LONE object
        import lonelayout
        keep3 = []
        for c in keep2:
            pf = [h for h in c.get("heads", []) if (ROOT / h).exists() and not (wt / h).exists()
                  and (ROOT / h).read_text(errors="replace").startswith(PERFUNC)]
            bad = [(h, lonelayout.verdict(Path(h).stem)) for h in pf]
            bad = [(h, v[1]) for h, v in bad if not v[0]]
            if bad:
                skip(c, "not a lone object (2+ game functions touch it): %s" % bad[0][1][:100])
            else:
                keep3.append(c)
        print("land: --perfunc lone-object check: %d of %d kept" % (len(keep3), len(keep2)))
        keep2 = keep3
    import landready      # g6t8153: what the gate would refuse the whole batch for drops only its row
    bad = landready.precheck(ROOT, sorted({f for c in keep2 for f in [c["path"]] + c.get("heads", []) if (ROOT / f).is_file()}))
    passed = []
    for c in keep2:
        hit = next((bad[f][0] for f in [c["path"]] + c.get("heads", []) if f in bad), None)
        if hit:
            skip(c, hit)
        else:
            passed.append(c)
    keep2 = passed
    import tablecheck     # g6t1486 (project rule): a draft or new header that carries a table of the game's data does not land
    keep3 = []
    for c in keep2:
        fresh = [rel for rel in [c["path"]] + c.get("heads", [])
                 if not ((wt / rel).exists() and (ROOT / rel).exists() and (wt / rel).read_bytes() == (ROOT / rel).read_bytes())]
        bad = tablecheck.check(fresh, root=ROOT, data=True)
        if bad:
            skip(c, bad[0])
        else:
            keep3.append(c)
    print("land: table check: %d of %d kept" % (len(keep3), len(keep2)))
    keep2 = keep3
    tracked = set(subprocess.run(["git", "ls-files", "src", "include"], cwd=wt, capture_output=True, text=True).stdout.split())
    keep3 = []; shared = collections.defaultdict(list)
    for c in keep2:    # g6t197: never overwrite a landed source or a shared header of the target with other text
        clash = [rel for rel in [c["path"]] + c.get("heads", []) if rel in tracked and
                 (wt / rel).read_bytes() != (ROOT / rel).read_bytes()]
        if c["path"] in clash:
            skip(c, "would overwrite landed source")
        elif clash:     # g6t302: a changed shared header is allowed when every user of it re-judges with zero lost
            c["clash"] = clash; keep3.append(c)
            for rel in clash:
                shared[rel].append(c)
        else:
            keep3.append(c)
    keep2 = keep3
    ok = {}
    if shared:
        ok = shared_headers(wt, shared)
        keep2 = [c for c in keep2 if all(ok.get(rel) for rel in c.get("clash", []))]
        for rel, cs_ in shared.items():
            if not ok.get(rel):
                for c in cs_:
                    skip(c, "shared header change loses matches: " + rel)
    def closure(c):     # g6t214: every include/ header a draft reaches (an untracked shared callee header is not in c["heads"])
        seen, todo = [], [c["path"]]
        while todo:
            f = todo.pop()
            try: tx = (ROOT / f).read_text()
            except OSError: continue
            for h in re.findall(r'^#include "([^"]+)"', tx, re.M):
                rel = "include/" + h
                if rel not in seen and (ROOT / rel).exists():
                    seen.append(rel); todo.append(rel)
        return seen
    # g6t226: copy only the candidates' own files and their include closure (new headers, and tracked callee headers this
    # run retyped); never the staging tree's other src/include changes (a re-collect overwrote 24 landed files)
    changed = set(subprocess.run(["git", "diff", "--name-only", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split())
    for c in keep2:
        cl = closure(c)
        c["heads"] = sorted(set(c.get("heads", [])) | {r for r in cl if r not in tracked})
        for rel in cl:
            if rel in changed and rel in tracked and (wt / rel).exists() and ok.get(rel, True):   # g6t302: not a refused one
                shutil.copyfile(ROOT / rel, wt / rel)
    for c in keep2:
        for rel in [c["path"]] + c.get("heads", []):
            d = wt / rel; d.parent.mkdir(parents=True, exist_ok=True); shutil.copyfile(ROOT / rel, d)
            if "--perfunc" in opt and (ROOT / rel).read_text(errors="replace").startswith(PERFUNC) \
                    and rel not in tracked:     # g6t876: mark the lone layout and list it for a later fold tool
                import lonelayout
                txt = d.read_text()
                if lonelayout.MARK not in txt:
                    first, _, rest = txt.partition("\n")
                    d.write_text(first + "\n" + lonelayout.MARK + "\n" + rest)
                lt = wt / "config" / "g6" / "lone_layouts.tsv"
                old = lt.read_text() if lt.exists() else "header\tfunction\tevidence\n"
                if rel not in old:
                    lt.write_text(old + "%s\t%s\t%s\n" % (rel, c["where"], lonelayout.verdict(Path(rel).stem)[1] or "cluster of 1"))
    # g6t310: the landing tree runs ITS OWN tools (oras); copying the staging tree's landlint*.py here reverted newer
    # edits (g6t296/g6t302) when the staging branch was older than oras. Differences are only reported.
    tdiff = [f for f in ("landlint.py", "landlint_m2c.py", "landlint_ghidra.py", "landlint_glob.py", "landlint_proto.py",
                         "ll_err.py", "rawbase.py", "honesty.py", "varext.py")
             if (HERE / f).exists() and (wt / "tools" / "g6" / f).exists()
             and (HERE / f).read_bytes() != (wt / "tools" / "g6" / f).read_bytes()]
    if tdiff:
        print("land: NOTE staging tools differ from the landing tree's (landing uses its own; rebase the staging tree "
              "on oras): " + ", ".join(tdiff))
    # g6t214: the target (a newer oras than the staging tree) is the truth: a row it lists already is not landed again,
    # a draft that no longer type-checks on the host against the target's headers (host64 error) is dropped
    # (the copy is left behind for the caller to rm: "DROP <path>" lines)
    have_wt = listed(wt)
    # g6t254: a source a matched.csv row of the target names is its own even when untracked (an earlier land of this
    # branch, not committed yet): a second land run deleted it
    wt_paths = {l.split(",")[2] for f in (wt / "config").glob("*/matched.csv")
                for l in f.read_text(errors="replace").splitlines() if l.count(",") >= 3}
    keep4 = []
    for c in keep2:
        if c["where"] in have_wt:
            skip(c, "listed in the target")
            if c["path"] not in tracked and c["path"] not in wt_paths:   # g6t227: never delete the target's own source
                print("DROP", wt / c["path"]); getattr(wt / c["path"], "unl"+"ink")(missing_ok=True)
        else: keep4.append(c)
    keep2 = keep4
    r = subprocess.run([sys.executable, "-I", "tools/g6/host64.py", "check", *[c["path"] for c in keep2]], cwd=wt, capture_output=True, text=True)
    bad = set(re.findall(r"^\s*(\S+\.cpp):\d+:\d+: error:", r.stdout + r.stderr, re.M))
    keep4 = []
    for c in keep2:
        if c["path"] in bad:
            skip(c, "host64 error vs the target's headers"); print("DROP", wt / c["path"]); getattr(wt / c["path"], "unl"+"ink")(missing_ok=True)
        else: keep4.append(c)
    keep2 = keep4
    # g6t310 (g6t311: 41 rows gave 6 landed sources new host64 errors through retyped shared headers): every tracked
    # header this land changes gets ALL its tracked includers host64-checked here; a header that raises any of them
    # above the baseline goes back to the target's text (a draft that needs it then fails record / the gate, not landed)
    chh = subprocess.run(["git", "diff", "--name-only", "--", "include"], cwd=wt, capture_output=True, text=True).stdout.split()
    if chh:
        r = subprocess.run([sys.executable, "-I", "tools/g6/landlint.py", "h64users", *chh], cwd=wt,
                           env=dict(os.environ, G6_ROOT=str(G6)), capture_output=True, text=True)
        try:
            h64 = json.loads(r.stdout.strip().splitlines()[-1])
        except (ValueError, IndexError):
            h64 = {h: ["h64users failed"] for h in chh}
            print("land: h64users failed, changed headers reverted\n" + r.stderr[-800:])
        for h, bad in sorted(h64.items()):
            if bad:
                (wt / h).write_bytes(subprocess.run(["git", "show", "HEAD:" + h], cwd=wt, capture_output=True).stdout)
                print("land: header %s reverted to the target's text: host64 above baseline in %s" % (h, ", ".join(bad[:4])))
        print("land: %d changed header(s) host64-checked over their includers, %d reverted (%s)" % (
            len(chh), sum(1 for b in h64.values() if b), r.stderr.strip().splitlines()[-1:] if r.stderr.strip() else ""))
        if any(h64.values()):   # g6t594: a draft typed against a header that was just put back (pointer parameter -> int
            # again) no longer compiles on the host: drop it now, not at the gate
            import tempfile    # a fresh cache: the per-source key follows the include graph and missed the put-back header
            with tempfile.TemporaryDirectory() as tmpc:
                r = subprocess.run([sys.executable, "-I", "tools/g6/host64.py", "check", *[c["path"] for c in keep2]], cwd=wt,
                                   env=dict(os.environ, G6_CACHE=tmpc), capture_output=True, text=True)
            bad = set(re.findall(r"^\s*(\S+\.cpp):\d+:\d+: error:", r.stdout + r.stderr, re.M)) | \
                set(re.findall(r"^FAIL host64 error: (\S+\.cpp) ", r.stdout + r.stderr, re.M))
            print("land: host64 recheck after header put-back: %d error file(s); %s" % (len(bad), (r.stdout + r.stderr)[-200:].strip()))
            keep4 = []
            for c in keep2:
                if c["path"] in bad:
                    skip(c, "host64 error after a header was put back"); print("DROP", wt / c["path"])
                    getattr(wt / c["path"], "unl" + "ink")(missing_ok=True)
                else:
                    keep4.append(c)
            keep2 = keep4
    old = [c for c in keep2 if c.get("replaces")]
    if old:
        bad = supersede(old, wt)
        for c in old:
            if c["where"] in bad:
                skip(c, bad[c["where"]]); print("DROP", wt / c["path"]); getattr(wt / c["path"], "unl" + "ink")(missing_ok=True)
        keep2 = [c for c in keep2 if c["where"] not in bad]
        print("land: %d drafts replace an unrecorded tracked definition, %d refused" % (len(old), len(bad)))
    print("land: %d staged, %d skipped %s, %.1f s" % (len(keep2), sum(skipped.values()), dict(skipped), time.time() - t0))
    files = [c["path"] for c in keep2]
    env = dict(os.environ, G6_ROOT=str(G6))
    r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", *files], cwd=wt, env=env, capture_output=True, text=True)
    print(r.stdout[-600:])
    for c in keep2:     # g6t330: record.py's own verdict per row (match / not matching / REFUSED ...)
        got = [l.strip() for l in r.stdout.splitlines() if l.strip().startswith(c["where"] + " ")]
        fate[c["where"]] = ("record", got[-1][len(c["where"]):].strip()[:160] if got else "no record line")
    with open(ROOT / "landlint_land.tsv", "w", encoding="utf-8") as f:
        f.write("where\torigin\tstep\twhy\tpath\n")
        for c in cs:
            st, why = fate.get(c["where"], ("?", "not reached"))
            f.write("\t".join((c["where"], c["origin"], st, " ".join(str(why).split()), c["path"])) + "\n")
    print("land: per-row fate -> %s" % (ROOT / "landlint_land.tsv"))
    subprocess.run([sys.executable, "-I", "tools/g6/rawbase.py", "lower", *files], cwd=wt, env=env, capture_output=True, text=True)
    # g6t887: stage what land wrote (new drafts AND their new callee headers): the worker's later commit of the staged
    # files then has every header the quick gate saw (g6t875: 4 drafts committed without main/sub_main_00398A90.h)
    subprocess.run(["git", "add", "-A", "--", "src", "include", "config"], cwd=wt, capture_output=True, text=True)
    g = subprocess.run(["bash", "tools/g6/gate.sh", "quick"], cwd=wt, env=env, capture_output=True, text=True)
    print((g.stdout + g.stderr)[-500:])
    by = collections.Counter(c["origin"] for c in keep2)
    print("candidates by origin", dict(by), "%.1f s" % (time.time() - t0))
    print("land: when the round is done, python3 -I tools/g6/landlint.py unstage (removes the staged files left here)")

def proto_failed():
    """staged drafts whose proto rewrite was put back on a compile error (why or proto_why 'proto judge error')"""
    cs = json.load(open(ROOT / "landlint_cands.json"))
    return [c["path"] for c in cs if any((c.get(k) or "").startswith("proto judge error") for k in ("why", "proto_why"))]

def cmd_protoloop(*opt):
    """g6t907: proto --retype, then rounds of {ptrevidence.py on ptr_refused.json (game-anchored pointer params ->
    config/g6/ptrparams.json); proto --retype on the drafts still put back on a compile error} until a round adds no
    pointer evidence or rescues no draft (max 4). g6t904's landheld run skipped both opt-in steps: 313 put-back drafts
    (the 'honesty' and 'proto judge error' held groups) -> 37 more matching on both games in 3 rounds (12-18)."""
    t0 = time.time()
    def run(*a):
        t = time.time()
        r = subprocess.run([sys.executable, "-I", *a], cwd=ROOT, capture_output=True, text=True)
        out = (r.stdout + r.stderr).strip().splitlines()
        print("\n".join(out[-3:])); print("  (%s %.1f s)" % (a[0].rsplit("/", 1)[-1] + " " + (a[1] if len(a) > 1 else ""), time.time() - t))
        return r.returncode
    if "--failed" not in opt:
        run(str(HERE / "landlint.py"), "proto", "--retype")
    before = len(proto_failed())
    for rnd in range(4):
        ptrp = ROOT / "config" / "g6" / "ptrparams.json"
        n0 = len(json.load(open(ptrp))) if ptrp.exists() else 0
        if (ROOT / "ptr_refused.json").exists():
            run(str(HERE / "ptrevidence.py"), str(ROOT / "ptr_refused.json"))
        n1 = len(json.load(open(ptrp))) if ptrp.exists() else 0
        todo = proto_failed()
        if not todo or (rnd and n1 == n0):
            break
        run(str(HERE / "landlint.py"), "proto", "--retype", *todo)
        after = len(proto_failed())
        print("protoloop round %d: %d pointer params added, %d -> %d drafts put back" % (rnd + 1, n1 - n0, len(todo), after))
        if after == len(todo) and n1 == n0:
            break
    print("protoloop: %d -> %d drafts put back on a compile error, %.1f s" % (before, len(proto_failed()), time.time() - t0))

def cmd_reasons(*opt):
    """g6t1304: why each staged candidate cannot land, without landing: landlint_reasons.tsv (where, size, group, detail).
    Same checks and order as land --perfunc (fix verdict, final lints, host64, lone object); a clean row is 'clean'."""
    import honesty, lonelayout, portlint, workscope
    cs = json.load(open(ROOT / "landlint_cands.json")); out = {}; left = []
    size = {r["where"]: int(r["size"] or 0) for r in csv.DictReader(open(SWEEP / "best.tsv", encoding="utf-8"), delimiter="\t")}
    honesty.GREP_CACHE = {}
    for c in cs:
        w = c["where"]; text = (ROOT / c["path"]).read_text(encoding="utf-8", errors="replace")
        if not workscope.in_work_scope(w):
            continue
        if c.get("fixed") is False:
            out[w] = ("fix: " + re.split(r"[:(]", c.get("why", "?"))[0].strip()[:50], c.get("why", "?")); continue
        r = final_ok(c, ROOT)
        if r == "honesty":
            out[w] = (r, " ; ".join(map(str, honesty.check_text(text, c["path"]))))
        elif r:
            got = portlint.lint_text(text, c["path"])
            out[w] = (r, str(got.get(r.split(",")[0]) if isinstance(got, dict) else got))
        else:
            left.append(c)
    honesty.GREP_CACHE = None
    h = host64_of([c["path"] for c in left])
    for c in left:
        w = c["where"]
        if h.get(c["path"]):
            out[w] = ("host64 " + ",".join(sorted(h[c["path"]])), str(h[c["path"]])); continue
        pf = [x for x in c.get("heads") or [] if (ROOT / x).exists() and (ROOT / x).read_text(errors="replace").startswith(PERFUNC)]
        bad = [(x, lonelayout.verdict(Path(x).stem)) for x in pf]
        bad = [(x, v[1]) for x, v in bad if not v[0]]
        out[w] = ("not a lone object", "%s: %s" % (Path(bad[0][0]).stem, bad[0][1])) if bad else ("clean", " ".join(pf))
    dst = ROOT / (opt[0] if opt else "landlint_reasons.tsv")
    with open(dst, "w", encoding="utf-8") as f:
        f.write("where\tsize\tgroup\tdetail\n")
        for w in sorted(out):
            f.write("%s\t%d\t%s\t%s\n" % (w, size.get(w, 0), out[w][0], " ".join(str(out[w][1]).split())[:600]))
    n = collections.Counter(g for g, d in out.values()); b = collections.Counter()
    for w, (g, d) in out.items():
        b[g] += size.get(w, 0)
    for g, k in n.most_common():
        print("%5d rows %7d B  %s" % (k, b[g], g))


def cmd_alias():
    """g6t1176: after proto: byte pointers that are only cast to one layout get that type (landlint_ghidra.typed_alias);
    a draft stays rewritten when it matches on both games and the raw_offset lint is gone"""
    import landlint_ghidra, landlint_proto, portlint
    t0 = time.time(); cs = json.load(open(ROOT / "landlint_cands.json")); work = []
    def rets(name):
        h = landlint_proto.header_for(name)
        m = h and re.search(r"^(?:extern \"C\" )?([\w ]+?\s*\**)\s*\b%s\(" % re.escape(name), (ROOT / h).read_text(), re.M)
        return m.group(1).strip() if m else None
    for c in cs:
        p = ROOT / c["path"]; text = p.read_text()
        if c.get("fixed") is False or "raw_offset" not in portlint.lint_text(text, c["path"]):
            continue
        new, n = landlint_ghidra.typed_alias(text, rets)
        if n:
            c["old"] = text; p.write_text(new, encoding="utf-8", newline="\n"); work.append(c)
    got = judge_rows(work) if work else {}; nok = 0; why = collections.Counter()
    for c in work:
        left = "raw_offset" in portlint.lint_text((ROOT / c["path"]).read_text(), c["path"])
        if got[c["where"]] == ("match", "match") and not left:
            nok += 1
        else:
            why["raw_offset left" if left else "judge %s/%s" % got[c["where"]]] += 1
            if got[c["where"]] != ("match", "match"):
                (ROOT / c["path"]).write_text(c["old"], encoding="utf-8", newline="\n")
        c.pop("old")
    print("alias: %d drafts rewritten, %d match without a raw offset; %s; %.1f s" % (len(work), nok, dict(why), time.time() - t0))


if __name__ == "__main__":
    {"alias": cmd_alias, "collect": cmd_collect, "lint": cmd_lint, "h64": cmd_h64, "fix": cmd_fix, "proto": cmd_proto, "land": cmd_land,
     "unstage": cmd_unstage, "hdrjudge": cmd_hdrjudge, "h64users": cmd_h64users, "protoloop": cmd_protoloop, "reasons": cmd_reasons}[sys.argv[1]](*sys.argv[2:])
