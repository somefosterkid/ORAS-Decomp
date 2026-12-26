"""g6t501/g6t542: judge a hand-written draft of one row on both games (words + aligned); --offer offers it under bestof rule C.

usage:
  hand_judge.py WHERE FILE [--offer] [--agent ID] [--note TEXT]   judge FILE (prints RESULT; on status error the compiler log)
  hand_judge.py WHERE FILE --flags [--offer]                      judge FILE under every //@flags: set (default, fpreg, O2, fpregO2) and keep the best
                                                                  (g6t1047: the default (also over FILE's own //@flags: line); only the sets
                                                                  keep rule A allows; --noflags judges FILE as written)
                                                                  --flags=NAME (default, fpreg, O2, fpregO2), also with --screen: that set only
  hand_judge.py --notes WHERE                                     what earlier agents tried, what blocked, the best draft path
  hand_judge.py --help

--flags (g6t556): DllBattle 0x0000F2F0 matched with only a //@flags: fpreg line that three agents missed: run it first on every
new draft (the bulk flag rescore covers the kept drafts, never a hand draft). The best set's text is the one --offer offers.
A refused --offer prints the guard's reason (best_refused.tsv) and the refused text is kept for reoffer_refused.py.

FILE needs a header line per function, exactly:   //! WHERE SYMBOL
  e.g.  //! DllBattle:0x00013308 _ZN3Foo3barEv      (WHERE as in config/scope.tsv; SYMBOL = the mangled name defined in FILE)
Every run is logged to cache/sweep/hand_attempts.tsv (where agent time words aligned kept note). After 3 attempts in a
row with no gain over the best earlier attempt/kept row it prints STOP: the row is filed in cache/sweep/tool_suspect.tsv
(the tools or the drafter, not the source idiom, are the likely blocker) and the next rung should start from --notes.
Read-only for the repo: only G6_ROOT/cache files are written (never a worktree or the main tree).  hand_judge.py WHERE --screen F1 F2 ... [--guard: also what the meaning guard says]   judge variants in ONE batch (no offer); then offer the printed best
"""
import hashlib
import sys, re, os, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import errhint
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof  # noqa
import _needs  # noqa: E402
import ramdir

ATT = bestof.G6 / "cache" / "sweep" / "hand_attempts.tsv"
SUSPECT = bestof.G6 / "cache" / "sweep" / "tool_suspect.tsv"
COLS = "where agent time words aligned kept note alv".split()     # alv: the scorer's version (g6t2887; the lines of an older tool lack it)
STOP_AFTER = 3


def agent_id(argv):
    if "--agent" in argv:
        return argv[argv.index("--agent") + 1]
    if os.environ.get("G6_AGENT"):
        return os.environ["G6_AGENT"]
    if os.environ.get("G6_WORKER"):
        return os.environ["G6_WORKER"]
    m = re.search(r"wt-(\w+)", str(HERE))
    return m.group(1) if m else "unknown"


def load(where):
    if not ATT.exists():
        return []
    rows = [dict(zip(COLS, l.rstrip("\n").split("\t"))) for l in ATT.read_text(encoding="utf-8").splitlines()[1:]]
    # g6t2887: a try measured by another version of the scorer is not comparable: its lower number made a closer new try count as no gain
    # (three of them = a false STOP). It stays in the list, without numbers (= no attempt for gained() and stop_streak())
    v = str(bestof._alm().VERSION)
    return [r if r.get("alv") == v else dict(r, words="", aligned="") for r in rows if r["where"] == where]


def log(row):
    row = dict(row, alv=bestof._alm().VERSION)
    ATT.parent.mkdir(parents=True, exist_ok=True)
    new = not ATT.exists()
    with open(ATT, "a", encoding="utf-8") as f:
        if new:
            f.write("\t".join(COLS) + "\n")
        f.write("\t".join(str(row[c]).replace("\t", " ").replace("\n", " ") for c in COLS) + "\n")


def num(s):
    return int(s) if str(s).lstrip("-").isdigit() else None


def closer(w, a, w2, a2):
    """g6t730: is (words w, aligned a) strictly closer than (w2, a2)? ALIGNED first (the metric: g6t727 0x005624E8 went aligned
    55->26 with words 209->218 and counted as no gain), then words; without aligned on both sides, words only."""
    if a is not None and a2 is not None and a != a2:
        return a < a2
    if w is None:
        return False
    if w2 is None:
        return True
    return w < w2 or (w == w2 and a is not None and a2 is not None and a < a2)


def gained(prev, words, al, kept_words, kept_al):
    """does this attempt beat every earlier attempt (and the kept row)? lower aligned, or equal aligned and lower words"""
    best = [(num(r["words"]), num(r["aligned"])) for r in prev if num(r["words"]) is not None]
    if kept_words is not None:
        best.append((kept_words, kept_al))
    if words is None:
        return False
    return all(closer(words, al, w, a) for w, a in best)


def beats_row(words, al, kept_words, kept_al):
    """g6t980: is this attempt closer than the KEPT row by the keep rule (rule C: aligned first, then words)? Such an attempt
    is progress even when an earlier try of the same agent scored lower (a wrong-semantics draft can score aligned 55 and is
    never kept: g6t975 0x004B5324 hit STOP at aligned 76 < kept 79)."""
    if words is None or (kept_words is None and kept_al is None):
        return False
    return closer(words, al, kept_words, kept_al)


