"""g6t1167: cut members a header has past the game's object size (ctormine 'size' conflicts: operator new(S) then the
class's vtable / ctor, header sizeof > S). Usually fieldinfer grew the class from another object's accesses.
  python3 -I tools/g6/ctortrim.py [Class=0xSIZE ...] [--all] [--dry]   # --all: every conflict in compare.tsv with one size
Only one-member-per-line bodies are edited; a member spanning S is refused unless it is a u8 pad array (shrunk)."""
import csv, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [os.path.join(HERE, ".."), HERE]
import ctormine as C        # noqa: E402

LINE = re.compile(r"^\s*(?:struct |class )?[\w:]+(?:\s+|\s*\*+\s*)(\w+)\s*(\[[^\]]*\])?\s*;\s*(//.*)?$")


def header_of(c):
    hits = [p for p in C.glob.glob("include/**/*.h", recursive=True)
            if re.search(r"^(?:class|struct)\s+%s\b\s*(?::[^;]*)?\{" % c, open(p, errors="ignore").read(), re.M)]
    return hits[0] if len(hits) == 1 else None


def trim(H, c, size):
    path = header_of(c)
    if not path or c not in H.lay:
        return "no header / untrusted"
    own = {m[1] for m in H.H._members(H.recs[c][1]) or ()}
    lay = {f[2]: f for f in H.fields(c)}
    drop, shrink = set(), {}
    for n in own:
        o, span, fn, ty, cnt = lay[n]
        each = 1 if H.H._scalar(ty) == (1, 1) else 0
        if o >= size:
            drop.add(n)
        elif o + span > size and cnt > 1:
            if not each:
                return "array %s spans the size" % n
            if o + cnt > size:
                shrink[n] = size - o
    if not drop and not shrink:
        return "nothing past the size"
    lines = open(path).read().split("\n")
    start = next(i for i, x in enumerate(lines) if re.match(r"(?:class|struct)\s+%s\b.*\{" % c, x))
    end = next(i for i in range(start, len(lines)) if lines[i].startswith("};"))
    out, seen = lines[:start], set()
    for x in lines[start:end]:
        m = LINE.match(x)
        if m and m.group(1) in drop:
            seen.add(m.group(1))
            continue
        if m and m.group(1) in shrink:
            seen.add(m.group(1))
            x = re.sub(r"\[[^\]]*\]", "[0x%x]" % shrink[m.group(1)], x, count=1)
        out.append(x)
    if seen != drop | set(shrink):
        return "members not one per line: %s" % sorted((drop | set(shrink)) - seen)[:3]
    if "--dry" not in sys.argv:
        open(path, "w").write("\n".join(out + lines[end:]))
    return "OK %s (-%d members)" % (path, len(drop))


def main():
    H = C.Headers()
    todo = {a.split("=")[0]: int(a.split("=")[1], 16) for a in sys.argv[1:] if "=" in a}
    if "--all" in sys.argv:
        sizes = {}
        for r in csv.DictReader(open(C.OUT + "/compare.tsv"), delimiter="\t"):
            if r["fact"] == "size":
                sizes.setdefault(r["object"], {})[int(r["size"], 16)] = r["verdict"]
        for c, v in sizes.items():
            if len(v) == 1 and list(v.values()) == ["conflict"]:
                todo[c] = next(iter(v))
    n = {}
    for c, s in sorted(todo.items()):
        res = trim(H, c, s)
        n[res.split(" (")[0].split(":")[0] if not res.startswith("OK") else "OK"] = n.get(res.split(" (")[0].split(":")[0] if not res.startswith("OK") else "OK", 0) + 1
        if res.startswith("OK"):
            print(c, hex(s), res)
    print(len(todo), n)


if __name__ == "__main__":
    main()
