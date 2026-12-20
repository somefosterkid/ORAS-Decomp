"""scout_alu (g6t462): classify alu-tagged diff blocks (bucketcause tag) of all best rows.

  python3 -I tools/g6/scout_alu.py [--bucket ALL] [--jobs N] [--dump N]

Prints alu blocks by normalized pair signature (game lines -> our lines, registers/immediates blanked)."""
import argparse, collections, csv, difflib, multiprocessing, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bucketcause as bc, farclass  # noqa
import bucketrun  # noqa

def blank(t):
    t = re.sub(r"\b(r\d+|sp|lr|pc|ip|fp|sl|sb)\b", "R", t)
    return re.sub(r"#-?(0x)?[0-9a-fA-F]+", "#I", t)

def alu(job):
    w, g, m = bc.lines(job)
    if g is None:
        return []
    gl = [(i, x[0], x[1]) for i, x in enumerate(g)]
    ml = [(i, x[0], x[1]) for i, x in enumerate(m)]
    ops = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False).get_opcodes()
    mg, mm = farclass.moved(ops, gl, ml)
    out = []
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            continue
        G = [gl[i] for i in range(i1, i2) if i not in mg]
        M = [ml[j] for j in range(j1, j2) if j not in mm]
        if (G or M) and bc.tag(G, M) == "alu":
            out.append((w, [x[1] for x in G], [x[1] for x in M]))
    return out

def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--bucket", default="ALL"); ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--dump", type=int, default=40)
    a = ap.parse_args(); t0 = time.time()
    import bucketrun
    fc = {r["where"]: r for r in bucketrun.bucket_rows(a.bucket)}
    jobs = [(r["where"], r["path"]) for r in csv.DictReader(open(bc.G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["where"] in fc]
    import poolsize
    n = a.jobs or poolsize.workers(150, share=0.25)
    sig = collections.Counter(); fn = collections.defaultdict(set); ex = {}
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as e:
        for res in e.map(alu, jobs, chunksize=16):
            for w, G, M in res:
                s = " | ".join(blank(x.split(None,1)[0] if False else x) for x in G[:4]) + "  =>  " + " | ".join(blank(x) for x in M[:4])
                sig[s] += max(len(G), len(M)); fn[s].add(w); ex.setdefault(s, (w, G, M))
    print("%d rows, %d alu blocks, %.1fs" % (len(jobs), sum(sig.values()), time.time()-t0))
    for s, u in sorted(sig.items(), key=lambda kv: -len(fn[kv[0]]))[:a.dump]:
        print("%5d %4d %s  [%s]" % (u, len(fn[s]), s[:170], ex[s][0]))
if __name__ == "__main__":     # g6t470: was run at import (parsed bucketrun's argv)
    main()
