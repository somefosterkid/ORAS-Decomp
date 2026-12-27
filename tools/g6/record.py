"""record the matches of some sources in the ledger (config/<main>/matched.csv), Gen 6 style.

  python -I tools/g6/record.py [SOURCE...]     # default: the sources changed since merge-base oras

every //! marker of the sources is judged on as-rev2 and or-rev2 (tools/g6/gate.py's judge:
shared object cache, batched armcc). a marker that MATCHes on as-rev2 gets its ledger row
(where, symbol, source, key as scripts/report.py computes it), put in its sorted place, so
workers on different modules never touch the same lines. rows of other sources are kept as
they are; a listed row that no longer matches is reported (the gate fails it), never dropped.
or-rev2 is reported only (the games may differ: see CONTRIBUTING.md on GAME_VERSION).
exit 0 when every marker matches on as-rev2, 1 otherwise.
a "//~ WHERE SYMBOL" function (samesrc.py) gets no row; when it matches on both games its marker is turned into //! first.

only the rows of the markers the branch touched are written (g6w250): a new or moved marker, or a marker whose
lines (its //! line up to the next marker) a hunk of the diff against the merge-base changed. A row of an untouched
marker keeps its key even when its source file or a header it includes changed: a header edit (types.h u64/s64, ...)
makes the key of every row below it stale, and a file such as src/main/generated/tiny_000.cpp holds 600 rows, so
re-keying every row of a source rewrote 1,200 rows for one marker. Those stale keys are the repository's
doing, not this worker's: refresh them on purpose with --all-rows. The keys of ~18,000 rows are stale after the
types.h change of 2026-12-15 (u64/s64): report.py shows them as not matched until they are recorded again.
"""
import csv
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts"))
import gate
import ledger as ledgers
import report
import timing


def stray_markers(text):
    """(line number, first word) of each //! line that is neither a marker nor //!removed"""
    out = []
    for n, l in enumerate(text.split("\n"), 1):
        m = re.match(r"[ \t]*(?://|/\*)![ \t]*(?!removed\b)(\S+)", l)
        if m and not report.LINE.match(l):
            out.append((n, m.group(1)))
    return out


def honesty_notes(marks, root):
    """g6t1223: (source, reason) for each recorded source honesty.py flags (15 rows looked landed until final_ok ran)"""
    import honesty
    out = []
    for s in dict.fromkeys(m["source"] for m in marks if m["touched"]):
        for why in honesty.check_text((root / s).read_text(encoding="utf-8", errors="replace"), s):
            out.append((s, why))
    return out


def touched_lines(src, base):
    """the line numbers of src (as it is now) that differ from base; None = the whole file (new or not in base)."""
    if not gate.git("ls-tree", base, "--", src).strip():
        return None                       # not in the base: a new file
    out = gate.git("diff", "-U0", base, "--", src)
    if not out.strip():
        return set()
    lines = set()
    for m in re.finditer(r"^@@ -\S+ \+(\d+)(?:,(\d+))? @@", out, re.M):
        a, n = int(m.group(1)), int(m.group(2) or 1)
        lines.update(range(a, a + max(n, 1)))
    return lines


def same_code(srcs, root=ROOT):
    """g6t7755: the //~ functions of the sources (samesrc.py: the game's code with other registers or order, no matches, no ledger row).
    One that matches on both games gets the marker of a match and is recorded below like any other; the others must still be proved.
    -> how many are neither"""
    import honesty
    import samesrc
    texts = {s: (root / s).read_text(encoding="utf-8", errors="replace") for s in srcs}
    rs = [r for r in samesrc.rows(texts) if r["where"]]
    if not rs:
        return 0
    got, left = gate.judge_all(rs), []
    for r in rs:
        if any(got[v].get((r["where"], r["symbol"])) != "match" for v in gate.VERSIONS):
            left.append(r)
            continue
        why = honesty.check_text(texts[r["source"]], r["source"])
        if why:
            left.append(r)
            print(f"  {r['where']:24} matches, but honesty.py: {str(why[0])[:160]}: the marker stays //~")
            continue
        texts[r["source"]] = samesrc.turned(texts[r["source"]], r["where"])
        (root / r["source"]).write_text(texts[r["source"]], encoding="utf-8")
        print(f"  {r['where']:24} {r['symbol'][:40]:40} matches now: //~ turned into //! in {r['source']}")
    bad = samesrc.unproved(left, samesrc.judge(left))
    for l in bad:
        print("  NOT PROVED", l)
    print(f"record: {len(rs)} same-code functions (//~, no matches): {len(rs) - len(left)} turned into matches, {len(bad)} results without a proof")
    return len(bad)


