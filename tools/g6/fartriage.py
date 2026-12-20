"""FAR triage (g6t133): every FAR function (closeness.py: > 10 words or no compiling draft), why it is far, by bucket.

  python3 -I tools/g6/fartriage.py [--jobs N] [--no-compile] [--limit N] [--out $G6_ROOT/farm/fartriage.tsv] [--rank FILE]

Inputs (parsed once): farm/closeness_seen_words2.json + config/scope.tsv + matched.csv (the FAR set), cache/sweep/best.tsv
(bestof.py: the best draft of every drafter), cache/sweep/verdicts.tsv (autoport: unconverted reasons, first error),
config/*/functions.csv, ctors.csv, vtables.csv (class, ctor/dtor/vfunc), include/ (classes with a definition).
status: nodraft (no drafter wrote a source) / unconverted (autoport refused, why) / error (the best draft does not compile:
first armcc error class, from the shared object cache's compile log; the misses are compiled once, batched) / differ.
For differ rows the draft object and the game's code are disassembled (difftax.pair + difftax.analyze_codes) and the
dominant structural difference is picked, first that applies: stub/long (under half/over twice the game's size), mode,
switch (jump table on one side only), inlined (ours fewer calls and longer) / not-inlined (ours more calls and
shorter) / calls (other call count), loop (other backward branch count), blocks-missing/blocks-extra (size off by
>= 16 bytes and 10%), float (vfp words >= 40% of the differing words), frame (stack/push-list words >= 20%), regsched (same shape).
Game features for every row: calls, loops, switch, vfp. Writes one TSV row per function and a rank table (bytes, words per bucket).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import json
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
from closeness import canon, tsv  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BRANCH = re.compile(r"^b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?(?:\.w|\.n)?$")
ERR = re.compile(r"Error:\s+#(\w+):\s*(.*)")


def feats(code, dis, base, thumb):
    """calls, backward branches (loops), jump table, vfp instruction count of one disassembly {offset: text}, pool words out"""
    import difftax
    pool = difftax.pool_offsets(code, dis, thumb)
    pool |= {o + 2 for o in pool} if thumb else set()
    calls = loops = vfp = 0
    sw = False
    for o, t in dis.items():
        if o in pool:
            continue
        mn, _, ops = t.partition(" ")
        if mn in ("bl", "blx"):
            calls += 1
        elif BRANCH.match(mn) and ops.startswith("#"):
            try:
                if 0 <= int(ops[1:], 16) - base <= o:
                    loops += 1
            except ValueError:
                pass
        elif mn.startswith("v"):
            vfp += 1
        if (mn.startswith("add") or mn.startswith("ldr")) and ops.startswith("pc,") and mn not in ("add", "ldr"):
            sw = True       # addls pc, pc, rN / ldrls pc, [pc, ...]: an armcc jump table
        if "__ARM_common_switch" in t:
            sw = True
    return calls, loops, sw, vfp


def classify(bk, g, m, gsize, msize):
    """dominant difference of one compiling far draft"""
    if "SHORT" in bk:
        return "stub"
    if "LONG" in bk:
        return "long"
    if any(k.startswith("MODE") for k in bk):
        return "mode"
    if g[2] != m[2]:
        return "switch"
    if g[0] != m[0]:
        if m[0] < g[0] and msize > gsize:
            return "inlined"
        if m[0] > g[0] and msize < gsize:
            return "not-inlined"
        return "calls"
    if g[1] != m[1]:
        return "loop"
    if abs(msize - gsize) >= 16 and abs(msize - gsize) * 10 >= gsize:
        return "blocks-missing" if msize < gsize else "blocks-extra"
    tot = sum(bk.values()) or 1
    fl = sum(v for k, v in bk.items() if k == "VFPREG" or k.split(":")[-1].startswith("v"))
    if fl * 10 >= tot * 4:
        return "float"
    fr = sum(v for k, v in bk.items() if k in ("STACK", "SAVEREGS") or k.endswith(":push") or k.endswith(":pop"))
    if fr * 10 >= tot * 2:
        return "frame"
    return "regsched"


def work(job):
    """one function: game features, and for a compiling draft its difftax buckets and dominant difference"""
    where, source, objpath = job
    import match
    import functable
    import difftax
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        gsize = entry[1] if entry else 0
        gthumb = bool(entry and entry[2] == "thumb")
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        gcode = image.bytes(addr, tlen) if 0 < tlen < 1 << 16 else b""
        g = feats(gcode, match.disasm(gcode, addr, gthumb), addr, gthumb)
        if not objpath:
            return where, g, None, None, None
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, source, objpath)
        m = feats(code, match.disasm(code, addr, thumb), addr, thumb)
        diffoffs = {f[0] for f in found if f[1] == "diff" and isinstance(f[0], int)}
        sizebad = any(f[1] == "diff" and not isinstance(f[0], int) for f in found)
        if entry is not None and entry[2] != ("thumb" if thumb else "arm"):
            bk = {"MODE": 1}
        elif entry is not None and len(code) < gsize // 2 and gsize - len(code) >= 16:
            bk = {"SHORT": 1}
        elif entry is not None and len(code) > gsize * 2 and len(code) - gsize >= 16:
            bk = {"LONG": 1}
        else:
            tc = gcode if gcode else tcode
            bk = difftax.analyze_codes(tc, code, match.disasm(tc, addr, thumb), match.disasm(code, addr, thumb), thumb, diffoffs, sizebad)
            bk = {k: v for k, v in bk.items() if k[0] != "~"}
        return where, g, m, classify(bk, g, m, gsize, len(code)), bk
    except BaseException as e:  # noqa
        return where, None, None, "triage-error", {f"{type(e).__name__}: {e}"[:80]: 1}


def meta():
    """{canon where: (name, class, kind)} from functions/ctors/vtables of both games, and the set of defined classes"""
    out = {}
    for v in ("as-rev2", "or-rev2"):
        d = ROOT / "config" / v
        for r in csv.DictReader(open(d / "functions.csv", newline="")):
            w = canon(f"{r['module']}:{r['start']}")
            if w not in out:
                out[w] = [r["name"], r["class"], "vfunc" if r["slot"] else ""]
        for r in csv.DictReader(open(d / "vtables.csv", newline="")):
            w = canon(r["target"]) if ":" in r["target"] else None
            if w in out and not out[w][2]:
                out[w][2] = "vfunc"
                out[w][1] = out[w][1] or r["class"]
        for r in csv.DictReader(open(d / "ctors.csv", newline="")):
            w = canon(f"{r['module']}:{r['function']}")
            if w in out:
                out[w][2] = r["kind"] or "ctor"
                out[w][1] = out[w][1] or r.get("owner") or r["class"]
    for w, e in out.items():
        n = e[0]
        if re.search(r"D[012]Ev$", n):
            e[2] = "dtor"
        elif re.search(r"C[12]E", n) and n.startswith("_ZN"):
            e[2] = e[2] or "ctor"
    defined = set()
    pat = re.compile(r"^\s*(?:class|struct)\s+(\w+)[^;]*$", re.M)
    for p in (ROOT / "include").rglob("*.h"):
        try:
            defined.update(pat.findall(p.read_text(encoding="utf-8", errors="replace")))
        except OSError:
            pass
    return out, defined


DEF = re.compile(r"^(?![ \t#/])[^;\n]*?\b(?:(\w+)::~?\w+|\w+)\s*\(([^;.\n]*)\)\s*(?:const\s*)?\{?\s*$", re.M)
PRIM = {"void", "char", "int", "short", "long", "bool", "float", "double", "unsigned", "signed", "u8", "s8", "u16", "s16",
        "u32", "s32", "u64", "s64", "f32", "f64", "uint", "byte", "undefined", "undefined1", "undefined2", "undefined4",
        "undefined8", "code", "const", "volatile", "struct", "class"}


def draft_class(path):
    """the this type of a draft's (last) defined function: Cls of Cls::f, or the class its first parameter points to"""
    try:
        ms = DEF.findall(Path(path).read_text(encoding="utf-8", errors="replace"))
    except OSError:
        return ""
    if not ms:
        return ""
    cls, params = ms[-1]
    if cls:
        return cls
    first = params.split(",")[0]
    t = [x for x in re.findall(r"\w+", first.split("*")[0]) if x not in PRIM]
    return t[-1] if "*" in first and t else ""