def stop_streak(mine, kd, ka):
    """g6t556: (running best (words, aligned), streak) = attempts since the last one that improved the running best, was
    kept, or (g6t980) beat the kept row by rule C; any of these resets the streak"""
    run, streak = None, 0
    for r in mine:
        w, a_ = num(r["words"]), num(r["aligned"])
        if w is None:
            continue
        if run is None or closer(w, a_, run[0], run[1]) or beats_row(w, a_, kd, ka) or r["kept"] == "1":
            run, streak = (w, a_), 0
        else:
            streak += 1
    return run, streak


def canon(where):
    """g6t645: code.bin:0x.. / main:0x.. / 0x.. all name the ledger's 0x00431FE0 form (--notes printed nothing for them)"""
    try:
        import match
        return match.canon_where(where)
    except Exception:   # noqa
        return where


def history_drafts(where, table=None, hist=None, limit=6):
    """g6t1223: [(time, origin, words, aligned, path)] of the row's earlier kept drafts, newest first"""
    table = table or bestof.DIR / "best_history.tsv"
    hist = hist or bestof.DIR / "best_hist"
    out, seen = [], set()
    if not table.exists():
        return out
    with open(table) as f:
        head = f.readline().rstrip("\n").split("\t")
        rows = [dict(zip(head, l.rstrip("\n").split("\t"))) for l in f if "\t%s\t" % where in l]
    for r in reversed(rows):
        p = hist / ("%s.cpp" % r.get("old_key"))
        if r.get("old_key") in seen or not p.exists():
            continue
        seen.add(r["old_key"])
        out.append((r["time"], r.get("old_origin"), r.get("old_diffs"), r.get("old_aligned", ""), str(p)))
        if len(out) >= limit:
            break
    return out


def notes(where):
    where = canon(where)
    rows = load(where)
    if not rows:
        print("no hand attempts logged for", where)
    for r in rows:
        print("%s  %-10s words=%-5s aligned=%-5s kept=%s  %s" % (time.strftime("%m-%d %H:%M", time.localtime(float(r["time"]))), r["agent"],
                                                              r["words"], r["aligned"], r["kept"], r["note"]))
    old = bestof.get(where)
    if old:
        print("kept row: words %s aligned %s origin %s\nbest draft: %s" % (old["diffs"], old.get("aligned"), old["origin"], old["path"]))
    for h in history_drafts(where):
        print("earlier draft %s %-14s words %-4s aligned %-4s %s" % h)
    if SUSPECT.exists() and any(l.split("\t")[0] == where for l in SUSPECT.read_text().splitlines()):
        print("filed as tool-suspect (3 attempts without gain): fix the tool/drafter side before another hand rewrite")


def guard_hint(why):
    """g6t1451: what to do about the refusals agents kept meeting"""
    out = []
    head, _, text = why.partition("; ")
    gain = re.search(r"calls \[[^\]]*\] -> \[([^\]]*)", why)
    names = [n for n in re.findall(r"'([^'@<]+)'", gain.group(1)) if not n.startswith("sub_")] if gain else []
    verdict = "GAME VERDICT" in head
    if verdict and re.search(r"\bcalls \d+ > \d", head):
        # g6t1457: 0x00376BB4 (39 calls on both sides) was refused for two arms the game lays out of line, not for its helpers
        out.append("'calls N > M' is counted in the compiled code, not from the names after it; equal calls per target = another "
                   "layout: lay the arms out as the game does (arm order, or a static inline helper with an early return for an arm "
                   "that branches back); a bl to a helper in OUR listing = really not inlined: __forceinline it")
    elif verdict and names and "no refused kind nearer" in head and "calls" in head:
        out.append("the source text names %s as new calls and the kept draft's own call distance is not nearer: fix the callee the "
                   "listing shows wrong (often a Rev 2 number), or write what the helper does directly" % ", ".join(names[:4]))
    elif verdict and names:
        out.append("the refusal is the first part (%s); %s are only named by the source text compare" % (
            " ".join(head.split(": ")[-1].split()[:4]), ", ".join(names[:4])))
    elif names:
        out.append("%s may be inline helpers of the draft or a header: write the call directly" % ", ".join(names[:4]))
    if "sub_Dll" in why:
        out.append("sub_<Mod>_000001xx veneer and code.bin name compare as different: keep the name the kept draft uses")
    return "".join(" | HINT: " + h for h in out)


def refusal_reason(where, text):
    """why bestof refused (or skipped) this draft: its best_refused.tsv row, else the keep rule's numbers"""
    import hashlib
    key = hashlib.sha1(text.encode()).hexdigest()[:16]
    try:
        for l in reversed(bestof.REFUSED.read_text(encoding="utf-8").splitlines()[-400:]):
            r = l.split("\t")
            if len(r) >= 7 and r[1] == where and r[5] == key:
                if r[6].startswith(bestof.NOT_JUDGED):
                    return r[6]
                return "REFUSED by the meaning guard (%s words %s): %s%s" % (r[2], r[4], r[6], guard_hint(r[6]))
    except OSError:
        pass
    old = bestof.get(where)
    if where in bestof.matched():       # g6t882: offer() drops every non-match draft of a function that already matched (0x00398E20)
        return "SKIPPED: %s is already matched (config/*/matched.csv); the stale best.tsv row stays, nothing can replace it" % where
    if old:
        # g6t909: the pre-guard skip rules of bestof.offer are named, not reported as "does not beat the kept row"
        try:
            if bestof._nop_verdict(where, "differ", text, old) == "refuse":
                return ("SKIPPED by keep rule A (nop-O3): the game body has v6K NOPs (-O3) and this draft is a low-flag build (//@flags O2/fpregO2/O1/O0); "
                        "re-derive it at the default flags (kept words %s aligned %s)" % (old["diffs"], old.get("aligned")))
        except Exception:       # noqa: a broken helper must not hide the generic reason
            pass
    return "not refused by the guard: it does not beat the kept row under rule C (kept words %s aligned %s)" % (old["diffs"], old.get("aligned")) if old else "no kept row"


