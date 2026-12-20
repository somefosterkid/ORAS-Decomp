"""varargs0 (g6t1028, tool:varargs0): drafts that call an extern declared  R f(...);  with NO arguments while the
game passes some. Such a draft scores by leaving r0-r3 as they happen to be; it behaves differently (and can never
land: honesty refuses variadic externs). g6t1019 census: 695 kept work drafts, 21.7k aligned.

A call  f()  is behaviour-wrong when f is declared variadic in the draft and the callee takes arguments by the game:
config/g6/paramcount.json gives f a count >= 1 from its matched head, its own entry reads ('use'), or from the call
sites when the callee's own reads ('use' field) confirm >= 1. A callee proven to take 0 arguments, or one without
evidence, is not flagged.
  zero_calls(where, text) -> [(callee name, count, src)]      (used by behaverule: such a draft's verdict is 'unequal')
  python3 -I tools/g6/varargs0.py census [--out=F] [--all]   kept work-scope drafts with flagged calls (rows, aligned)
  python3 -I tools/g6/varargs0.py mark [--dry]             kind 'dropped' into cache/sweep/meaning_wrong.tsv (text check)
  python3 -I tools/g6/varargs0.py WHERE...                  the flagged calls of those kept drafts
"""
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
if str(HERE) not in sys.path:
    sys.path.insert(0, str(HERE))

DECL = re.compile(r"^[ \t]*extern[^\n;{}]*?\b([A-Za-z_]\w*)\s*\(\s*\.\.\.\s*\)\s*;", re.M)
SUB = re.compile(r"^sub_(?:(main|Dll\w+?)_)?([0-9A-Fa-f]{8})$")
_PC = {}


def _pc(mod, addr):
    import landlint_proto
    return landlint_proto.paramcount(mod, addr)


def _strip(text):
    """text with comments and string/char literals blanked (positions kept)"""
    def blank(m):
        return re.sub(r"[^\n]", " ", m.group(0))
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', blank, text, flags=re.S)


def need(name):
    """(count, src) the game says callee NAME takes, or None (no evidence / not a sub_ name / wide parameters)"""
    m = SUB.match(name)
    if not m:
        return None
    mod = "code.bin" if m.group(1) in (None, "main") else m.group(1)
    e = _pc(mod, int(m.group(2), 16))
    if not e or not e.get("count"):
        return None
    src = e.get("src")
    if src == "call" and not e.get("use"):
        return None         # only call sites say so and the callee's own reads are unknown: not proven read
    return int(e["count"]), src


def zero_calls(where, text):
    """[(name, count, src)] of the 0-argument calls of variadic externs that the game passes arguments to"""
    if not text or "..." not in text:
        return []
    t = _strip(text)
    names = set(DECL.findall(t))
    if not names:
        return []
    out = []
    for nm in sorted(names):
        calls = [m for m in re.finditer(r"\b%s\s*\(\s*\)" % re.escape(nm), t)]
        if not calls:
            continue
        n = need(nm)
        if n is None:
            continue
        out.extend((nm, n[0], n[1]) for _ in calls)
    return out


def _rows(all_rows=False):
    import bestof
    import workscope
    for where, r in bestof.table().items():
        if r.get("status") == "match":
            continue
        if not all_rows and not workscope.in_work_scope(where):
            continue
        yield where, r


def census(out=None, all_rows=False):
    import time
    t0 = time.time()
    rows = n = al = calls = 0
    lines = []
    for where, r in _rows(all_rows):
        n += 1
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        z = zero_calls(where, text)
        if not z:
            continue
        rows += 1
        calls += len(z)
        a = int(r["aligned"]) if str(r.get("aligned", "")).lstrip("-").isdigit() else 0
        al += max(a, 0)
        lines.append("\t".join((where, r["origin"], str(a), str(len(z)),
                                ",".join(sorted(set("%s/%d%s" % (c[0], c[1], c[2][0]) for c in z))))))
    if out:
        Path(out).write_text("where\torigin\taligned\tcalls\tcallees\n" + "\n".join(lines) + "\n")
    print("varargs0 census: %d of %d rows, %d calls, %d aligned (%.1f s)" % (rows, n, calls, al, time.time() - t0))
    return lines


def mark(dry=False):
    """kept work drafts whose text gamemeaning.dropped_args flags (0-arg variadic calls included) get the kind 'dropped' in
    cache/sweep/meaning_wrong.tsv for their kept key (a text-only check: no compile; mwcensus would find the same)"""
    import time
    import bestof
    import gamemeaning
    t0 = time.time()
    p = bestof.MW_FILE
    try:
        lines = p.read_text(encoding="utf-8").splitlines()
    except OSError:
        lines = ["where\tkey\tkinds\terr"]
    head, rows = lines[0], [l.split("\t") for l in lines[1:] if l.strip()]
    at = {(r[0], r[1]): i for i, r in enumerate(rows)}
    added = new = cleared = 0
    for where, r in _rows():
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        k = (where, r["key"])
        if not gamemeaning.dropped_args(text):
            # g6t1032: a kept row the current check clears (e.g. the game leaves the register from a previous bl) loses 'dropped'
            if k in at:
                row = rows[at[k]]
                kinds = [x for x in row[2].split(",") if x]
                if "dropped" in kinds:
                    row[2] = ",".join(x for x in kinds if x != "dropped")
                    cleared += 1
            continue
        if k in at:
            row = rows[at[k]]
            while len(row) < 4:
                row.append("")
            kinds = [x for x in row[2].split(",") if x]
            if "dropped" not in kinds:
                row[2] = ",".join(kinds + ["dropped"])
                added += 1
        else:
            at[k] = len(rows)
            rows.append([where, r["key"], "dropped", ""])
            new += 1
    if not dry:
        p.write_text("\n".join([head] + ["\t".join(r) for r in rows if len(r) > 2 and r[2]]) + "\n", encoding="utf-8")
    print("varargs0 mark: %d rows gained 'dropped', %d new rows, %d cleared%s (%.1f s)" % (added, new, cleared, " (dry)" if dry else "",
                                                                                         time.time() - t0))


def main(argv):
    out = next((a.split("=", 1)[1] for a in argv if a.startswith("--out=")), None)
    if argv and argv[0] == "census":
        census(out, "--all" in argv)
        return 0
    if argv and argv[0] == "mark":
        mark("--dry" in argv)
        return 0
    import bestof
    tab = bestof.table()
    for w in argv:
        r = tab.get(w)
        if not r:
            print(w, "not in best.tsv")
            continue
        for c in zero_calls(w, Path(r["path"]).read_text(encoding="utf-8", errors="replace")):
            print(w, *c)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