def errclass(log):
    m = ERR.search(log or "")
    if not m:
        return "no-error-line" if log else "no-log"
    return f"#{m.group(1)} " + re.sub(r'"[^"]*"', '"X"', m.group(2)).strip()[:60]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--no-compile", action="store_true", help="error rows: take the autoport verdict's error only")
    ap.add_argument("--out", default=str(G6 / "farm/fartriage.tsv"))
    ap.add_argument("--rank", default=str(G6 / "farm/fartriage_rank.tsv"))
    a = ap.parse_args()
    T = [time.time()]

    def step(name):
        T.append(time.time())
        print(f"{name}: {T[-1] - T[-2]:.1f} s", file=sys.stderr)
    seen = json.loads((G6 / "farm/closeness_seen_words2.json").read_text())
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        matched |= {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / v / "matched.csv", newline=""))}
    far = {}
    for r in tsv(ROOT / "config" / "scope.tsv"):
        w = canon(r["where"])
        if r["class"] in WORK_CLASSES and w not in matched and seen.get(w, 0) > 10:
            far[w] = (int(r["body"]), seen[w])
    if a.limit:
        far = dict(list(far.items())[:a.limit])
    best = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/best.tsv") if canon(r["where"]) in far}
    ver = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/verdicts.tsv") if canon(r["where"]) in far}
    info, defined = meta()
    step(f"inputs ({len(far)} far, {len(best)} best, {len(ver)} verdicts, {len(defined)} defined classes)")
    import objcache
    srcs = [r["path"] for r in best.values() if r["status"] in ("differ", "error") and r["path"]]
    if a.no_compile:
        srcs = [r["path"] for r in best.values() if r["status"] == "differ" and r["path"]]
    res = objcache.build(srcs, jobs=min(16, a.jobs or len(os.sched_getaffinity(0))), log=False)
    step(f"objects ({objcache.build.last[1]} compiled of {len(srcs)})")
    jobs = []
    for w in far:
        b = best.get(w)
        obj = None
        if b and b["status"] == "differ" and res.get(b["path"]) and res[b["path"]][0] is not None:
            obj = str(res[b["path"]][0])
        jobs.append((w, b["path"] if b else "", obj))
    from multiprocessing import Pool
    out = {}
    with Pool(a.jobs or len(os.sched_getaffinity(0))) as pool:
        for r in pool.imap_unordered(work, jobs, chunksize=16):
            out[r[0]] = r
    step(f"analysis ({len(out)})")
    rank = collections.defaultdict(lambda: [0, 0, 0])
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("where\tsize\twords\torigin\tstatus\twhy\tkind\tclass\tclass_defined\tg_calls\tg_loops\tg_switch\tg_vfp"
                 "\tm_calls\tm_loops\tm_switch\tbuckets\n")
        for w, (size, words) in far.items():
            b, v = best.get(w), ver.get(w)
            _, g, m, dom, bk = out.get(w, (w, None, None, None, None))
            origin = b["origin"] if b else ""
            if b and b["status"] == "differ" and m is not None:
                status, why = "differ", dom
            elif b and b["status"] == "differ":
                status, why = "error", "triage: " + (dom or "no object")
            elif b and b["status"] == "error":
                status = "error"
                lg = res.get(b["path"], (None, ""))[1] if not a.no_compile else ""
                why = errclass(lg) if lg else errclass(v["why"] if v else "")
            elif v and v["status"] == "unconverted":
                status, why = "unconverted", v["why"] or "?"
            elif v and v["status"] == "error":
                status, why = "error", errclass(v["why"])
            else:
                status, why = "nodraft", (v["status"] if v else "no verdict")
            name, cls, kind = info.get(w, ["", "", ""])
            if not cls and b and b["path"]:
                cls = draft_class(b["path"])
            kind = kind or ("method" if cls else "")
            gf = g or (0, 0, False, 0)
            mf = m or ("", "", "")
            bks = ",".join(f"{k}:{n}" for k, n in sorted((bk or {}).items(), key=lambda kv: -kv[1])[:6])
            fo.write(f"{w}\t{size}\t{words}\t{origin}\t{status}\t{why}\t{kind}\t{cls}\t{int(cls in defined) if cls else ''}"
                     f"\t{gf[0]}\t{gf[1]}\t{int(gf[2])}\t{gf[3]}\t{mf[0]}\t{mf[1]}\t{'' if mf[2] == '' else int(mf[2])}\t{bks}\n")
            wd = min(words, 999)
            for key in (f"status={status}", f"{status}:{why}", f"origin={origin or '-'}:{status}",
                        f"kind={kind or 'free'}", f"class_defined={'y' if cls in defined else 'n' if cls else 'none'}"):
                rank[key][0] += 1
                rank[key][1] += size
                rank[key][2] += wd
    with open(a.rank, "w", encoding="utf-8") as fo:
        fo.write("bucket\tfunctions\tbytes\twords\n")
        for k, (n, s, wd) in sorted(rank.items(), key=lambda kv: (kv[0].split(":")[0].split("=")[0], -kv[1][1])):
            fo.write(f"{k}\t{n}\t{s}\t{wd}\n")
    step("write")
    print(f"fartriage: {len(far)} far, {sum(s for s, _ in far.values())} bytes, {time.time() - T[0]:.1f} s -> {a.out}", file=sys.stderr)


if __name__ == "__main__":
    main()