def offer_line(kept, where, old, words, al, why="", skip="", waited=None, hack=""):
    """g6t1094: the one-line verdict of an --offer: OFFER ACCEPTED/REFUSED (rule, reason) [lock wait]"""
    kd = old.get("diffs") if old else None
    ka = old.get("aligned") if old else None
    nums = "aligned %s->%s, words %s->%s" % (ka, al, kd, words)
    lock = "; waited %.1f s on the bestof lock" % waited if waited else ""
    if kept:
        if not old:
            rule = "new row"
        else:
            mw = None
            try:
                mw = bestof._mw_kinds(where, old)
            except Exception:       # noqa: no census file = no rule D
                mw = None
            better = beats_row(words, al, num(kd), num(ka))
            rule = "rule D: replaces a meaning-wrong kept draft (%s)" % mw if mw and not better else "rule C: closer to the game"
        return "OFFER ACCEPTED (%s; %s%s)" % (rule, nums, lock)
    if why.startswith(bestof.NOT_JUDGED):
        return "OFFER NOT JUDGED (%s; %s; the kept draft stays, offer it again%s)" % (why[len(bestof.NOT_JUDGED):][:300], nums, lock)
    if why.startswith("REFUSED by the meaning guard"):
        rule = "meaning guard"
    elif why.startswith("SKIPPED"):
        rule = why.split(":")[0].replace("SKIPPED by ", "").replace("SKIPPED", "skip")
    elif skip:
        rule = "bestof skip"
    else:
        rule = "rule C"
    reason = (skip + "; " if skip else "") + why.split(":", 1)[-1].strip()[:200]
    return "OFFER REFUSED (%s; %s; %s%s%s)" % (rule, nums, reason, "; " + hack if hack else "", lock)


def new_scope_row(where):
    """g6t967: WHERE is a work-scope row of config/scope.tsv (game / lib-nw) that best.tsv does not have yet"""
    try:
        import workscope
        return bool(workscope.in_work_scope(where))
    except Exception:       # noqa: no scope table = not a new row
        return False


FLAGSETS = ("fpreg", "O2", "fpregO2")


def allowed_sets(where, text):
    """g6t1047: the //@flags sets an offer of TEXT may use: keep rule A (bestof._nop_verdict) refuses a low-flag (O2) draft of a
    row whose game body has the -O3 NOPs, and bestof.flags_gap refuses a set main does not define; judging those only
    offered the refused O2 set as 'best' (DllField:0xE5FC8: fpregO2 43 words, never kept, while fpreg 68 was)"""
    old = bestof.get(where)
    out = [None]
    own = re.search(r"^//@flags:[ \t]*(noai|fpregNoai)[ \t]*$", text, re.M)       # g6t4972: only when the file itself asks for it
    for n in FLAGSETS + ((own.group(1),) if own else ()):
        t = with_flags(text, n)
        if bestof.flags_gap(t):
            continue
        if old is not None and bestof._nop_verdict(where, "differ", t, dict(old, status="differ")) == "refuse":
            print("FLAGS %-8s skipped: keep rule A refuses it here (game body has -O3 NOPs)" % n)
            continue
        out.append(n)
    return out


def with_flags(text, name):
    text = re.sub(r"^//@flags:[^\n]*\n", "", text, flags=re.M)
    return text if name is None else "//@flags: %s\n%s" % (name, text)


def hack_reasons(text):
    """g6t867: why a byte-equal draft is judged 'hack' (honest.reasons incl. the compiler log: unused local = dummy)."""
    import tempfile
    os.chdir(HERE.parent.parent)
    import match
    import honest
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        src = Path(td) / "near.cpp"
        src.write_text(text, encoding="utf-8", newline="\n")
        ok, lg = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, Path(td) / "near.o")
        return honest.reasons(src, str(lg), match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS), str(lg)


def hack_line(why, lg):
    """g6t1206: 'HACK: dummy (unused xo_r0)' from hack_reasons()"""
    names = sorted(set(re.findall(r'#(?:177|550)-D:\s+[\w ]*?"([^"]+)"', lg))) if "dummy" in why else []
    return "HACK: %s%s" % (", ".join(why) or "no honest.py reason (flags?)",
                           " (unused %s)" % " ".join(names[:6]) if names else "")


def hack_msg(why, lg):
    """g6t1263: hack_line plus the fix where there is an obvious one"""
    line = hack_line(why, lg)
    return line + (": delete the unused declaration(s) and judge again" if " (unused " in line else "")


def first_error(lg):
    """g6t1263: the first compiler error (line + the next one) of a log, '' when the log has none"""
    ll = lg.splitlines()
    for k, l in enumerate(ll):
        if re.search(r"\b(?:Error|Fatal error):", l):
            return "\n".join(ll[k:k + 3])
    return "\n".join(ll[:3])


def screen_why(g, path, sym):
    """g6t1263 (7 lessons): the line under a SCREEN hack/error row, so no second full run is needed to learn why"""
    if not g or g[1] == "error":
        lg = compile_log(g[4] if g else Path(path).read_text())
        return first_error(lg) if lg else "no compiler message: symbol %s not found in the object (check the //! line), or a worker died" % sym
    if g[1] == "hack":
        return hack_msg(*hack_reasons(g[4]))
    return ""


