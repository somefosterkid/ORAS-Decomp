"""LP64: retype the u32 members that hold pointers (class ptr-slot in config/g6/lp64_overlay.tsv) to void * (g6t932).

  python -I tools/g6/lp64slots.py [--write]

For each (struct, member) the host64 AST census found behind an int_to_ptr cast ((T *)this->field_4), the
member's declaration 'u32 member;' in the header that defines the struct becomes 'void *member;' ('u8 *member;' when the casts add an offset to it) (same 4 bytes
under armcc, 8 on the host). Kept only if every source including that header still compiles under clang -m64
with no new error and the int_to_ptr count of those sources falls; armcc bytes are proven by gate quick.
"""
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import gate
import host64

TABLE = ROOT / "config" / "g6" / "lp64_overlay.tsv"


_HEADERS = None


def defining_header(name, hint):
    """(path, text, index after the opening brace) of the header defining struct name; headers are read once."""
    global _HEADERS
    if _HEADERS is None:
        _HEADERS = {p: p.read_text(encoding="utf-8", errors="replace") for p in sorted((ROOT / "include").rglob("*.h"))}
    short = name.split("::")[-1]
    rx = re.compile(r"(?:struct|class)\s+" + re.escape(short) + r"\b[^;{]*\{")
    first = [ROOT / hint] if hint != "-" else []
    for p in first + [q for q in _HEADERS if short in _HEADERS[q]]:
        t = p.read_text(encoding="utf-8", errors="replace")    # fresh: an earlier retype may have changed it
        m = rx.search(t)
        if m:
            return p, t, m.end()
    return None, None, None


def counts(files):
    with ThreadPoolExecutor(host64.JOBS) as ex:
        res = list(ex.map(host64.compile_one, files))
    return (sum(1 for ds in res for d in ds if d[3] == "error"), sum(1 for ds in res for d in ds if d[3] == "int_to_ptr"))


def main(argv):
    write = "--write" in argv
    graph = gate.includes_graph()
    rows = [l.split("\t") for l in TABLE.read_text().splitlines()[1:]]
    kept, tried = [], 0
    for r in rows:
        if r[5] != "ptr-slot":
            continue
        members = re.search(r"slot=([\w,+]+)", r[6]).group(1).split(",")
        p, text, start = defining_header(r[0], r[1])
        if p is None:
            print("no header", r[0])
            continue
        rel = str(p.relative_to(ROOT))
        users = sorted(s for s, inc in graph.items() if s.endswith(".cpp") and rel in inc)
        for mem in members:
            ty = "u8 *" if mem.endswith("+") else "void *"     # an offset is added to it: byte arithmetic, as before
            mem = mem.rstrip("+")
            body_end = text.find("\n};", start)
            seg = text[start:body_end]
            m = re.search(r"(?m)^(\s*)(?:u32|uint|s32|int) " + re.escape(mem) + r";", seg)
            if not m:
                print("no u32 decl", r[0], mem, rel)
                continue
            tried += 1
            new = text[:start + m.start()] + m.group(1) + ty + mem + ";" + text[start + m.end():]
            before = counts(users)
            p.write_text(new)
            after = counts(users)
            if after[0] <= before[0] and after[1] < before[1]:
                kept.append((r[0], mem, rel, before, after))
                text = new
                if not write:
                    p.write_text(text.replace(ty + mem + ";", "u32 " + mem + ";", 1))
                    text = p.read_text()
            else:
                p.write_text(text)
            print(r[0], mem, rel, len(users), "users", before, "->", after, "KEEP" if kept and kept[-1][1] == mem and kept[-1][0] == r[0] else "drop")
    print(f"lp64slots {'write' if write else 'dry'}: {len(kept)} of {tried} members retyped")


if __name__ == "__main__":
    main(sys.argv[1:])
