"""LP64 retype of Ghidra int locals that hold pointers (g6t942, follow-up of g6t932 lp64fix.py).

  python -I tools/g6/lp64locals.py [--write] [--limit N] [--jobs J] [FILE...]   # default: every src .cpp with an int_to_ptr hit

A local declared as int iVar1; (or uint/undefined4/s32/u32/long) that the host64 check reports as cast back to a pointer
((T *)(iVar1 + 0x10)) is a pointer kept in an int. It becomes u8 *iVar1; inside that one function. Locals only: a parameter
changes the mangled name. Each (function, name) is a trial: the file is recompiled with clang -m64 and the retype is kept only
when the error count does not rise, the int_to_ptr count falls, and portlint raw_offset of the file does not rise above the
int-form baseline. The armcc bytes are proven afterwards by gate quick (a type change of a local is codegen-neutral)."""
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import host64
import portlint
import rawbase

WT = r"(?:int|uint|s32|u32|undefined4|long|ulong|unsigned int)"
WD = re.compile(r"(?<![\w*])" + WT + r"\s+([A-Za-z_]\w*)(?=\s*[;=])")
CAST = re.compile(r"\(\s*[\w: ]+?\s*\*+\s*\)\s*\(*\s*(\w+)\b(?!\s*(?:\(|->|\.))")


def func_span(L, l):
    """(open line index, closing line index) of the function holding 1-based line l; None if unclear."""
    i = l - 1
    while i > 0 and not L[i].startswith("{"):
        i -= 1
    if not L[i].startswith("{"):
        return None
    j = i
    while j < len(L) and not L[j].startswith("}"):
        j += 1
    return i, j


def local_names(L, hits):
    out = {}
    for l, c in hits:
        m = CAST.match(L[l - 1][c - 1:])
        sp = func_span(L, l)
        if not m or not sp:
            continue
        body = "\n".join(L[sp[0]:sp[1] + 1])
        if m.group(1) in WD.findall(body):
            out.setdefault(sp, set()).add(m.group(1))
    return out


def retype(L, sp, name):
    rx = re.compile(r"(?<![\w*])" + WT + r"\s+" + re.escape(name) + r"(?=\s*[;=])")
    M = list(L)
    n = 0
    for k in range(sp[0], sp[1] + 1):
        M[k], c = rx.subn("u8 *" + name, M[k], count=1)
        n += c
        # the assigned word load is the pointer: NAME = *(int *)X  ->  NAME = *(u8 **)X (same ldr for armcc)
        M[k] = re.sub(r"(?<![\w.>])" + re.escape(name) + r"(\s*=\s*)\*\(" + WT + r" \*\)", lambda m: name + m.group(1) + "*(u8 **)", M[k])
    return M if n == 1 else None


def tally(rel):
    d = host64.diagnostics(rel)
    return sum(1 for x in d if x[3] == "int_to_ptr" and x[0] == rel), sum(1 for x in d if x[3] == "error")


def do_file(rel, hits, write):
    p = ROOT / rel
    text = p.read_text()
    L = text.split("\n")
    todo = local_names(L, hits)
    if not todo:
        return rel, 0, 0
    base_i, base_e = tally(rel)
    base_raw = max(rawbase.load().get(rel, 0), portlint.lint_text(text, rel).get("raw_offset", 0))
    done = tried = 0
    for sp in sorted(todo, reverse=True):
        for name in sorted(todo[sp]):
            M = retype(L, sp, name)
            if M is None:
                continue
            tried += 1
            new = "\n".join(M)
            p.write_text(new)
            i, e = tally(rel)
            raw = portlint.lint_text(new, rel).get("raw_offset", 0)
            if e <= base_e and i < base_i and raw <= base_raw:
                L, base_i, done = M, i, done + 1
            else:
                p.write_text("\n".join(L))
    if not write:
        p.write_text(text)
    return rel, tried, done


def main(argv):
    write = "--write" in argv
    args = [a for a in argv if not a.startswith("--")]
    jobs, limit = 4, 0
    if "--jobs" in argv:
        jobs = int(argv[argv.index("--jobs") + 1]); args.remove(str(jobs))
    if "--limit" in argv:
        limit = int(argv[argv.index("--limit") + 1]); args.remove(str(limit))
    files = host64.all_sources()
    res, _ = host64.scan(files)
    hits = {}
    for d in res.values():
        for f, l, c, k in d:
            if k == "int_to_ptr" and f.startswith("src/") and f.endswith(".cpp"):
                hits.setdefault(f, set()).add((l, c))
    names = [f for f in (args or sorted(hits)) if f in hits]
    if limit:
        names = names[:limit]
    tot = [0, 0]
    with ThreadPoolExecutor(jobs) as ex:
        for rel, tried, done in ex.map(lambda f: do_file(f, sorted(hits[f]), write), names):
            tot[0] += tried; tot[1] += done
            if tried:
                print(rel, f"tried {tried} kept {done}", flush=True)
    print("lp64locals", "write" if write else "dry", f"files {len(names)} tried {tot[0]} kept {tot[1]}")


if __name__ == "__main__":
    main(sys.argv[1:])
