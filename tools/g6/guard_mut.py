#!/usr/bin/env python3
"""guard_mut.py (g6t1188, port of a g6t1165 script): plants machine-word errors in a kept draft's compiled code and asks the
guard about each: check(kept draft, kept draft with the error). A mutant the guard accepts is a hole.
  guard_mut.py ROWS.json OUT.jsonl [--jobs N] [--cap N] [--old PATH/gamemeaning.py]     ROWS = [[where, draft path, status], ...]
  guard_mut.py --table OUT.jsonl [lost|gain|miss N]
Every mutant goes through check() itself, so a new rule there is measured without a change here (that script called features() and
verdict() by hand and never saw shared_protos). --old: a second guard file to compare with (put the
modules it needs in another version beside it, alone in a directory: git show REV:tools/g6/argsrc.py > DIR/argsrc.py). MATCH_VERSION picks the game."""
import argparse, collections, hashlib, importlib.util, json, os, random, sys, time, traceback
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
MARK = "\n//MUTANT\n"
CACHE, HOOK, OLD, CAP = {}, [None], [None], [4]


def setup(old=None):
    """difftax.pair with the planted error put into the marked draft's words; the unmarked draft's features kept"""
    import calltax, difftax, functable, match, regfix       # noqa (this tree's, before --old adds its own path)
    import gamemeaning
    if getattr(difftax, "_mut", None):
        return gamemeaning
    difftax._mut = real = difftax.pair

    def pair(where, src, obj):
        t = Path(src).read_text()
        k = (where, hashlib.sha1(t.encode()).hexdigest())
        if k not in CACHE:
            CACHE[k] = real(where, src, obj)
        r = list(CACHE[k])
        if HOOK[0] and t.endswith(MARK):
            r[3], r[4] = HOOK[0](r[3], dict(r[4]))
        return tuple(r)
    difftax.pair = pair
    mods = [gamemeaning]
    if old:
        OLD[0], sib = load_other(old)
        mods.append(OLD[0])
    for m in mods:
        m.TEXT_CHECKS = True
        memo = {}

        def feats(where, text, tmp, _f=m.features, _m=memo, **kw):
            if text.endswith(MARK):
                return _f(where, text, tmp, **kw)
            k = (where, text)
            if k not in _m:
                _m.clear()
                _m[k] = _f(where, text, tmp, **kw)
            r = _m[k]
            return r if isinstance(r, str) else (dict(r[0]),) + tuple(r[1:])
        m.features = feats
    if old:
        def check(jobs, _c=OLD[0].check):
            keep = {n: sys.modules.get(n) for n in sib}
            sys.modules.update(sib)
            try:
                return _c(jobs)
            finally:
                for n, v in keep.items():
                    sys.modules.pop(n) if v is None else sys.modules.__setitem__(n, v)
        OLD[0].check = check
    return gamemeaning


def load_other(old):
    """g6t1211: the guard file OLD run as if it lay in this tree: it reads the headers and config/g6/paramcount.json from its own
    place, so a copy in tmp/ knew no argument counts and refused more (3 'lost' errors of g6t1207 that no guard in the tree
    refuses). The modules beside it that differ from this tree's (argsrc.py..) are its own, not this tree's"""
    old, sib = Path(old).resolve(), {}
    if not old.is_file():
        raise SystemExit("guard_mut: no such guard file: %s" % old)

    def load(name, path):
        m = importlib.util.module_from_spec(importlib.util.spec_from_file_location(name, str(path)))
        m.__file__ = str(HERE / (path.stem + ".py"))
        exec(compile(path.read_text(), str(path), "exec"), m.__dict__)
        return m
    for p in sorted(old.parent.glob("*.py")):
        q = HERE / p.name
        if p != old and q.is_file() and q.read_bytes() != p.read_bytes() and p.name not in ("gamemeaning.py", "guard_mut.py"):
            sib[p.stem] = None
    m = load("gm_other", old)
    for n in sib:
        sib[n] = load(n, old.parent / (n + ".py"))
    print("guard_mut: other guard %s, its own modules: %s" % (old, " ".join(sib) or "none"), file=sys.stderr)
    return m, dict(sib, gamemeaning=m)


def ask(m, where, text):
    r = m.check([{"id": 0, "where": where, "old": text, "new": text + MARK, "reasons": ""}])[0]
    return "err " + str(r["err"]) if r.get("err") else r.get("why")


W32 = lambda c, i: int.from_bytes(c[4*i:4*i+4], "little")
def put(c, i, w):
    return c[:4*i] + (w & 0xFFFFFFFF).to_bytes(4, "little") + c[4*i+4:]
