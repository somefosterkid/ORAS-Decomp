"""g6t650 hack2typed.py: hack rows of best.tsv -> honest rows.

    python3 -I tools/g6/hack2typed.py [--limit N] [--dry]

A 'hack' row is byte-exact only through a trick (tools/honest.py) and words.py counts its whole body as distance.
Classes of the 402 rows (g6t650 census): vtable store by hand 242 (tools/g6/ctorgen.py makes real constructors of
those: its judge now offers honest differ rows over hack ones, bestof.keeps), goto 75, and 66 with no static reason:
the compiler's #177-D ('declared but never referenced') on the m2c prelude helpers M2C_ror / M2C_rev16 that the
draft never calls.  This tool drops those unused static inlines, judges the draft on both games (bestof.judge_pool)
and offers it (origin hack2typed): a row that stays match leaves the HACK count.
"""
import csv, re, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import bestof

HELPER = re.compile(r"^static inline \w+ (M2C_\w+)\([^\n]*\n", re.M)


def strip_unused(text):
    """drop every 'static inline ... M2C_x(...) {...}' one-liner whose name is not used elsewhere"""
    for m in list(HELPER.finditer(text)):
        name = m.group(1)
        body = "\n".join(l for l in text.split("\n") if not l.startswith("#define"))    # the prelude macros that name it do not use it
        if len(re.findall(r"\b%s\b" % name, body)) == 1:
            text = text.replace(m.group(0), "", 1)
    return text


def main():
    argv = sys.argv[1:]
    limit = int(argv[argv.index("--limit") + 1]) if "--limit" in argv else 10 ** 9
    items = []
    for r in csv.DictReader(open(bestof.TSV, newline=""), delimiter="\t"):
        if r["status"] != "hack":
            continue
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        new = strip_unused(text)
        if new == text:
            continue
        m = re.search(r"^//! (\S+) (\S+)", new, re.M)
        if m:
            items.append((r["where"], m.group(2), new))
    items = items[:limit]
    print("hack2typed: %d drafts with an unused M2C helper" % len(items))
    if "--dry" in argv:
        return
    res = bestof.judge_pool(items, "hack2typed")
    rows = [x for x in res if x and x[1] in ("match", "differ")]
    kept = bestof.offer(rows, "hack2typed") if rows else 0
    print("hack2typed: judged %d, matches %d, kept %d" % (len(rows), sum(1 for x in rows if x[1] == "match"), kept))


if __name__ == "__main__":
    main()
