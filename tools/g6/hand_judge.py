"""g6t501/g6t542: judge a hand-written draft of one row on both games (words + aligned); --offer offers it under bestof rule C.

usage:
  hand_judge.py WHERE FILE [--offer] [--agent ID] [--note TEXT]   judge FILE (prints RESULT; on status error the compiler log)
  hand_judge.py WHERE FILE --flags [--offer]                      judge FILE under every //@flags: set (default, fpreg, O2, fpregO2) and keep the best
                                                                  (g6t1047: the default (also over FILE's own //@flags: line); only the sets
                                                                  keep rule A allows; --noflags judges FILE as written)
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
Read-only for the repo: only G6_ROOT/cache files are written (never a worktree or the main tree)."""
import sys, re, os, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof  # noqa

ATT = bestof.G6 / "cache" / "sweep" / "hand_attempts.tsv"
SUSPECT = bestof.G6 / "cache" / "sweep" / "tool_suspect.tsv"
COLS = "where agent time words aligned kept note".split()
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
    return [r for r in rows if r["where"] == where]


def log(row):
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


def notes(where):
    where = canon(where)
    rows = load(where)
    if not rows:
        print("no hand attempts logged for", where)
    for r in rows:
        print("%s  %-10s words=%-5s aligned=%-5s kept=%s  %s" % (time.strftime("%m-%d %H:%M", time.localtime(float(r["time"]))), r["agent"],
                                                              r["words"], r["aligned"], r["kept"], r["note"]))
    old = bestof.table().get(where)
    if old:
        print("kept row: words %s aligned %s origin %s\nbest draft: %s" % (old["diffs"], old.get("aligned"), old["origin"], old["path"]))
    if SUSPECT.exists() and any(l.split("\t")[0] == where for l in SUSPECT.read_text().splitlines()):
        print("filed as tool-suspect (3 attempts without gain): fix the tool/drafter side before another hand rewrite")


def refusal_reason(where, text):
    """why bestof refused (or skipped) this draft: its best_refused.tsv row, else the keep rule's numbers"""
    import hashlib
    key = hashlib.sha1(text.encode()).hexdigest()[:16]
    try:
        for l in reversed(bestof.REFUSED.read_text(encoding="utf-8").splitlines()[-400:]):
            r = l.split("\t")
            if len(r) >= 7 and r[1] == where and r[5] == key:
                return "REFUSED by the meaning guard (%s words %s): %s" % (r[2], r[4], r[6])
    except OSError:
        pass
    old = bestof.table().get(where)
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


def offer_line(kept, where, old, words, al, why="", skip="", waited=None):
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
    if why.startswith("REFUSED by the meaning guard"):
        rule = "meaning guard"
    elif why.startswith("SKIPPED"):
        rule = why.split(":")[0].replace("SKIPPED by ", "").replace("SKIPPED", "skip")
    elif skip:
        rule = "bestof skip"
    else:
        rule = "rule C"
    reason = (skip + "; " if skip else "") + why.split(":", 1)[-1].strip()[:200]
    return "OFFER REFUSED (%s; %s; %s%s)" % (rule, nums, reason, lock)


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
    old = bestof.table().get(where)
    out = [None]
    for n in FLAGSETS:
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
    with tempfile.TemporaryDirectory(dir=str(bestof.G6 / "tmp")) as td:
        src = Path(td) / "near.cpp"
        src.write_text(text, encoding="utf-8", newline="\n")
        ok, lg = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, Path(td) / "near.o")
        return honest.reasons(src, str(lg), match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS), str(lg)


def source_tricks(text):
    """g6t901: the source-level tricks of a draft text (tools/honest.py reasons without a compile: goto, asm, volatile, pragma,
    do-while-0, same-arms, ...; 'dummy' needs the compiler log and 'flags' is the //@flags: rescore's job, both left out)."""
    import tempfile
    sys.path.insert(0, str(HERE.parent))
    import honest
    with tempfile.TemporaryDirectory(dir=str(bestof.G6 / "tmp")) as td:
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
    with tempfile.TemporaryDirectory(dir=str(bestof.G6 / "tmp")) as td:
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
    old = bestof.table().get(where)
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


