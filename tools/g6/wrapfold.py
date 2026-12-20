"""g6t409: fold the F() -> F_body(args, constants) wrappers that bestof kept as near-empty drafts (the object holds
the wrapper only, the body is a separate static) back into one function F: the body's signature becomes F's, and the
constant arguments become locals initialised first. Judged on both games and offered (bestof rule: a fuller draft
replaces a stub unless it is clearly worse).

    python3 -I tools/g6/wrapfold.py [--dry] [--all] [WHERE...]      # default: every kept stub with a wrapper; --all: every wrapper
"""
import re
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

WRAP = re.compile(r'^extern "C" (?P<ret>[^\n(]*?)\b(?P<name>\w+)\((?P<par>[^)]*)\)\s*\{\s*(?:return\s+)?(?P<body>\w+_body)\((?P<args>[^;]*)\);\s*\}\s*\Z', re.M)


def split(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def pname(p):
    m = re.search(r"(\w+)\s*(?:\[\d*\])?\s*$", p)
    return m.group(1) if m else ""


def fold(text):
    """-> new text or None"""
    m = WRAP.search(text)
    if not m:
        return None
    body = m.group("body")
    d = re.search(r'^static (?P<ret>[^\n(]*?)\b%s\((?P<par>[^)]*)\)\s*\{' % re.escape(body), text, re.M)
    if not d or d.start() > m.start():
        return None
    wp, bp, args = split(m.group("par")) if m.group("par").strip() != "void" else [], split(d.group("par")), split(m.group("args"))
    if len(bp) != len(args):
        return None
    sig, pre = [], []
    for p, a in zip(bp, args):
        n = pname(p)
        if a == n:
            sig.append(p)
        elif re.fullmatch(r"-?(0x[0-9A-Fa-f]+|\d+)[uUlL]*|NULL|nullptr|true|false", a):
            pre.append("  %s = %s;" % (p, a))
        else:
            return None
    if [pname(p) for p in sig] != [pname(p) for p in wp]:
        return None
    head = 'extern "C" %s%s(%s) {' % (m.group("ret") if m.group("ret").strip() else d.group("ret"), m.group("name"), ", ".join(sig) or "void")
    out = text[:d.start()] + head + ("\n" + "\n".join(pre) if pre else "") + text[d.end():m.start()].rstrip() + "\n"
    return out


def main():
    dry = "--dry" in sys.argv
    wheres = [a for a in sys.argv[1:] if not a.startswith("--")]
    t0 = time.time()
    T = bestof.table()
    if "--all" in sys.argv:
        # g6t481: every kept F -> F_body wrapper, not only the measured stubs: armcc usually inlines the static
        # body into the wrapper (it holds the constant in a register), so most are NOT stubs; fold judges both shapes
        # and the keep rule (aligned-closer within SLACK words) decides
        wheres = []
        for w, r in T.items():
            if r["status"] in ("differ", "match?"):
                try:
                    if WRAP.search(Path(r["path"]).read_text(encoding="utf-8")):
                        wheres.append(w)
                except OSError:
                    pass
    if not wheres:
        wheres = [w for w, r in T.items() if r["status"] in ("differ", "match?") and bestof.stub(w, r["key"])]
    items, bad = [], 0
    for w in wheres:
        text = Path(T[w]["path"]).read_text(encoding="utf-8")
        new = fold(text)
        mk = re.search(r"^//!\s*(\S+)\s+(\S+)", text, re.M)
        if new is None or not mk:
            bad += 1
            continue
        items.append((w, mk.group(2), new))
    print("wrapfold: %d stubs, %d folded, %d not a wrapper" % (len(wheres), len(items), bad), flush=True)
    if dry:
        return
    res = bestof.judge_pool(items, "wrapfold")
    rows = [r for r in res if r and r[1] in ("differ", "match", "match?")]
    print("judged %d, compile+judge ok %d (%.0f s)" % (len(items), len(rows), time.time() - t0), flush=True)
    kept = bestof.offer(rows, "wrapfold") if rows else 0
    print("kept %d (%.0f s)" % (kept, time.time() - t0))


if __name__ == "__main__":
    main()