def enc(v):
    for r in range(16):
        x = ((v << (2*r)) | (v >> (32 - 2*r))) & 0xFFFFFFFF if r else v
        if x < 256:
            return (r << 8) | x
def bt(w, j):
    im = w & 0xFFFFFF
    return j + 2 + (im - 0x1000000 if im & 0x800000 else im)
def setb(w, j, t):
    return (w & 0xFF000000) | ((t - j - 2) & 0xFFFFFF)

def patch(changes, delrel=(), addend=(), ren=None):
    def h(code, rel):
        for i, w in changes:
            code = put(code, i, w)
        for o in delrel:
            rel.pop(o, None)
        if ren:
            o, name = ren
            k, s = rel[o]
            s = dict(s); s["name"] = name
            rel[o] = (k, s)
        return code, rel
    return h

def mutants(code, rel, gcode, info):
    import calltax          # noqa
    import gamemeaning as new
    import match            # noqa
    n = len(code) // 4
    words = [W32(code, i) for i in range(n)]
    pooli = set()
    ldrs = []
    for i, w in enumerate(words):
        if (w & 0x0F7F0000) == 0x051F0000:
            t = 4*i + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
            if 0 <= t < len(code):
                pooli.add(t // 4)
                ldrs.append((i, t))
    skip = pooli | {o // 4 for o in rel}
    gw = new._words(gcode)
    msp, gsp = new._split_bases(words), new._split_bases(gw)
    info["exe"] = ":" not in info.get("where", ":") ; info["gsplit"], info["msplit"] = len(gsp), len(msp)
    out = []
    geff = sorted({v for v in gsp.values() if isinstance(v, int)})
    grawlo = [(gsp[j], gw[j] & 0xFFF) for j in gsp if isinstance(gsp[j], int) and (gw[j] >> 25) & 7 == 2]
    for i, w in enumerate(words):
        if i in skip:
            continue
        # (a) address split / offsets
        if (w & 0x0FF00000) == 0x02800000 and ((w >> 16) & 15) not in (13, 15) and ((w >> 12) & 15) != 13:
            v = new._imm(w)
            for dv in (4, -4, 0x10):
                e = enc(v + dv) if v + dv > 0 else None
                if e is not None and i in msp:
                    out.append(("a", "add%+d@%x" % (dv, 4*i), patch([(i, (w & ~0xFFF) | e)])))
        if (w & 0x0E000000) == 0x04000000 and ((w >> 16) & 15) not in (13, 15) and (w >> 28) != 15:
            off = w & 0xFFF
            if i in msp and off + 4 < 4096:
                out.append(("a", "acc+4@%x" % (4*i), patch([(i, w + 4)])))
            for eff, lo in grawlo:
                if off == eff and lo != off:       # game splits this address: keep only its low part (wrong)
                    out.append(("a", "lo-part %x->%x@%x" % (off, lo, 4*i), patch([(i, (w & ~0xFFF) | lo)])))
                    out.append(("a", "off+4 %x@%x" % (off, 4*i), patch([(i, w + 4)])))
        # (d) small constants
        if (w & 0x0FEF0000) == 0x03A00000 or (w & 0x0FF0F000) == 0x03500000:
            v = new._imm(w)
            kind = "cmp" if (w & 0x0FF0F000) == 0x03500000 else "mov"
            if v < 0x400:
                e = enc(v + 1)
                if e is not None:
                    out.append(("d", "%s %d->%d@%x" % (kind, v, v+1, 4*i), patch([(i, (w & ~0xFFF) | e)])))
                if v:
                    out.append(("d", "%s %d->0@%x" % (kind, v, 4*i), patch([(i, w & ~0xFFF)])))
    info["mov0"] = any((w & 0x0FEF0FFF) == 0x03A00000 for i, w in enumerate(words) if i not in skip)
    # (b) pool words the loader fills
    for i, t in ldrs:
        if t in rel:
            rd = (words[i] >> 12) & 15
            movz = (words[i] & 0xF0000000) | 0x03A00000 | (rd << 12)
            sym = rel[t][1]
            out.append(("b0", "mov#0@%x" % (4*i), patch([(i, movz)])))
            out.append(("b1", "lit0@%x" % t, patch([(t // 4, 0)], delrel=[t])))
            if isinstance(sym, dict):
                out.append(("b2", "sym %s@%x" % (str(sym.get("name"))[:40], t), patch([], ren=(t, "data_005D4868" if info.get("exe") else "data_00000140"))))
                others = [rel[o][1] for o in rel if o != t and isinstance(rel[o][1], dict) and rel[o][0] == rel[t][0] and rel[o][1].get("name") != sym.get("name")]
                if others:
                    def h(code, r, t=t, s=others[0]):
                        r[t] = (r[t][0], s); return code, r
                    out.append(("b3", "othersym@%x" % t, h))
    # (c) calls on paths
    jp = calltax.join_paths(words)
    calls = [i for i, w in enumerate(words) if i not in pooli and (w & 0x0F000000) == 0x0B000000]
    for j, k in jp:
        out.append(("c-skip", "b@%x skips call@%x" % (4*j, 4*k), patch([(j, setb(words[j], j, k + 1))])))
        for k2 in calls:
            if k2 != k and 4*k2 in rel and 4*k in rel and rel[4*k2][1].get("name") != rel[4*k][1].get("name"):
                out.append(("c-other", "b@%x ->call@%x" % (4*j, 4*k2), patch([(j, setb(words[j], j, k2))])))
                break
    jt = new.jt_ours(code, rel)
    ent = sorted(jt)
    uniq = [(a, b) for a in ent for b in ent if a < b and jt[a] != jt[b]]
    for a, b in uniq[:2] + uniq[-1:]:
        wa, wb = words[a//4], words[b//4]
        va, vb = rel[a][1]["value"], rel[b][1]["value"]
        out.append(("c-swap", "table %x<->%x" % (a, b), patch([(a//4, (jt[b]-va)), (b//4, (jt[a]-vb))])))
        out.append(("c-dup", "table %x:=%x" % (a, b), patch([(a//4, (jt[b]-va))])))
    info["jt"] = len(jt)
    for i, w in enumerate(words):
        if i in skip or w >> 28 == 15:
            continue
        if (w & 0x0F000000) == 0x0A000000 and (w >> 28) < 2:
            out.append(("n-neg", "branch@%x" % (4*i), patch([(i, w ^ 0x10000000)])))
        c3 = (w >> 25) & 7
        if (w & 0x0FEF0FF0) == 0x01A00000 and (w >> 12) & 15 < 4 and (w >> 28) == 14 and w != 0xE1A00000:
            nx = next((j for j in range(i + 1, min(i + 7, n)) if (words[j] & 0x0E000000) == 0x0A000000 or (words[j] & 0x0FFFFFF0) == 0x012FFF30), None)
            if nx is not None and ((words[nx] & 0x0F000000) == 0x0B000000 or (words[nx] & 0x0FFFFFF0) == 0x012FFF30):
                out.append(("e-drop", "arg@%x" % (4*i), patch([(i, 0xE1A00000)])))
                out.append(("e-imm", "arg=7@%x" % (4*i), patch([(i, 0xE3A00007 | (w & 0xF000))])))
        if c3 == 1 and (w >> 21) & 15 == 13 and (w >> 12) & 15 < 4 and new._imm(w) < 0x100:
            out.append(("e-immv", "mov+3@%x" % (4*i), patch([(i, (w & ~0xFFF) | ((new._imm(w) + 3) & 0xFF))])))
        if c3 == 2 and not (w >> 20) & 1 and (w >> 16) & 15 not in (13, 15) and (w & 0xFFF) < 0xFF0:
            out.append(("s-off", "str+4@%x" % (4*i), patch([(i, w + 4)])))
            out.append(("s-nop", "str nop@%x" % (4*i), patch([(i, 0xE320F000)])))
        if (w & 0x0FF00000) == 0x02800000 and (w >> 16) & 15 not in (13, 15) and (w >> 12) & 15 != 13 and new._imm(w) < 0xFC:
            out.append(("s-add", "add+4@%x" % (4*i), patch([(i, (w & ~0xFFF) | (new._imm(w) + 4))])))
        if (w & 0x0FFFFFF0) == 0x012FFF30:
            out.append(("v-nop", "blx@%x" % (4*i), patch([(i, 0xE320F000)])))
        if (w & 0x0FF0FFF0) == 0x01500000 and i + 1 < n and (words[i + 1] & 0x0F800000) == 0x0A800000:
            out.append(("l-cmp", "loop cmp swap@%x" % (4*i), patch([(i, (w & 0xFFF0FFF0) | ((w & 15) << 16) | ((w >> 16) & 15))])))
    if not jt:
        for i in calls:
            if 4*i in rel and isinstance(rel[4*i][1], dict):
                out.append(("v-blnop", "bl@%x" % (4*i), patch([(i, 0xE320F000)], delrel=[4*i])))
                out.append(("v-ren", "bl@%x" % (4*i), patch([], ren=(4*i, "wrong_symbol_g6r3"))))
    named = [i for i in calls if 4*i in rel and isinstance(rel[4*i][1], dict)]
    if jt:
        for i in named:
            out.append(("c-nop", "bl@%x %s" % (4*i, rel[4*i][1].get("name","")[:40]), patch([(i, 0xE1A00000)], delrel=[4*i])))
            out.append(("c-ren", "bl@%x" % (4*i), patch([], ren=(4*i, "wrong_symbol_g6r3"))))
            for j in named:
                if j > i and rel[4*j][1].get("name") != rel[4*i][1].get("name"):
                    def h(code, r, a=4*i, b=4*j):
                        r[a], r[b] = r[b], r[a]; return code, r
                    out.append(("c-swapcall", "bl@%x<->%x" % (4*i, 4*j), h))
                    break
    return out


def one(job):
    where, path, status = job
    res = {"where": where, "status": status, "res": []}
    try:
        m = setup(OLD[0])
        import calltax, functable
        text = open(path).read()
        CACHE.clear()
        HOOK[0] = None
        res["self"] = ask(m, where, text)
        if str(res["self"]).startswith("err"):
            res["err"] = res["self"]
            return res
        image, addr, main, code, relocs = next(iter(CACHE.values()))[:5]
        if not isinstance(relocs, dict):
            res["err"] = "rel"
            return res
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        e = functable.table().get(module, {}).get(main)
        glen = image.translate_end(e[0]) - addr if e else len(code)
        gcode = image.bytes(addr, glen) if 0 < glen < 1 << 16 else code
        ms = mutants(code, relocs, gcode, res)
        random.seed(where)
        random.shuffle(ms)
        cnt = collections.Counter()
        for kind, desc, h in ms:
            cnt[kind] += 1
            if cnt[kind] > (3 * CAP[0] if kind[0] == "c" else CAP[0]):
                continue
            HOOK[0] = h
            r = [kind, desc, ask(m, where, text), ask(OLD[0], where, text) if OLD[0] else ""]
            HOOK[0] = None
            res["res"].append(r)
    except BaseException:       # noqa
        res["err"] = traceback.format_exc()[-300:]
    return res


def _init(old, cap):
    CAP[0] = cap
    setup(old)


def table(path, what=None, n=3):
    hard = lambda w: bool(w) and not str(w).startswith(("err", "no refused kind"))      # noqa
    T, ex, bad = collections.defaultdict(collections.Counter), collections.defaultdict(list), 0
    for r in map(json.loads, open(path)):
        bad += "err" in r
        for k, d, wn, wo in r["res"]:
            if str(wn).startswith("err"):
                continue
            c, a, b = T[(k, r["status"])], hard(wn), hard(wo)
            c.update({"n": 1, "new": a, "old": b, "lost": b and not a, "gain": a and not b})
            for q, y in (("lost", b and not a), ("gain", a and not b), ("miss", not a)):
                if y:
                    ex[(q, k)].append((r["where"], d, wo if q == "lost" else wn))
    print("rows not measured", bad)
    print("%-10s %-8s %6s %6s %6s %6s %6s" % ("kind", "row", "tried", "old", "new", "lost", "gain"))
    tot = collections.Counter()
    for (k, s), c in sorted(T.items()):
        print("%-10s %-8s %6d %6d %6d %6d %6d" % (k, s, c["n"], c["old"], c["new"], c["lost"], c["gain"]))
        tot.update(c)
    print("total", dict(tot))
    for (q, k), v in sorted(ex.items()):
        if q == what:
            for x in v[:n]:
                print(q, k, *[str(y)[:110] for y in x])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("rows")
    ap.add_argument("out", nargs="?")
    ap.add_argument("more", nargs="*")
    ap.add_argument("--table", action="store_true")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--cap", type=int, default=4)
    ap.add_argument("--old")
    a = ap.parse_args()
    if a.table:
        return table(a.rows, a.out, int(a.more[0]) if a.more else 3)
    from multiprocessing import Pool
    jobs, t = json.load(open(a.rows)), time.time()
    with Pool(a.jobs, _init, (a.old, a.cap)) as p, open(a.out, "w") as f:
        for r in p.imap_unordered(one, jobs, chunksize=1):
            f.write(json.dumps(r) + "\n")
            f.flush()
    print("done", len(jobs), "rows", round(time.time() - t), "s")


if __name__ == "__main__":
    main()