def source_tricks(text):
    """g6t901: the source-level tricks of a draft text (tools/honest.py reasons without a compile: goto, asm, volatile, pragma,
    do-while-0, same-arms, ...; 'dummy' needs the compiler log and 'flags' is the //@flags: rescore's job, both left out)."""
    import tempfile
    sys.path.insert(0, str(HERE.parent))
    import honest
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        src = Path(td) / "draft.cpp"
        src.write_text(text, encoding="utf-8", newline="\n")
        return set(honest.reasons(src)) - {"dummy", "flags"}


def honest_refusal(text, kept_text):
    """g6t901 (g6t891 offered a goto draft by accident): refuse a draft whose tricks the kept row does not already have.
    Returns '' when the draft may be offered, else the reason line."""
    new = source_tricks(text)
    if not new:
        return ""
    old = source_tricks(kept_text) if kept_text is not None else set()
    extra = sorted(new - old)
    if not extra:
        return ""
    return ("REFUSED (honest): the draft uses %s (tools/honest.py) and the kept row does not%s; rewrite it without the trick"
            % (", ".join(extra), " (kept row has: %s)" % ", ".join(sorted(old)) if old else ""))


def compile_log(text):
    import tempfile
    os.chdir(HERE.parent.parent)
    import match
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        src = Path(td) / "near.cpp"
        src.write_text(text, encoding="utf-8", newline="\n")
        ok, lg = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, Path(td) / "near.o")
        return "" if ok else str(lg)


def pick_header(text, where):
    """g6t657: the '//! WHERE SYMBOL' line of WHERE in a file holding several rows (the first line only when none names WHERE:
    g6w425 offered a two-row file and the draft was judged and kept under the first row's symbol)."""
    first = None
    for m in re.finditer(r"^//! (\S+) (\S+)", text, re.M):
        first = first or m
        if canon(m.group(1)) == where:
            return m
    return first


def sym_problem(text, where, sym):
    """g6t871: the //! SYMBOL must be defined in the draft (g6t868: a copied draft kept the old function's name) and must be the
    symbol the row's kept draft names; returns the complaint or ''"""
    import subprocess
    if sym == "__sti__":
        return ""
    old = bestof.get(where)
    try:
        om = pick_header(Path(old["path"]).read_text(), where) if old and old.get("path") else None
    except OSError:
        om = None
    if om and om.group(2).startswith("_Z") and sym.startswith("_Z") and om.group(2) != sym and not re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", om.group(2)) \
            and not re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", sym):
        return "the kept draft of %s defines %s but this header names %s (copied draft with the wrong //! symbol?)" % (where, om.group(2), sym)
    try:
        dm = subprocess.run(["c++filt", sym], capture_output=True, text=True, timeout=10).stdout.strip()
    except (OSError, subprocess.SubprocessError):
        return ""
    base = dm.split("(")[0] if dm != sym else sym
    base = re.sub(r"<.*>", "", base).split("::")[-1].strip()
    # g6t873: no \b before a destructor's '~' ('::~C(' has no word boundary there: every dtor was refused)
    lead = r"\b" if base[:1].isalnum() or base[:1] == "_" else r"(?<![\w~])"
    if base and not base.startswith("operator") and not re.search(r"%s%s\s*\(" % (lead, re.escape(base)), text):
        return "%s (%s) is not defined in the draft: no '%s(' in the text" % (sym, dm, base)
    return ""


def kept_symbol(where):
    """g6t1293 (g6t1259): the symbol the row's kept draft names, for the missing-header message"""
    old = bestof.get(where)
    try:
        m = pick_header(Path(old["path"]).read_text(), where) if old and old.get("path") else None
    except OSError:
        m = None
    return m.group(2) if m else "MANGLED_SYMBOL"


def prep(where, path):
    """(text, symbol) of a draft file for WHERE; exits with the fix when the header line or symbol is wrong"""
    import gototidy
    # g6t1293 (g6t1257, g6t1268): an m2c helper nothing calls is warning #177 = 'hack' on an exact draft
    text = gototidy.strip_helpers(Path(path).read_text())
    m = pick_header(text, where)
    if not m:
        sys.exit("hand_judge: %s has no '//! WHERE SYMBOL' header line: add this as its own line: //! %s %s" % (path, where, kept_symbol(where)))
    # g6t573: a static-init row (tree name f_<Mod>_<addr>) is armcc's __sti___N_<file>_cpp; g6t1078: unless the file
    # defines a function of that name (DllField 0xEA654 'int f_DllField_000EA654(FieldPhase* self) {': symbol __sti__ not found)
    if re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", m.group(2)) and not re.search(
            r"^[^\n;/#]*\b%s\s*\([^;{]*\)\s*\{" % re.escape(m.group(2)), text, re.M):
        text = text.replace("//! %s %s" % (m.group(1), m.group(2)), "//! %s __sti__" % m.group(1), 1)
        m = pick_header(text, where)
    bad = sym_problem(text, where, m.group(2))
    if bad:
        sys.exit("hand_judge: " + bad)
    return text, m.group(2)


def score(g):       # g6t731: aligned first (the judge's ALIGNED of this text), words the tiebreaker
    # g6t1184: 'match?' with 0 words ranked last, so a matching default build lost to an O2 build (DllField 0x95674)
    if g and (g[1] == "match" or g[1] == "match?" and str(g[2]) == "0"):
        return (-1, 0, 0)
    if g and g[1] == "differ" and str(g[2]).isdigit():
        a = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        return (0, a if isinstance(a, int) and a >= 0 else 1 << 30, g[2])
    return (2, 0, 0)


