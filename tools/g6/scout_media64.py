"""scout_media64 (g6t413): armcc intrinsics / u64 arithmetic for Ghidra's helper chains (a beam variants module).

    python3 -I tools/g6/scout_media64.py [--rows N] [--offer] [--where W ...] [--list]

Ghidra splits ARMv6 saturate and 64-bit add/sub into helpers that armcc 4.1 emits as ONE instruction from an intrinsic:
  usat   UnsignedSaturate(x, n) / SignedSaturate(x, n) calls -> __usat(x, n) / __ssat(x, n) (n must be a constant, else the
         draft does not compile and the variant is dropped; the helper's definition stays, unused)
  carry  CARRY4(a, b) -> (u32)(((u64)(u32)(a) + (u32)(b)) >> 32): the carry out of a 32-bit add as the high word of a u64
         add, which armcc merges with the neighbouring add into adds/adc. all calls at once, or one call at a time (<= 3)
variants(text) -> [(label, new text)], beam.modules() loads it (scout_*.py). main: every best.tsv differ row with a
helper, judged on both games (bestof.judge_pool, nice 19, memory-sized), kept only when closer than a fresh judge of
the unchanged draft (rule C: aligned strictly closer and words <= base + 4, or words closer and aligned <= base + 4),
--offer gives them to bestof (origin media64). g6t405 measured the usat swap on 145 drafts: 76 better / 32 worse."""
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

SAT = re.compile(r"(?<![\w])(Unsigned|Signed)Saturate\((?!int x)")
CARRY = re.compile(r"(?<![\w])CARRY4\((?!u32 a)")
ORIGIN = "media64"


def _args(text, i):
    """index just past the ')' closing the call whose '(' is at i-1, and its top-level arguments."""
    depth, start, parts = 1, i, []
    while i < len(text) and depth:
        c = text[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
            if depth == 0:
                parts.append(text[start:i])
        elif c == "," and depth == 1:
            parts.append(text[start:i]); start = i + 1
        i += 1
    return i, [p.strip() for p in parts]


def usat(text):
    t = SAT.sub(lambda m: "__usat(" if m.group(1) == "Unsigned" else "__ssat(", text)
    return t if t != text else None


def carry(text, only=None):
    out, pos, n = [], 0, 0
    for m in CARRY.finditer(text):
        end, a = _args(text, m.end())
        if len(a) != 2:
            return None
        if only is None or only == n:
            out.append(text[pos:m.start()])
            out.append("(u32)(((u64)(u32)(%s) + (u32)(%s)) >> 32)" % (a[0], a[1]))
            pos = end
        n += 1
    out.append(text[pos:])
    t = "".join(out)
    return t if t != text else None


def expand(text):
    """the inverse of variants(): the intrinsics back to Ghidra's helper calls (bestof's meaning guard compares that)"""
    text = re.sub(r"(?<![\w])__usat\(", "UnsignedSaturate(", text)
    text = re.sub(r"(?<![\w])__ssat\(", "SignedSaturate(", text)
    P, out, pos = "(u32)(((u64)(u32)(", [], 0
    while True:
        i = text.find(P, pos)
        if i < 0:
            break
        e1, a = _args(text, i + len(P))
        mid = " + (u32)("
        if len(a) != 1 or not text.startswith(mid, e1):
            break
        e2, b = _args(text, e1 + len(mid))
        if len(b) != 1 or not text.startswith(") >> 32)", e2):
            break
        out.append(text[pos:i] + "CARRY4(%s, %s)" % (a[0], b[0]))
        pos = e2 + len(") >> 32)")
    return "".join(out) + text[pos:]


def variants(text):
    out = []
    t = usat(text)
    if t:
        out.append(("usat", t))
    n = len(CARRY.findall(text))
    if n:
        t = carry(text)
        if t:
            out.append(("carry", t))
        if 1 < n <= 3:
            for i in range(n):
                t = carry(text, i)
                if t:
                    out.append(("carry%d" % i, t))
    return out


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("--rows", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()
    import bestof
    t0 = time.time()
    tab = bestof.table()
    items, base = [], {}
    for w, r in tab.items():
        if r["status"] != "differ" or (a.where and w not in a.where):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        vs = variants(text)
        if not vs:
            continue
        base[w] = text
        items.extend((w, w, t) for _, t in vs)
    if a.rows:
        keep = set(sorted(base)[:a.rows]); base = {w: t for w, t in base.items() if w in keep}
        items = [it for it in items if it[0] in keep]
    print("plan: %d rows, %d variants (%.1f s)" % (len(base), len(items), time.time() - t0), flush=True)
    if a.list:
        return
    t1 = time.time()
    res = bestof.judge_pool(items, ORIGIN)
    from concurrent.futures import ThreadPoolExecutor
    import poolsize
    ok = sorted({r[0] for r in res if r and r[1] in ("differ", "match", "match?")})
    # fresh baselines: the table's aligned values can be stale
    with ThreadPoolExecutor(poolsize.workers(300, items=max(len(ok), 1), share=0.25)) as ex:
        b = dict(zip(ok, ex.map(lambda w: bestof.judge([(w, w, base[w])])[0], ok)))
    t2 = time.time()
    good = {}
    for r in res:
        if not r or r[1] not in ("differ", "match", "match?"):
            continue
        w, st, df, sz, tx = r[:5]
        br = b.get(w)
        if not br:
            continue
        nw, bw = (0 if st == "match" else int(df)), (0 if br[1] == "match" else int(br[2]))
        na, ba = bestof.ALIGNED.get((w, bestof._key(tx)), -1), bestof.ALIGNED.get((w, bestof._key(base[w])), -1)
        if st in ("match", "match?") and br[1] == "differ":
            better, dal = True, 0
        elif na < 0 or ba < 0:
            better, dal = nw < bw, 0
        else:
            better = (na < ba and nw <= bw + bestof.SLACK) or (nw < bw and na <= ba + bestof.SLACK)
            dal = ba - na
        if better and (w not in good or (nw, -dal) < good[w][0]):
            good[w] = ((nw, -dal), r, bw - nw, dal)
    print("judged %d variants, %d rows have a better one: %d words closer, %d aligned closer; judge %.1f s, base %.1f s"
          % (len(items), len(good), sum(g[2] for g in good.values()), sum(g[3] for g in good.values()),
             t2 - t1, time.time() - t2), flush=True)
    if a.offer and good:
        del bestof.GAINS[:]
        kept = bestof.offer([g[1] for g in good.values()], ORIGIN)
        print("offer: %d kept, %d words closer (bestof GAINS)" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
    try:
        import timing
        timing.log("media64", t2 - t1, 0, len(items), "plan %.1f s" % (t1 - t0))
    except Exception:
        pass


if __name__ == "__main__":
    main()
