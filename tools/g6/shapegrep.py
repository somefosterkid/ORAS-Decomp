#!/usr/bin/env python3
"""shapegrep.py (g6t8281, g6t8289): which matched source gives this instruction order? Regex over the game code of the rows
that have a //! marker in src/; answers with the source file.
  shapegrep.py REGEX [--max N]     lines of a function are joined by \\n: 'cmp r0, #0\\nmov r[4-9], #0\\nbeq'
                                   branches read "b @K" (K = index of the target word); shortest functions first
The disassembly is cached in /dev/shm (later calls add only new markers)."""
import argparse, os, re, sys
from pathlib import Path

R = Path(__file__).resolve().parents[2]
COND = "eq ne hs lo mi pl vs vc hi ls ge lt gt le".split() + ["", ""]
_memo = {}


def dis(w, i):
    """word w at index i of its function as text"""
    if w >> 25 & 7 == 5 and w >> 28 != 15:
        d = w & 0xffffff
        d -= (d >> 23) << 24
        return ("bl" if w >> 24 & 1 else "b") + COND[w >> 28] + " @%d" % (i + 2 + d)
    if w not in _memo:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        r = list(Cs(CS_ARCH_ARM, CS_MODE_ARM).disasm(w.to_bytes(4, "little"), 0))
        _memo[w] = (r[0].mnemonic + " " + r[0].op_str).strip() if r else ".word %08x" % w
    return _memo[w]


def markers(src):
    """{where: source path} of the //! lines under src"""
    out = {}
    for f in sorted(src.rglob("*.cpp")):
        for m in re.finditer(r"^//! (\S+)", f.read_text(errors="replace"), re.M):
            out.setdefault(m.group(1), str(f.relative_to(src.parent)))
    return out


def load(path):
    if not path.is_file():
        return {}
    blocks = (b.partition("\n") for b in path.read_text().split("\n#")[1:])
    return {w: asm.rstrip("\n") for w, _, asm in blocks}


def corpus(paths, cache):
    """{where: asm} for the markers; only those not in the cache are disassembled. A marker that cannot be read is kept empty."""
    have = load(cache)
    new = [w for w in paths if w not in have]
    if new:
        sys.path[:0] = [str(R / "tools")]
        import match
        for w in new:
            try:
                image, addr, main = match.locate(w)
                have[w] = "\n".join(dis(x, i) for i, x in enumerate(match.game_words(image, addr, main)))
            except (Exception, SystemExit):
                have[w] = ""
        cache.write_text("".join("\n#%s\n%s" % kv for kv in have.items()))
    return have


def search(code, paths, rx, most=12):
    """(number of hits, number of functions, [(instructions, where, path, index, matched text)] shortest first)"""
    n, hits = 0, []
    for w, p in paths.items():
        asm = code.get(w)
        if not asm:
            continue
        n += 1
        m = rx.search(asm)
        if m:
            hits.append((asm.count("\n") + 1, w, p, asm.count("\n", 0, m.start()), m.group(0).replace("\n", " | ")))
    return len(hits), n, sorted(hits)[:most]


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("regex")
    ap.add_argument("--max", type=int, default=12)
    a = ap.parse_args(argv)
    paths = markers(R / "src")
    cache = Path("/dev/shm/g6_shapegrep_%s.txt" % os.environ.get("G6_AGENT", "main"))
    found, n, hits = search(corpus(paths, cache), paths, re.compile(a.regex, re.M), a.max)
    print("%d of %d matched functions" % (found, n))
    for size, w, p, i, text in hits:
        print(size, w, p, "@%d" % i, text[:200])


if __name__ == "__main__":
    main()