def type_warnings(text, pad=""):
    """g6t1308: a draft that declares its own struct says so (warning only, honest.py has no such rule)"""
    try:
        import localtype
        for l in localtype.lines(text):
            print(pad + l)
    except Exception as e:      # noqa
        print("%slocal-type check failed: %s: %s" % (pad, type(e).__name__, str(e)[:100]))


def hidden_hacks(pairs, chosen, pad=""):
    """g6t1308 (g6t1283 0x003DC114): a byte-equal (0 words) hack under a flag set that lost the ranking is named with its reason.
    PAIRS = [(flagset name, judge row)]"""
    for n, g in pairs:
        if n != chosen and g and g[1] == "hack" and str(g[2]) == "0":
            print("%snote: flags=%s is byte-equal but %s" % (pad, n or "default", hack_msg(*hack_reasons(g[4]))))


def broken_kept(where, gap):
    """g6t1308 (g6t1284): kept drafts of other rows that stop compiling with this worktree's changed headers"""
    try:
        import localtype
        bad, used = localtype.broken(gap, bestof.table(), skip=(where,))
        if bad:
            print("HEADER CHANGE: %d kept drafts do not compile with your %s (%d include them): %s. Fix the header or re-offer "
                  "those rows." % (len(bad), " ".join(gap[:4]), used, " ".join(bad[:10])))
    except Exception as e:      # noqa
        print("kept-draft header check failed: %s: %s" % (type(e).__name__, str(e)[:100]))


VARIANT_SOFT, VARIANT_LIMIT = 30, 45      # per function, as the briefs state it: 30, up to 45 only while the last ten still gained


def file_key(path):
    try:
        return hashlib.sha1(Path(path).read_bytes()).hexdigest()[:12]
    except OSError:
        return ""


def variant_note(where, agent, aligned, path=None, keys=None):
    """g6t1674/g6t2078: note one judged file per entry of ALIGNED (None = no result, e.g. a compile error: not counted); -> one
    line: how many this agent has spent on the row, the best, what the last 10 gained, and at 45 that the limit is reached.
    No STOP advice before that: replayed on hand_variants.tsv, every early-stop rule had a later gain in 32 % or more of the
    rows it stopped. The 4th column is the time."""
    path = Path(path or ATT.parent / "hand_variants.tsv")
    path.parent.mkdir(parents=True, exist_ok=True)
    now = int(time.time())
    with open(path, "a", encoding="utf-8") as f:
        f.write("".join("%s\t%s\t%s\t%d%s\n" % (where, agent, a, now, "\t" + k if k else "")
                        for a, k in zip(aligned, keys or [""] * len(aligned)) if a is not None))
    own = where + "\t" + agent + "\t"
    mine = [l.split("\t") for l in path.read_text(encoding="utf-8").splitlines() if l.startswith(own)]
    got = [a for a in (num(c[2]) for c in mine) if a is not None]
    # g6t2418: rows with "-" are files only looked at with fm_show (note_probe); one judged too counts once
    probes = {c[4] for c in mine if c[2] == "-" and len(c) > 4} - {c[4] for c in mine if c[2] != "-" and len(c) > 4}
    n, best = len(got) + len(probes), min(got, default=None)
    if not n:
        return ""
    ten = min(got[:-10]) - best if len(got) > 10 else None
    out = "VARIANTS %d on this row by you (limit %d, up to %d while the last 10 gain): best aligned %s; the last 10 gained %s" % (
        n, VARIANT_SOFT, VARIANT_LIMIT, "none judged" if best is None else best, "no baseline yet" if ten is None else ten)
    return out + (": limit of %d reached, offer the best" % VARIANT_LIMIT if n >= VARIANT_LIMIT else "")


def note_probe(where, agent, draft, path=None):
    """g6t2418 (g6t2230, g6t2244: ~100 drafts viewed only with fm_show counted as 8): note one DRAFT file looked at but not
    judged, once per content -> the VARIANTS line"""
    key = file_key(draft)
    path = Path(path or ATT.parent / "hand_variants.tsv")
    seen = path.is_file() and any(c[:2] == [where, agent] and c[4:5] == [key]
                                  for c in (l.split("\t") for l in path.read_text(encoding="utf-8").splitlines()))
    return variant_note(where, agent, [] if seen or not key else ["-"], path, [key])


def refusal(where, g, agent, old=None):
    """g6t1734: what bestof.guard says about judged row G (None = accepted or nothing to compare with); read only"""
    old = old or bestof.get(where)
    if not old or not g or g[1] in ("error", "hack"):
        return None
    try:
        wg = bestof.guard(old, where, g[4], "hand_" + agent, g[1], bestof.guard_slack(old, g[1], g[2]))
    except Exception as e:      # noqa
        return "the guard broke (%s: %s)" % (type(e).__name__, str(e)[:100])
    return str(wg[0]) if wg else None


def accepted_set(rows, old, why):
    """g6t1734 (g6t1701, g6t1683, g6t1710: the best scoring flag set was refused while another was accepted): the index of
    the best row that beats OLD (kept row) and that WHY(row) does not refuse; the best scoring one when there is none"""
    order = sorted(range(len(rows)), key=lambda i: score(rows[i]) if rows[i] else (3, 0, 0))
    if not old:
        return order[0]
    seen = {}
    for i in order:
        g = rows[i]
        if not g or g[1] not in ("differ", "match", "match?"):
            break
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        if not beats_row(g[2] if str(g[2]).isdigit() else None, al, num(old["diffs"]), num(old.get("aligned"))):
            continue
        k = g[4]
        if k not in seen:
            seen[k] = why(g)
        if not seen[k]:
            return i
        print("FLAGS skip: the guard refuses the set of this score: %s" % seen[k][:160])
    return order[0]


