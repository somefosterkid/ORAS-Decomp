"""classify stack-object address uses (game vs ours) for rows where the game builds more (g6t447)."""
import collections, json, os, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import framemem
G6 = framemem.G6


def shapes(lines):
    out = collections.Counter()
    n = len(lines)
    ft = framemem.feats(lines)
    fsz = 4 * ft.get("push", 0) + 8 * ft.get("vpush", 0) + ft.get("sub", 0)
    for i, t in enumerate(lines):
        mn, _, ops = t.partition(" ")
        m = re.match(r"^(\w+), sp(?:, #\w+)?$", ops)
        if not (mn.split(".")[0] in ("add", "mov") and m and m.group(1) != "sp"):
            continue
        r = m.group(1)
        mi = re.search(r"#(\w+)", ops)
        incoming = bool(mi) and int(mi.group(1), 0) >= fsz
        tag = "unused"
        for u in lines[i + 1:i + 9]:
            un, _, uo = u.partition(" ")
            if re.match(r"^(ldm|stm)\w*\s+" + r + r"\b", u):
                tag = "blockcopy"
                if incoming: tag += "_incoming"
                elif re.match(r"^v?stm", u) is None and any(re.match(r"^(vstm\w*|stm\w*)\s+sp\b", z) for z in lines[max(0,i-6):i]): tag += "_afterstore"
                break
            if un in ("bl", "blx"):
                tag = "callarg" + (r if r in ("r0", "r1", "r2", "r3") else "?"); break
            if re.search(r"\[%s[,\]]" % r, uo):
                tag = "memacc"; break
            if uo.split(",")[0].strip() == r and not un.startswith(("str", "cmp", "tst")):
                tag = "clobbered"; break
        out[tag] += 1
    return out


def work(job):
    where, path, key = job
    import farclass, match, functable, objcache, aligned
    try:
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}")
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gl = [x[1] for x in farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)]
        lc, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = [x[1] for x in farclass.items(match.disasm(lc, addr, thumb), addr, thumb)]
        text = Path(path).read_text(errors="replace")
        return where, key, {"g": shapes(gl), "m": shapes(ml), "argaddr": len(re.findall(r"&arg\d+", text)),
                            "gbl": sum(1 for x in gl if x.startswith("bl"))}
    except Exception:
        return where, key, None


if __name__ == "__main__":
    t0 = time.time()
    import poolsize, csv
    cache = json.load(open(G6 / "cache/sweep/framemem_cache.json"))
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    todo = []
    for k, v in cache.items():
        _, w, key = k.split("|", 2)
        if w in best and v["m"].get("spaddr", 0) < v["g"].get("spaddr", 0):
            todo.append((w, best[w]["path"], key))
    todo = list({x[0]: x for x in todo}.values())
    n = poolsize.workers(300, items=len(todo), share=0.25)
    print(len(todo), "rows", n, "workers", file=sys.stderr)
    tot = collections.Counter(); rows = collections.Counter(); arg = 0
    with ProcessPoolExecutor(n) as ex:
        for w, key, r in ex.map(work, todo, chunksize=8):
            if not r: continue
            if r["argaddr"]: arg += 1
            for tag in set(r["g"]) | set(r["m"]):
                d = r["g"].get(tag, 0) - r["m"].get(tag, 0)
                if d > 0:
                    tot[tag] += d; rows[tag] += 1
    for t in tot: print("%-12s missing in ours: %d objs in %d fns" % (t, tot[t], rows[t]))
    print("drafts with &argN:", arg, " %.1fs" % (time.time() - t0))