def plain_main(text):
    return re.sub(r"(?m)^(//[!~] )main:(?=0x[0-9A-Fa-f]+\b)", r"\1", text)


def main():
    t0, c0 = time.time(), time.process_time()
    all_rows = "--all-rows" in sys.argv
    srcs = [a for a in sys.argv[1:] if not a.startswith("-")]
    if not srcs:
        base = os.environ.get("G6_BASE") or gate.git("merge-base", "HEAD", "oras").strip() or "HEAD"
        changed = set(gate.git("diff", "--name-only", base).split()) | set(gate.git("ls-files", "--others", "--exclude-standard").split())
        srcs = sorted(f for f in changed if f.startswith("src/") and f.endswith((".cpp", ".c")) and (ROOT / f).exists())
    srcs = [Path(os.path.relpath(Path(s).resolve(), ROOT)).as_posix() for s in srcs]
    # a marker moved from one file to another (a base dtor into the derived file, ...): the ledger row still
    # names the old file, which is gone or no longer has the marker; judge the file that has it now, too
    try:
        rows0 = {report.parse_where(r["where"]): r for r in ledgers.read(report.LEDGER)}
        stale = []
        for pl, r in rows0.items():
            f = ROOT / r["source"]
            if r["source"] in srcs or not f.exists():
                text = f.read_text(encoding="utf-8", errors="replace") if f.exists() else ""
                if not any(report.parse_where(w) == pl for w, _, _ in report.LINE.findall(text)):
                    stale.append(pl)
        if stale:
            allm = report.markers()
            for pl in stale:
                new = allm.get(pl)
                if new and new[2] not in srcs:
                    print(f"  {new[0]}: marker moved from {rows0[pl]['source']} to {new[2]}: judging it too")
                    srcs.append(new[2])
    except (OSError, ValueError, KeyError):
        pass
    for s in srcs:       # g6t8176: one spelling of an address of the main module; "main:0x.." hid 27 landed functions from every lookup by "0x.."
        text = (ROOT / s).read_text(encoding="utf-8", errors="replace")
        plain = plain_main(text)
        if plain != text:
            (ROOT / s).write_text(plain, encoding="utf-8", newline="\n")
            print(f"record: {s}: marker main:0x.. written as 0x..")
    unproved = same_code(srcs)
    marks = []
    base = os.environ.get("G6_BASE") or gate.git("merge-base", "HEAD", "oras").strip() or "HEAD"
    for s in srcs:
        text = (ROOT / s).read_text(encoding="utf-8", errors="replace")
        hits = list(report.LINE.finditer(text))
        for n, what in stray_markers(text):      # g6t1223: '//! element: ...' used to crash record and the gate judge
            print(f"record: {s}:{n}: '//! {what}' names no address: read as a comment (a marker is //! WHERE SYMBOL)")
        tl = None if all_rows else touched_lines(s, base)
        for i, m in enumerate(hits):
            if m.group(2):
                a = text.count("\n", 0, m.start()) + 1
                b = text.count("\n", 0, hits[i + 1].start()) if i + 1 < len(hits) else text.count("\n") + 1
                marks.append({"where": m.group(1), "symbol": m.group(2), "source": s,
                              "touched": tl is None or any(x in tl for x in range(a, b + 1))})
    if not marks:
        print("record: no //! markers in", " ".join(srcs) or "(no changed sources)")
        return 1 if unproved else 0
    for s, why in honesty_notes(marks, ROOT)[:20]:
        print(f"HONESTY {s}: {str(why)[:200]} -- fix before counting this row (rows are still recorded)")
    got = gate.judge_all(marks)
    import srctidy       # g6t5766: a new or changed source with draft forms gets no ledger row
    forms = {}
    for s in srcs:
        tl = touched_lines(s, base)
        for f, line, rule, msg in srctidy.faults({s: ((ROOT / s).read_text(encoding="utf-8", errors="replace"), tl)}):
            print(f"record: {f}:{line}: {rule}: {msg}")
            forms.setdefault(f, f"{f}:{line} {rule}: {msg}")
    ledger = report.LEDGER
    rows = {report.parse_where(r["where"]): r for r in ledgers.read(ledger)}
    keys = report.Keys(report.read_table())
    added = kept = bad = stale_left = 0
    for m in marks:
        k = (m["where"], m["symbol"])
        a, o = got["as-rev2"].get(k, "?"), got["or-rev2"].get(k, "?")
        place = report.parse_where(m["where"])
        old = rows.get(place)
        if m["source"] in forms:
            bad += 1
            print(f"  {m['where']:24} REFUSED: {forms[m['source']]}")
            continue
        if a == "match" and old and not m["touched"] and old["source"] == m["source"] and old["symbol"] == m["symbol"]:
            kept += 1                     # the marker's lines are as in the base: the row stays as it is
            stale_left += old["key"] != keys.of(m["where"], m["source"])
            continue
        if a == "match":
            key = keys.of(m["where"], m["source"])
            if key is None:
                print(f"  {m['where']:24} {m['symbol'][:40]:40} match, but not in the table: left out")
                continue
            new = {"where": ledgers.canon_where(m["where"]), "symbol": m["symbol"], "source": m["source"], "key": key}
            if old and old["source"] != m["source"] and (ROOT / old["source"]).exists() and any(
                    report.parse_where(w) == place for w, _, _ in report.LINE.findall(
                        (ROOT / old["source"]).read_text(encoding="utf-8", errors="replace"))):
                print(f"  {m['where']:24} REFUSED: the ledger row is owned by {old['source']}, which still has its marker; "
                      f"remove the duplicate definition from one of the files (one definition per function)")
                bad += 1
                continue
            if old and old["source"] != m["source"]:
                print(f"  {m['where']:24} already listed for {old['source']}: moved here")
            added += old is None
            kept += old is not None
            rows[place] = new
        else:
            bad += 1
        print(f"  {m['where']:24} {m['symbol'][:40]:40} as-rev2 {a:7} or-rev2 {o:7}{'  LISTED, now ' + a if old and a != 'match' else ''}")
    if forms:    # g6t7613: 8+ agents ran record, srctidy, record one refusal at a time
        print("record: draft forms: python3 -I tools/g6/srctidy.py --write %s (renames, adds the needed comments), "
              "then record.py again" % " ".join(forms))
    if bad:      # g6t4548: hand_judge picks a flag set of its own, record builds the file as written
        print("record: each file is built with its own //@flags: line (none = default flags); if hand_judge matched under "
              "another set, write that set as the file's //@flags: line (or delete the line for default)")
    ledgers.write(ledger, rows.values())
    try:
        import importmap
        for v in importmap.refresh():     # g6t977: imports.csv names follow the ledger
            print(f"  config/{v}/imports.csv regenerated")
    except Exception as e:
        print("importmap refresh skipped:", str(e)[:100])
    wall = time.time() - t0
    timing.log("record", wall, time.process_time() - c0, len(marks), f"sources={len(srcs)}")
    print(f"record: {len(srcs)} sources, {len(marks)} markers: {added} new rows, {kept} kept, {bad} not matching{' (DO NOT COMMIT: fix or drop those markers)' if bad else ''}; "
          f"{ledger.relative_to(ROOT).as_posix()} {len(rows)} rows; {wall:.1f} s"
          + (f"; {stale_left} untouched rows keep a stale key (--all-rows refreshes them)" if stale_left else ""))
    if added and any(m["symbol"].endswith(("D0Ev", "D1Ev")) for m in marks):
        print("record: a destructor marker added rows; if it replaced a thunk row the gate fails until you run "
              "tools/g6/ledgermoves.py --write before the commit")
    return 1 if bad or unproved else 0


if __name__ == "__main__":
    sys.exit(main())