def flag_sets(where, text, argv):
    """g6t2078 (g6t1924): the one reader of --noflags and --flags=NAME, for --screen and --offer alike; -> the set names to
    judge, or None: judge the text as written"""
    named = [x.partition("=")[2] for x in argv if x.startswith("--flags=")]
    if "--noflags" in argv:
        if named:
            sys.exit("hand_judge: --noflags judges FILE as written: drop it or --flags=%s" % named[-1])
        return None
    sets = allowed_sets(where, text)
    if not named:
        return sets
    want = None if named[-1] == "default" else named[-1]
    if want not in sets:
        sys.exit("hand_judge: --flags=%s is not a set allowed here (%s)" % (named[-1], " ".join(n or "default" for n in sets)))
    return [want]


def screen(where, paths, argv=()):
    """g6t1223: judge many variant files of one row in one batch, no offer, no attempt logged. Best last."""
    drafts, names, syms = [], [], {}
    noflags, guard = "--noflags" in argv, "--guard" in argv
    for path in [p for p in paths if not os.path.isfile(p)]:
        print("SCREEN none   missing file %s" % path)
    paths = [os.path.abspath(p) for p in paths if os.path.isfile(p)]      # g6t1695: type_warnings reads them later
    if not paths:
        sys.exit("hand_judge: no --screen file exists")
    for path in paths:
        text, sym = prep(where, path)
        syms[path] = sym
        sets = flag_sets(where, text, argv)
        for n in [None] if sets is None else sets:
            drafts.append((where, sym, text if sets is None else with_flags(text, n)))
            names.append((path, "as-written" if sets is None else n or "default"))
    rows = bestof.judge(drafts, "g6t556")
    best, every = {}, {}
    for (path, n), g in zip(names, rows):
        every.setdefault(path, []).append((n, g))
        k = score(g) if g else (3, 0, 0)
        if path not in best or k < best[path][0]:
            best[path] = (k, g, n)
    order = sorted(best, key=lambda p: best[p][0], reverse=True)
    tried = variant_note(where, os.environ.get("G6_AGENT", "?"), [bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
                                                                  for _, g, _ in (best[p] for p in order)],
                         keys=[file_key(p) for p in order])
    for path in order:
        _, g, n = best[path]
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
        print("SCREEN %-6s words=%-5s aligned=%-5s flags=%-8s %s" % (g[1] if g else "none", g[2] if g else "-", al, n, path))
        if not g or g[1] in ("hack", "error"):
            why = screen_why(g, path, syms[path])
            print("\n".join("    " + l for l in why.splitlines()))
        hidden_hacks(every[path], n, "    ")
        if guard and g and g[1] in ("differ", "match?"):
            no = refusal(where, g, os.environ.get("G6_AGENT", "?"))
            print("    GUARD %s" % ("refuses (flags=%s): %s" % (n, no[:200]) if no else "accepts (flags=%s)" % n))
        type_warnings(Path(path).read_text(encoding="utf-8", errors="replace"), "    ")
    old = bestof.get(where)
    print("rows are sorted by score, not argument order: the best is LAST")
    print("kept: words %s aligned %s. Offer the best: hand_judge.py %s %s %s--offer (its compiler log prints there too)" % (
        old["diffs"] if old else None, old.get("aligned") if old else None, where, order[-1],
        "" if noflags else next((a + " " for a in reversed(argv) if a.startswith("--flags=")), "--flags ")))
    if tried:
        print(tried)
    return order[-1]


NOT_JUDGED_RC = 3       # g6t1482: exit code of an --offer without a verdict
RC = [0]


