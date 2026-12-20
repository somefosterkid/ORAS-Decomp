"""switchif (g6t453): armcc 4.1 -O3 -Otime lowers a switch to a jump table only when it has >= 5 labels AND the
value range is within ~2x the label count (up to ~3x for >= 10 labels; clusters may also get their own table);
anything else is a compare chain / binary search, and an if-else chain is always a compare chain. A draft switch
whose game function has no jump table is rewritten here as an if / else-if chain (value order, ascending or
descending, or the draft order), the default as the final else. Refused when a group falls through or the
switch value is not a plain expression. Variants for switchfix.variants (labels swif, swifd)."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import switchfix as sf

SIMPLE = re.compile(r"^[\w.\s>\-\[\]*()]+$")


def to_ifchain(text, order="asc"):
    lines = text.split("\n")
    info = sf.scan(lines)
    edits = []
    for n, end, groups in sf.switches(lines, info):
        m = re.search(r"\bswitch\s*\((.*)\)\s*\{\s*(//.*|/\*.*\*/)?\s*$", lines[n])
        if not m or not SIMPLE.match(m.group(1)) or re.search(r"\w\s*\(", m.group(1)):
            continue
        ex = m.group(1).strip()
        d = info[n][0] + 1
        labels = sum(len(g[2]) for g in groups)
        if labels < 5 or any(re.search(r"\bcontinue\b", l) for l in lines[n:end + 1]):
            continue
        gs, ok, nested_break = [], True, False
        for a, b, vals in groups:
            k = a
            while k < b and sf.CASE.match(lines[k]) and info[k][0] == d:
                k += 1
            body = lines[k:b]
            while body and not body[-1].strip():
                body.pop()
            if not body:
                ok = False          # label group without a body: falls into the next
                break
            if not sf._ends(lines, info, k, b, d):
                ok = False
                break
            if re.match(r"^\s*break;\s*\Z", body[-1]) and info[k + len(body) - 1][0] == d:
                body.pop()
            for q in range(k, k + len(body)):
                if re.match(r"^\s*break;", lines[q]) and sf._breakable(info[q][1]) == n:
                    nested_break = True
            labs = [sf.CASE.match(lines[q]).group(1) for q in range(a, k)]
            gs.append((vals, labs, body))
        if not ok:
            continue
        cases = [g for g in gs if None not in g[0]]
        dfl = [g for g in gs if None in g[0]]
        if not cases or len(dfl) > 1:
            continue
        key = lambda g: min(v for v in g[0] if v is not None)
        if order == "asc":
            cases.sort(key=key)
        elif order == "desc":
            cases.sort(key=key, reverse=True)
        ind = re.match(r"\s*", lines[n]).group(0)
        out = []
        if nested_break:
            out.append(ind + "do {")
        first = True
        for vals, labs, body in cases:
            conds = " || ".join("%s == %s" % (ex, l.strip()[5:].strip()) for l in labs if l.strip() != "default")
            out.append("%sif (%s) {" % (ind, conds) if first else "%s} else if (%s) {" % (ind, conds))
            out.extend(body)
            first = False
        if dfl and [b for b in dfl[0][2] if b.strip() and not re.match(r"^\s*break;\s*\Z", b)]:
            out.append(ind + "} else {")
            out.extend(dfl[0][2])
        out.append(ind + "}")
        if nested_break:
            out.append(ind + "} while (0);")
        edits.append((n, end, out))
    for n, end, out in sorted(edits, reverse=True):
        lines[n:end + 1] = out
    return "\n".join(lines)


def variants(text):
    m = sf.WHERE.search(text)
    if not m:
        return []
    try:
        if sf.tables(m.group(1)):
            return []
        outs = []
        for lab, o in (("swif", "asc"), ("swifd", "desc")):
            new = to_ifchain(text, o)
            if new != text:
                outs.append((lab, new))
        return outs
    except (IndexError, ValueError, RecursionError, StopIteration, KeyError):
        return []


if __name__ == "__main__":
    t = Path(sys.argv[1]).read_text()
    print(to_ifchain(t, sys.argv[2] if len(sys.argv) > 2 else "asc"))