def main():
    argv = sys.argv[1:]
    bestof.main_checkout_guard("hand_judge", __file__)
    if not argv or "-h" in argv or "--help" in argv:
        print(__doc__)
        return
    if argv[0] == "--notes":
        notes(argv[1])
        return
    where, path = canon(argv[0]), argv[1]
    note = argv[argv.index("--note") + 1] if "--note" in argv else ""
    text = Path(path).read_text()
    m = pick_header(text, where)
    if not m:
        sys.exit("hand_judge: %s has no '//! WHERE SYMBOL' header line (see --help)" % path)
    # g6t573: a static-init row (tree name f_<Mod>_<addr>) is armcc's __sti___N_<file>_cpp; g6t1078: unless the file
    # defines a function of that name (DllField 0xEA654 'int f_DllField_000EA654(FieldPhase* self) {': symbol __sti__ not found)
    if re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", m.group(2)) and not re.search(
            r"^[^\n;/#]*\b%s\s*\([^;{]*\)\s*\{" % re.escape(m.group(2)), text, re.M):
        text = text.replace("//! %s %s" % (m.group(1), m.group(2)), "//! %s __sti__" % m.group(1), 1)
        m = pick_header(text, where)
    bad = sym_problem(text, where, m.group(2))
    if bad:
        sys.exit("hand_judge: " + bad)
    # g6t1047: every flag set by default (a hand draft without //@flags hid fpreg results: aligned 23 vs 11, g6t1040);
    # --noflags judges FILE as written (a FILE's own //@flags: line too: 0x0014BCD8 c3 carried the m2c draft's fpreg,
    # 38 words / aligned 23, where default gave 25 / 20)
    if "--noflags" not in argv:
        sets = allowed_sets(where, text)
        rows = bestof.judge([(where, m.group(2), with_flags(text, n)) for n in sets], "g6t556")
        def score(g):       # g6t731: aligned first (the judge's ALIGNED of this text), words the tiebreaker
            if g and g[1] == "match":
                return (-1, 0, 0)
            if g and g[1] == "differ" and str(g[2]).isdigit():
                a = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
                return (0, a if isinstance(a, int) and a >= 0 else 1 << 30, g[2])
            return (2, 0, 0)
        for n, g in zip(sets, rows):
            print("FLAGS %-8s %s" % (n or "default", g[1:4] if g else None))
        bi = min(range(len(sets)), key=lambda i: score(rows[i]) if rows[i] else (3, 0, 0))
        print("FLAGS best: %s" % (sets[bi] or "default"))
        text = with_flags(text, sets[bi])
        got = [rows[bi]]
    else:
        got = bestof.judge([(where, m.group(2), text)], "g6t501")
    g = got[0]
    for w_, s_ in bestof.MISSING:
        if s_ != m.group(2):
            print("MISSING MARKER: %s %s names no function in the object (fix or delete that //! line; the other rows were judged)" % (w_, s_))
    al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
    old = bestof.table().get(where)
    print("RESULT", where, g[1:4] if g else None, "aligned", al, "| kept:", old["diffs"] if old else None, old.get("aligned") if old else None)
    if g is None or g[1] == "error":
        lg = compile_log(text)
        print("compiler (errors first, then the first 15 lines):" if lg else "no compiler message (judge gave None: symbol %s not found in the object, or a worker died)" % m.group(2))
        # g6t1009 (g6t1001 lesson): warnings (#177/#550) used to fill all 15 lines, hiding the Error that failed
        ll = lg.splitlines()
        errs = [k for k, l in enumerate(ll) if re.search(r"\b(?:Error|Fatal error):", l)]
        print("\n".join("\n".join(ll[k:k + 3]) for k in errs[:8]))
        print("\n".join(ll[:15]) if not errs else "")
    if g and g[1] == "hack":
        why, lg = hack_reasons(text)
        print("HACK reasons (tools/honest.py): %s" % (", ".join(why) or "none found (flags?)"))
        if "dummy" in why:
            print("\n".join(l for l in lg.splitlines() if re.search(r"#(?:177|550)-D", l))[:600])
    if g and g[1] == "differ" and os.environ.get("HJ_BEHAVE", "1") != "0":
        # g6t930: the behaviour check of the draft (first thing to fix when unequal); keep rule A reads the same verdict on --offer
        try:
            import behaverule
            print(behaverule.show(where, g[4]))
            if old is not None:
                ov = behaverule.old_verdict(old, where)
                print("BEHAVE kept draft: %s" % (ov or "no fresh verdict (rule A off for this row)"))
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
    if g and "--offer" in argv:
        gap = bestof.header_gap(g[4])
        if gap:      # g6t717: the draft compiled against headers not yet in main (merge them first, or the row breaks there)
            import subprocess      # g6t871: a worktree merely BEHIND main is fast-forwarded here; only a header the worktree itself changed needs merge.sh
            tree = HERE.parent.parent
            st = subprocess.run(["git", "status", "--porcelain", "--untracked-files=no", "include"], cwd=tree, capture_output=True, text=True).stdout.strip()
            if not st:
                ff = subprocess.run(["git", "merge", "--ff-only", "oras"], cwd=tree, capture_output=True, text=True)
                if ff.returncode == 0 and not bestof.header_gap(g[4]):
                    print("REFUSED: the worktree was behind main (headers %s); fast-forwarded it to oras: re-run hand_judge so the draft is judged against the new headers" % " ".join(gap[:12]))
                    return
            print("REFUSED: draft needs headers not yet in main: %s (header edited or committed in this worktree only: merge.sh it first, then offer; "
                  "an uncommitted include/ change is listed by git status)" % " ".join(gap[:12]))
            log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="" if words is None else words,
                     aligned="" if al is None else al, kept=0, note="header-not-in-main"))
            return
        fgap = bestof.flags_gap(g[4])
        if fgap:    # g6t1038 (g6t1024): a //@flags set only this worktree's project.toml defines: main cannot build the kept row
            print("REFUSED: //@flags set(s) %s not defined in main's project.toml [flagsets]: merge the project.toml change first, then offer" % " ".join(fgap))
            log(dict(where=where, agent=agent_id(argv), time="%d" % time.time(), words="" if words is None else words,
                     aligned="" if al is None else al, kept=0, note="flags-not-in-main"))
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
        kept = bestof.offer([g + (al,)], "hand_" + agent_id(argv))
        print("kept", kept)
        why, skip = "", ""
        if not kept:
            why = refusal_reason(where, g[4])
            print(why)
            if bestof.REASONS:     # g6t961: the rule that skipped it (short50/thin/stub/...), not a guessed 'does not beat'
                skip = ", ".join("%s %d" % kv for kv in sorted(bestof.REASONS.items()))
                print("bestof skip rule: %s" % skip)
        print(offer_line(kept, where, old, words, al, why, skip, bestof.LOCK_WAIT.get("s")))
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
    main()