def main():
    argv = sys.argv[1:]
    sys.stdout.reconfigure(line_buffering=True)     # g6t1223: RESULT shows before a long wait on the bestof lock
    bestof.main_checkout_guard("hand_judge", __file__)
    if not argv or "-h" in argv or "--help" in argv:
        print(__doc__)
        return
    if argv[0] == "--notes":
        notes(argv[1])
        return
    where = canon(argv[0])
    if "--screen" in argv:
        # g6t1263 (g6t1232): a comma list is the same as separate arguments
        files = [f for a in argv[1:] if not a.startswith("--") for f in ([a] if os.path.exists(a) else a.split(",")) if f]
        if not files:
            sys.exit("hand_judge: --screen needs files: hand_judge.py WHERE --screen v1.cpp v2.cpp ...")
        screen(where, files, argv)
        return
    extra = [x for i, x in enumerate(argv[2:], 2) if x.endswith(".cpp") and argv[i - 1] not in ("--note", "--agent")]
    if extra:       # g6t2627: further drafts were dropped without a word, only the first was judged
        print("hand_judge: one FILE without --screen (%s not judged): WHERE --screen F1 F2 .." % " ".join(extra))
        sys.exit(2)
    path = argv[1]
    note = argv[argv.index("--note") + 1] if "--note" in argv else ""
    text, sym = prep(where, path)
    m = pick_header(text, where)
    # g6t1047: every flag set by default (a hand draft without //@flags hid fpreg results: aligned 23 vs 11, g6t1040);
    # --noflags judges FILE as written (a FILE's own //@flags: line too: 0x0014BCD8 c3 carried the m2c draft's fpreg,
    # 38 words / aligned 23, where default gave 25 / 20)
    sets = flag_sets(where, text, argv)
    if sets is not None:
        rows = bestof.judge([(where, m.group(2), with_flags(text, n)) for n in sets], "g6t556")
        for n, g in zip(sets, rows):
            print("FLAGS %-8s %s" % (n or "default", g[1:4] if g else None))
        if "--offer" in argv:
            old0 = bestof.get(where)
            bi = accepted_set(rows, old0, lambda g: refusal(where, g, agent_id(argv), old0))
        else:
            bi = min(range(len(sets)), key=lambda i: score(rows[i]) if rows[i] else (3, 0, 0))
        print("FLAGS best: %s" % (sets[bi] or "default"))
        hidden_hacks(list(zip(sets, rows)), sets[bi])
        text = with_flags(text, sets[bi])
        got = [rows[bi]]
    else:
        got = bestof.judge([(where, m.group(2), text)], "g6t501")
    g = got[0]
    for w_, s_ in bestof.MISSING:
        if s_ != m.group(2):
            print("MISSING MARKER: %s %s names no function in the object (fix or delete that //! line; the other rows were judged)" % (w_, s_))
    al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
    old = bestof.get(where)
    tried = variant_note(where, agent_id(argv), [al])
    if tried:
        print(tried)
    hack = hack_reasons(g[4]) if g and g[1] == "hack" else None
    print("RESULT", where, g[1:4] if g else None, "aligned", al, "| kept:", old["diffs"] if old else None, old.get("aligned") if old else None,
          "| " + hack_msg(*hack) if hack else "")     # g6t1206: on the RESULT line, so tail -N keeps the reason
    hdrs = bestof.header_gap(g[4]) if g else []
    if hdrs:
        print("JUDGED WITH WORKTREE HEADERS (not on oras): %s" % " ".join(hdrs[:12]))
        if "--offer" in argv:
            broken_kept(where, hdrs)
    if g:
        type_warnings(g[4])
    if g is None or g[1] == "error":
        lg = compile_log(text)
        print("compiler (errors first, then the first 15 lines):" if lg else "no compiler message (judge gave None: symbol %s not found in the object, or a worker died)" % m.group(2))
        # g6t1009 (g6t1001 lesson): warnings (#177/#550) used to fill all 15 lines, hiding the Error that failed
        ll = lg.splitlines()
        errs = [k for k, l in enumerate(ll) if re.search(r"\b(?:Error|Fatal error):", l)]
        print("\n".join("\n".join(ll[k:k + 3]) for k in errs[:8]))
        print("\n".join(ll[:15]) if not errs else "")
        for h in errhint.hints(lg):
            print(h)
    if g and g[1] == "hack":
        why, lg = hack
        if "dummy" in why:
            print("\n".join(l for l in lg.splitlines() if re.search(r"#(?:177|550)-D", l))[:600])
    if g and g[1] == "differ" and os.environ.get("HJ_BEHAVE", "1") != "0":
        # g6t930: the behaviour check of the draft (first thing to fix when unequal); keep rule A reads the same verdict on --offer
        try:
            import behaverule
            print(behaverule.show(where, g[4]))
            if old is not None:
                ov = behaverule.old_verdict(old, where)
                print("BEHAVE kept draft: %s" % (ov or "no stored verdict (the offer runs it when the new draft is unequal)"))
                nv = behaverule.verdict(where, g[4]) if ov else None
                if ov and nv == "unequal" and ov != "unequal":
                    # g6t1047 (g6t1040 C0C4): rule A lets an unequal draft replace a 'partial' kept one on rule C, but the
                    # divergence is a real behaviour bug of THIS draft (e.g. a stack record's fields in another order)
                    print("BEHAVE WORSE than the kept draft (%s -> unequal): fix the first divergence above before offering" % ov)
        except Exception as e:      # noqa
            print("BEHAVE: check failed: %s: %s" % (type(e).__name__, str(e)[:120]))
    words = g[2] if g and g[1] != "error" and str(g[2]).isdigit() else None
    if old is None:     # g6t596: a WHERE outside the scope table is not an attempt: no hand_attempts row, no STOP counting
        if not ("--offer" in argv and new_scope_row(where)):
            print("note: %s is not a best.tsv row (out of scope): not logged as an attempt" % where)
            return
        # g6t967: a work-scope row the sweep has not drafted yet (a new start from addstart/startverify) takes a first draft
        print("note: %s is a work-scope row not yet in best.tsv (new start): offering this as its first draft" % where)
    prev = load(where)
    mine = [r for r in prev if r["agent"] == agent_id(argv)]    # g6t645: STOP counts this agent's attempts only
    kd = num(old["diffs"]) if old else None
    ka = num(old.get("aligned")) if old else None
    gain = gained(prev, words, al, kd, ka)
    own_gain = gained(mine, words, al, None, None) and words is not None and bool(mine)   # g6t645: better than all my earlier tries (g6w415: 38->34 printed STOP)
    kept = 0
    if g is None and "--offer" in argv:
        RC[0] = NOT_JUDGED_RC
        print("OFFER NOT JUDGED (%s; the kept draft stays)" % bestof.JUDGE_MISSING.get((where, bestof._key(text)), "no judge result"))
    if g and "--offer" in argv:
        gap = bestof.header_gap(g[4])
        if gap:      # a worktree merely BEHIND main is fast-forwarded here (g6t871)
            import subprocess
            tree = HERE.parent.parent
            st = subprocess.run(["git", "status", "--porcelain", "--untracked-files=no", "include"], cwd=tree, capture_output=True, text=True).stdout.strip()
            if not st:
                ff = subprocess.run(["git", "merge", "--ff-only", "oras"], cwd=tree, capture_output=True, text=True)
                if ff.returncode == 0 and not bestof.header_gap(g[4]):
                    print("REFUSED: the worktree was behind main (headers %s); fast-forwarded it to oras: re-run hand_judge so the draft is judged against the new headers" % " ".join(gap[:12]))
                    return
        fgap = bestof.flags_gap(g[4])   # g6t1038: a //@flags set only this worktree's project.toml defines
        if (gap or fgap) and g[1] != "error":
            # g6t1174: the offer waits for its header (g6t717: never stored with headers main lacks): merge.sh runs it
            sys.path.insert(0, str(HERE))
            import pendoffer
            kt = Path(old["path"]).read_text(encoding="utf-8", errors="replace") if old and old.get("path") else None
            why = honest_refusal(g[4], kt)
            branch = "" if why else pendoffer.add(where, m.group(2), g[4], agent_id(argv), HERE.parent.parent, gap, words, al)
            needs = " ".join(gap[:12] + ["project.toml flagset " + n for n in fgap])
            if why:
                print(why)
            elif branch:
                wins = "yes" if old is None or beats_row(words, al, num(old["diffs"]), num(old.get("aligned"))) else "no"
                try:        # g6t1451: the refusal showed only at merge time; say it now (worktree headers, advisory)
                    wg = bestof.guard(old, where, g[4], "hand_" + agent_id(argv), g[1],
                                      bestof.guard_slack(old, g[1], g[2])) if old else None
                except Exception as e:      # noqa
                    wg = ["%sthe guard broke (%s: %s)" % (bestof.NOT_JUDGED, type(e).__name__, str(e)[:100])]
                if wg:
                    print("WARNING: the meaning guard would refuse this draft at merge: %s%s" % (str(wg[0])[:300], guard_hint(str(wg[0]))))
                print("OFFER PENDING (needs %s, not on oras; beats the kept row by rule C: %s). Commit it; 'merge.sh %s' offers it "
                      "automatically. Do not merge per row: batch rows, merge once." % (needs, wins, branch))
            else:
                print("REFUSED: draft needs %s, not on oras, and %s is not a mergeable branch: use your own worktree" % (needs, HERE.parent.parent))
            log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="" if words is None else words,
                     aligned="" if al is None else al, kept=0, note="honest-refused" if why else "pending-headers"))
            return
        try:
            kept_text = Path(old["path"]).read_text(encoding="utf-8", errors="replace") if old and old.get("path") else None
        except OSError:
            kept_text = None
        why = honest_refusal(g[4], kept_text)
        if why:
            print(why)
            log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="" if words is None else words,
                     aligned="" if al is None else al, kept=0, note="honest-refused"))
            return
        bestof.REASONS.clear()
        print("offering (silent while another agent holds the bestof lock; more than 110 s: use run_in_background)")
        kept = bestof.offer([g + (al,)], "hand_" + agent_id(argv))
        print("kept", kept)
        why, skip = "", ""
        if not kept:
            why = refusal_reason(where, g[4])
            print(why)
            if "GAME VERDICT" in why:       # g6t1503: the items behind the numbers (text only)
                import whyrefused
                print(whyrefused.explain(where, g[4], why) or "(no explanation: whyrefused.py gave none)")
            if bestof.REASONS:     # g6t961: the rule that skipped it (short50/thin/stub/...), not a guessed 'does not beat'
                skip = ", ".join("%s %d" % kv for kv in sorted(bestof.REASONS.items()))
                print("bestof skip rule: %s" % skip)
        print(offer_line(kept, where, old, words, al, why, skip, bestof.LOCK_WAIT.get("s"), hack_msg(*hack) if hack else ""))
        if where in bestof.UNJUDGED:
            RC[0] = NOT_JUDGED_RC
            log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="", aligned="", kept=0, note="not-judged"))
            return
        if not kept and words is not None:     # g6t1169: the lessons whose symptom this draft shows (playbook.py WHERE adds the asm ones)
            import importlib.util
            sp = importlib.util.spec_from_file_location("g6_playbook", str(Path(__file__).resolve().parent / "playbook.py"))
            pb = importlib.util.module_from_spec(sp)
            sp.loader.exec_module(pb)
            for h in pb.key_hits(text, n=3):
                print("lesson %s" % h)
    log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="" if words is None else words,
             aligned="" if al is None else al, kept=1 if kept else 0, note=note or (g[1] if g else "judge-none")))
    beats_kept = beats_row(words, al, kd, ka)     # g6t980: rule C order against the KEPT row (g6t975 0x004B5324 aligned 76 < kept 79 printed STOP)
    if kept or gain or own_gain or beats_kept:
        return
    if words is None:       # g6t573: a run with no result (compile error, symbol not found) is not an attempt: it never counts toward STOP
        return
    run, streak = stop_streak(mine, kd, ka)
    streak += 1
    if streak >= STOP_AFTER:
        print("STOP (this attempt: words %s aligned %s): %d attempts in a row on %s without gain by rule C (aligned first, then words) "
              "over the kept row (aligned %s words %s) and your best try (aligned %s words %s). Filed as tool-suspect: do not hand-rewrite again; "
              "run --notes %s and report the blocker to the tool owners." % (words, al, streak, where, ka, kd,
                                                                             run[1] if run else None, run[0] if run else None, where))
        with open(SUSPECT, "a", encoding="utf-8") as f:
            f.write("%s\t%s\t%d\t%s\n" % (where, agent_id(argv), time.time(), note))


if __name__ == "__main__":
    if sys.argv[1:] and not {"-h", "--help", "--notes"} & set(sys.argv[1:]):
        _needs.oneline("hand_judge")      # missing dump or compiler: one line
    main()
    sys.exit(RC[0])
