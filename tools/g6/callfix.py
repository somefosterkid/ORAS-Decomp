"""callfix: extra/missing calls per callee across every far draft, and header/site fixes judged in bulk (g6t418).

  python3 -I tools/g6/callfix.py [--limit N] [--top N] [--trial [--offer]] [--out farm/callfix.tsv]

collect (no compiles): every cache/sweep/best.tsv differ row (ARM) is compared call by call with the game: the game's
bl/blx targets (calltax.game_calls; import stubs by stub address) against ours (calltax.our_calls, resolved to an
address, else by name). Per draft: EXTRA = ours minus game, MISSING = game minus ours (multisets). Per callee:
sites and drafts on each side, the callee's game size (functable), how often the game calls it anywhere (one bl
scan per image, cached) and where our tree defines it (header inline / header declaration / source / nowhere).
Cache: cache/sweep/callfix_cache.json keyed by tool version + where + draft key (parsed once).
Availability per callee (what a fix can use): source (matched), inline (a header defines it), decl (a header
declares it), ret (the game's callee only returns), none (nothing: decompile the callee first).
Hypotheses: EXTRA of a small callee the game calls rarely = armcc inlined it (define it inline in its shared
header: needs its body, so only 'source' callees); MISSING of a 'ret' callee = Ghidra/m2c dropped a call that does
nothing while the game keeps the bl (put the call back).
--trial (the 'ret' class): every such site gets the call put back before each top-level statement in turn, all
variants judged before/after on both games (bestof.judge_pool, nice 19, memory-sized; already-judged texts skipped);
per-callee closer counts in farm/callfix_trial.tsv; --offer gives each draft's best closer variant to bestof (rule C,
origin retcall: bestof's meaning guard drops the //retcall lines; calltax's own fixes use origin callfix).
Stage (trigger, no timer): python3 -I tools/g6/trigger.py callfix --files tools/g6/callfix.py
  $G6_ROOT/cache/sweep/best.tsv include -- python3 -I tools/g6/callfix.py --trial --offer
(keyed on the drafts, the headers and this tool; an unchanged key costs a stat walk.)
g6t432 round 2: --inline (EXTRA calls to matched callees: the callee's matched body is defined inline in each user draft,
the effect of a header definition; per callee closer/worse/same/failed in farm/callfix_inline.tsv; offers origin callinl)
and --spell (MISSING calls to matched callees of 1-3 plain statements: the draft's longhand copy of the body becomes the
call; farm/callfix_spell.tsv; origin callspell, bestof's guard restores the original statements from the marker).
Stages: trigger.py callfix_inline --files tools/g6/callfix.py cache/sweep/best.tsv include -- callfix.py --inline --offer
(and callfix_spell likewise with --spell --offer). Timings g6t432: --inline 290 s (variants 137 s, judge 146 s, 1507
variants); --spell variants 0.2 s.
Timings (g6t418, 24.1k drafts): collect 33 s cold / 2-3 s warm (9 workers, 124 MB RSS), bl scan 0.4 s,
availability 2.5 s.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import json
import multiprocessing
import os
import pickle
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
TOOL_VERSION = "callfix4"
VERSION = os.environ.get("MATCH_VERSION", "default")


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def module_name(image):
    return image.name[:-4] if image.name.endswith(".cro") else image.name


def callee_id(module, at, name):
    """one key per callee: module + rev2 address when resolved, else the name our draft calls"""
    return "%s:%08X" % (module, at) if at is not None else "?:" + name


def work(job):
    """(where, key, rec or None, err): rec = {"extra": [[id, name]...], "missing": [[id, name]...], "gcalls", "mcalls"}"""
    where, path, key = job
    import match
    import functable
    import calltax
    import objcache
    try:
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, key, None, "noobj"
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, key, None, "nofunc"
        code, relocs, thumb = o.body(func)
        if thumb:
            return where, key, None, "thumb"
        module = module_name(image)
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, key, None, "nolen"
        gcode = image.bytes(addr, tlen)
        gc = calltax.game_calls(image, gcode, addr) + tails_game(image, gcode, addr)
        oc = calltax.our_calls(image, code, relocs) + tails_ours(image, code, relocs, sym)
        g = collections.Counter()
        gname = {}
        for off, k in gc:
            at = k[2] if k[0] == "i" else k[1]
            cid = callee_id(module, at, "")
            g[cid] += 1
            if k[0] == "i":
                gname[cid] = k[1]
        o_ = collections.Counter()
        oname = {}
        lk = collections.Counter()
        for off, name, at in oc:
            cid = callee_id(module, at, name)
            o_[cid] += 1
            oname[cid] = name
            if at is not None and match.inlined(image, at) is not None:
                lk[cid] += 1            # armlink may put the callee's one instruction in place: no call in the game
        linked = sum(lk.values())
        extra = [[c, oname[c], n] for c, n in ((o_ - g) - lk).items()]
        missing = [[c, gname.get(c, ""), n] for c, n in (g - o_).items()]
        return where, key, {"extra": extra, "missing": missing, "gcalls": len(gc), "mcalls": len(oc),
                            "glen": tlen // 4, "mlen": len(code) // 4, "linked": linked}, None
    except Exception as e:   # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def tails_game(image, code, addr):
    """[(offset, ("a", target))] of the game's b (any condition) leaving the function: tail calls count as calls"""
    import match
    out = []
    for off in range(0, len(code) & ~3, 4):
        w = int.from_bytes(code[off:off + 4], "little")
        if (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF:
            t = match.branch_target(w, addr + off) & ~1
            if not addr <= t < addr + len(code):
                out.append((off, ("a", t)))
    return out


def tails_ours(image, code, relocs, own):
    """[(offset, name, address or None)] of our relocated b to another symbol (a tail call)"""
    import match
    out = []
    for off in sorted(relocs):
        kind, sym = relocs[off]
        w = int.from_bytes(code[off:off + 4], "little")
        if kind in match.BRANCHES and sym["name"] and sym["name"] != own and (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF:
            at = match.symbol_address(sym["name"], image)
            ok = at is not None and at[0] in (None, image.name, image.name[:-4])
            out.append((off, sym["name"], at[1] & ~1 if ok else None))
    return out


def game_callcounts(modules, cache_path):
    """{callee id: number of bl/blx to it anywhere in its image} for these modules (one scan per image, cached)"""
    import match
    import functable
    try:
        have = pickle.load(open(cache_path, "rb"))
        if have.get("version") != TOOL_VERSION:
            have = {"version": TOOL_VERSION}
    except (OSError, ValueError, EOFError, pickle.UnpicklingError):
        have = {"version": TOOL_VERSION}
    tab = functable.table()
    changed = False
    for module in sorted(modules):
        mk = "%s|%s" % (VERSION, module)
        if mk in have:
            continue
        cnt = collections.Counter()
        funcs = tab.get(module, {})
        image = None
        for start, ent in funcs.items():
            if (len(ent) > 2 and ent[2] == "thumb"):
                continue
            try:
                if image is None:
                    image = image_of(module)
                a0, a1 = image.translate(start), image.translate_end(ent[0])
                if not 0 < a1 - a0 < 1 << 18:
                    continue
                code = image.bytes(a0, a1 - a0)
            except (Exception, SystemExit):  # noqa
                continue
            for off in range(0, len(code) & ~3, 4):
                w = int.from_bytes(code[off:off + 4], "little")
                if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D:
                    cnt[match.branch_target(w, a0 + off) & ~1] += 1
                elif (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF:      # a tail call leaves the function
                    t = match.branch_target(w, a0 + off) & ~1
                    if not a0 <= t < a1:
                        cnt[t] += 1
        have[mk] = dict(cnt)
        changed = True
    if changed:
        tmp = str(cache_path) + ".tmp"
        pickle.dump(have, open(tmp, "wb"))
        os.replace(tmp, cache_path)
    out = {}
    for module in modules:
        for at, n in have.get("%s|%s" % (VERSION, module), {}).items():
            out["%s:%08X" % (module, at)] = n
    return out


_images = {}


def image_of(module):
    """the compared version's image of a module (via a where at its first function)"""
    import match
    import functable
    if module not in _images:
        first = min(functable.table().get(module, {}) or [0])
        _images[module] = match.locate("%s0x%08X" % ("" if module == "code.bin" else module + ":", first))[0]
    return _images[module]


def game_size(cid):
    """the callee's game size in bytes (functable), or 0"""
    import match
    import functable
    module, _, hexa = cid.partition(":")
    if module == "?":
        return 0
    try:
        image = image_of(module)
        main = match.untranslate(image, int(hexa, 16))
        ent = functable.table().get(module, {}).get(main) if main is not None else None
        return image.translate_end(ent[0]) - int(hexa, 16) if ent else 0
    except (Exception, SystemExit):  # noqa
        return 0


def collect(a, step):
    from closeness import tsv
    import poolsize
    rows = [r for r in tsv(G6 / "cache" / "sweep" / "best.tsv") if r["status"] == "differ"]
    if a.where:
        rows = [r for r in rows if r["where"] in set(a.where)]
    if a.limit:
        rows = rows[:a.limit]
    try:
        cache = json.load(open(a.cache))
    except (OSError, ValueError):
        cache = {}
    ck = lambda r: "%s|%s|%s|%s" % (TOOL_VERSION, VERSION, r["where"], r["key"])   # noqa: E731
    todo = [(r["where"], r["path"], r["key"]) for r in rows if ck(r) not in cache]
    step("load")
    errs = collections.Counter()
    if todo:
        n = poolsize.workers(250, items=len(todo), share=0.125)
        print("callfix: %d rows, %d cached, %d to do on %d workers" % (len(rows), len(rows) - len(todo), len(todo), n), file=sys.stderr)
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_init) as ex:
            for where, key, rec, err in ex.map(work, todo, chunksize=16):
                if err:
                    errs[err.split(":")[0]] += 1
                    rec = {"err": err.split(":")[0]}
                cache["%s|%s|%s|%s" % (TOOL_VERSION, VERSION, where, key)] = rec
        tmp = a.cache + ".tmp"
        json.dump(cache, open(tmp, "w"))
        os.replace(tmp, a.cache)
    if errs:
        print("callfix: skipped " + ", ".join("%s %d" % kv for kv in errs.most_common()), file=sys.stderr)
    step("collect")
    return [(r, cache.get(ck(r)) or {}) for r in rows]


def inbounds(rec):
    """the draft is about the game's length (farclass's bounds_short / bounds_long test fails): its call lists mean
    something; a stub or a wrong-boundary draft would only add noise"""
    g, m = rec.get("glen", 0), rec.get("mlen", 0)
    return bool(g) and not (m * 2 < g and g - m >= 4) and not (m > 2 * g and m - g >= 4)


def aggregate(pairs):
    """drafts in bounds only; {callee id: {"name", "xs", "xf", "xal", "ms", "mf", "mal", "drafts_x": [...], "drafts_m": [...]}}"""
    out = {}
    for r, rec in pairs:
        if not inbounds(rec):
            continue
        try:
            al = int(r.get("aligned") or 0)
        except ValueError:
            al = 0
        for side, lst in (("x", rec.get("extra") or []), ("m", rec.get("missing") or [])):
            for cid, name, n in lst:
                c = out.setdefault(cid, {"name": "", "xs": 0, "xf": 0, "xal": 0, "ms": 0, "mf": 0, "mal": 0, "dx": [], "dm": []})
                if name and not c["name"]:
                    c["name"] = name
                c[side + "s"] += n
                c[side + "f"] += 1
                c[side + "al"] += al
                c["d" + side].append(r["where"])
    return out


def write_tsv(path, agg, counts, sizes, names):
    rows = sorted(agg.items(), key=lambda kv: -(kv[1]["xal"] + kv[1]["mal"]))
    with open(path, "w", newline="") as f:
        w = csv.writer(f, delimiter="\t", lineterminator="\n")
        w.writerow(["callee", "name", "game_size", "game_calls", "extra_sites", "extra_fns", "extra_aligned",
                    "missing_sites", "missing_fns", "missing_aligned", "hypothesis"])
        for cid, c in rows:
            w.writerow([cid, c["name"] or names.get(cid, ""), sizes.get(cid, 0), counts.get(cid, 0), c["xs"], c["xf"], c["xal"],
                        c["ms"], c["mf"], c["mal"], hypothesis(cid, c, counts, sizes)])
    return rows


RUNTIME = re.compile(r"^__(aeabi|ARM|cxa|rt_|dsub|dadd|fadd|fsub|fmul|dmul|ddiv|fdiv|f2|d2|i2|u2|ll|ul|memcpy|memset|memmove|memclr)")


def hypothesis(cid, c, counts, sizes):
    """a label for what the counts suggest (see the module doc)"""
    name = c["name"]
    if RUNTIME.match(name or ""):
        return "runtime"
    if c["xs"] > c["ms"]:
        if cid.startswith("?:"):
            return "extra:unresolved"
        if counts.get(cid, 0) == 0:
            return "extra:never_called"
        if 0 < sizes.get(cid, 0) <= 32:
            return "extra:tiny"
        return "extra:called"
    if c["ms"]:
        return "missing:small" if 0 < sizes.get(cid, 0) <= 32 else "missing"
    return ""


def game_names(cids):
    """{callee id: functable or symbol name} for game-side ids"""
    import functable
    import match
    tab = functable.table()
    out = {}
    for cid in cids:
        module, _, hexa = cid.partition(":")
        if module == "?":
            continue
        try:
            image = image_of(module)
            main = match.untranslate(image, int(hexa, 16))
            ent = tab.get(module, {}).get(main) if main is not None else None
            out[cid] = (ent[4] if ent and len(ent) > 4 and ent[4] else "") or "sub_%s_%08X" % ("main" if module == "code.bin" else module, main or 0)
        except (Exception, SystemExit):  # noqa
            pass
    return out


INLINE_DEF = re.compile(r"\b([A-Za-z_]\w*)\s*\([^;{}]*\)\s*(?:const\s*)?(?::[^;{]*)?\{")
DECL = re.compile(r"\b([A-Za-z_]\w*)\s*\([^;{}]*\)\s*(?:const\s*)?;")


def header_index():
    """({base name: [header]} defined inline (with a body) in include/, {base name: [header]} declared only)"""
    defs, decls = collections.defaultdict(list), collections.defaultdict(list)
    for h in sorted((ROOT / "include").rglob("*.h")):
        try:
            t = h.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        rel = str(h.relative_to(ROOT))
        for m in INLINE_DEF.finditer(t):
            if m.group(1) not in ("if", "for", "while", "switch", "return", "sizeof"):
                defs[m.group(1)].append(rel)
        for m in DECL.finditer(t):
            decls[m.group(1)].append(rel)
    return defs, decls


def demangle(names):
    """{mangled: (class or '', base name)} via c++filt (one call)"""
    import subprocess
    mang = sorted(n for n in names if n.startswith("_Z"))
    out = {n: ("", n) for n in names if not n.startswith("_Z")}
    if mang:
        res = subprocess.run(["c++filt"], input="\n".join(mang), capture_output=True, text=True).stdout.splitlines()
        for n, d in zip(mang, res):
            q = d.split("(")[0]
            cls, _, base = q.rpartition("::")
            out[n] = (cls, base)
    return out


def matched_mains():
    """{module: {main address}} of matched functions (either game)"""
    out = collections.defaultdict(set)
    for v in ("as-rev2", "or-rev2"):
        try:
            with open(ROOT / "config" / v / "matched.csv", newline="") as f:
                for r in csv.DictReader(f):
                    mod, _, a = r["where"].rpartition(":")
                    out[mod or "code.bin"].add(int(a, 16))
        except (OSError, ValueError, KeyError):
            pass
    return out


def availability(agg, names):
    """{callee id: label}: what a fix can use. source = the callee is matched (its body is known C++);
    inline = a header defines it with a body; decl = a header declares it; ret = the game's callee only returns;
    none = nothing (a fix needs the callee decompiled first)"""
    import match
    defs, decls = header_index()
    dm = demangle({c["name"] or names.get(cid, "") for cid, c in agg.items()} - {""})
    mm = matched_mains()
    out = {}
    for cid, c in agg.items():
        name = c["name"] or names.get(cid, "")
        cls, base = dm.get(name, ("", name))
        module, _, hexa = cid.partition(":")
        lab = []
        if module != "?":
            try:
                image = image_of(module)
                at = int(hexa, 16)
                if image.word(at) in (0xE12FFF1E, 0xE1A0F00E):
                    lab.append("ret")
                main = match.untranslate(image, at)
                if main is not None and main in mm.get(module, ()):
                    lab.append("source")
            except (Exception, SystemExit):  # noqa
                pass
        if base in defs:
            lab.append("inline")
        elif base in decls:
            lab.append("decl")
        out[cid] = "+".join(lab) or "none"
    return out


TYPE_LINE = re.compile(r"^(const\s+)?(unsigned\s+)?(s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|int|char|short|long|float|double|bool|"
                       r"undefined\d?|uint|ushort|byte|M2C_UNK\d*|[A-Z]\w*)\b[\w\s\*]*\b\w+\s*(\[[^\]]*\])?(\s*=[^;]*)?;$")


def insert_variants(text, sym, call, decl, limit=12):
    """drafts with CALL put before each top-level statement of SYM's body and before its closing brace (a missing
    tail call); DECL once at file scope (deadgetter.variants' walk, no receiver needed)"""
    lines = text.split("\n")
    head = next((i for i, ln in enumerate(lines) if re.search(r"\b%s\s*\(" % re.escape(sym), ln)
                 and not ln.rstrip().endswith(";") and not ln.startswith("//")), None)
    if head is None:
        return []
    depth, out, opened = 0, [], False
    for i in range(head, len(lines)):
        s = lines[i].strip()
        closing = opened and depth == 1 and s.startswith("}") and lines[i].count("}") - lines[i].count("{") == 1 and not s.startswith("} else")
        if depth == 1 and opened and s and ((not s.startswith(("}", "else", "{", "//", "/*")) and not TYPE_LINE.match(s)) or closing):
            new = lines[:i] + ["    " + call + "  //retcall"] + lines[i:]
            out.append("\n".join(new[:head] + [decl + "  //retcall"] + new[head:]))
        depth += lines[i].count("{") - lines[i].count("}")
        opened = opened or "{" in lines[i]
        if opened and depth <= 0:
            break
    return out[:limit]


def trial(a, pairs, avail, step):
    """MISSING calls to return-only callees (Ghidra/m2c drop a call that does nothing; the game keeps the bl): each
    such site of an in-bounds draft gets the call put back before each top-level statement in turn; every variant is
    judged on both games (bestof.judge_pool: nice 19, memory-sized, already-judged texts skipped). Per callee: drafts
    closer / worse / same (words, then aligned). --offer: each draft's best closer variant goes to bestof (rule C)."""
    import match
    import calltax
    import bestof
    items, owner = [], []
    for r, rec in pairs:
        if not inbounds(rec):
            continue
        for cid, _, n in rec.get("missing") or []:
            if "ret" not in avail.get(cid, "") or a.callee and cid not in a.callee:
                continue
            module, _, hexa = cid.partition(":")
            image = image_of(module)
            name = calltax.game_name(image, module, int(hexa, 16))
            if not name:
                continue
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            sym = match.marker_symbol(r["path"], r["where"])
            if not sym:
                continue
            decl = 'extern "C" void %s(...);' % name if not re.search(r"\b%s\s*\(" % re.escape(name), text) else ""
            for v in insert_variants(text, sym, "%s();" % name, decl, a.max_variants):
                items.append((r["where"], sym, v))
                owner.append((cid, r))
    print("callfix trial: %d variants (%d drafts)" % (len(items), len({o[1]["where"] for o in owner})), file=sys.stderr)
    step("variants")
    if not items:
        return
    res = bestof.judge_pool(items, tag="retcall")
    step("judge")
    best = {}
    per = collections.defaultdict(collections.Counter)
    for (cid, r), it, j in zip(owner, items, res):
        if not j:
            continue
        al = bestof.ALIGNED.get((j[0], bestof._key(j[4])))
        try:
            od, oa = int(r["diffs"]), int(r.get("aligned") or 0)
        except ValueError:
            continue
        win = j[1] == "match" or (j[1] == "differ" and bestof.keeps(r, "retcall", j[1], j[2], al))
        k = (j[1] == "match", -(j[2] if j[1] == "differ" else 0), -(al if al is not None else 10 ** 6))
        if win and (r["where"] not in best or k > best[r["where"]][0]):
            best[r["where"]] = (k, j, cid, od, oa, al)
    for w, (k, j, cid, od, oa, al) in best.items():
        per[cid]["closer"] += 1
        per[cid]["words"] += od - (j[2] if j[1] == "differ" else 0)
        per[cid]["aligned"] += oa - (al or 0)
    tw = sum(c["words"] for c in per.values())
    ta = sum(c["aligned"] for c in per.values())
    print("callfix trial: %d drafts closer, %d words, %d aligned" % (len(best), tw, ta))
    for cid, c in sorted(per.items(), key=lambda kv: -kv[1]["words"])[:20]:
        print("  %-22s closer %3d  words %5d  aligned %5d" % (cid, c["closer"], c["words"], c["aligned"]))
    with open(G6 / "farm" / "callfix_trial.tsv", "w") as f:
        f.write("where\tcallee\told_diffs\tnew_status\tnew_diffs\told_aligned\tnew_aligned\n")
        for w, (k, j, cid, od, oa, al) in sorted(best.items()):
            f.write("%s\t%s\t%d\t%s\t%d\t%d\t%s\n" % (w, cid, od, j[1], j[2], oa, al))
    if a.offer and best:
        kept = bestof.offer([j for k, j, *_ in best.values()], "retcall")
        print("callfix trial: offered %d, kept %d" % (len(best), kept))
    step("offer")


# ---- g6t432: round 2 ----------------------------------------------------------------------------------------------
def source_map():
    """{(game csv address): (symbol, source path)} of matched functions (both games, first wins)"""
    out = {}
    for v in ("as-rev2", "or-rev2"):
        try:
            with open(ROOT / "config" / v / "matched.csv", newline="") as f:
                for r in csv.DictReader(f):
                    out.setdefault(r["where"].lower(), (r["symbol"], r["source"]))
        except (OSError, KeyError):
            pass
    return out


def func_def(text, base):
    """(start line index, end line index, defining text) of the top-level definition of BASE in TEXT, or None"""
    lines = text.split("\n")
    rx = re.compile(r"(?:^|[\s\*&:])%s\s*\(" % re.escape(base))
    for i, ln in enumerate(lines):
        if ln[:1] in " \t#/}" or not rx.search(ln) or ln.rstrip().endswith(";"):
            continue
        depth, opened = 0, False
        for j in range(i, len(lines)):
            depth += lines[j].count("{") - lines[j].count("}")
            opened = opened or "{" in lines[j]
            if opened and depth <= 0:
                return i, j, "\n".join(lines[i:j + 1])
    return None


def callee_source(cid, base, smap):
    """(prelude lines, inline definition text, source path) of a matched callee, or None. The prelude = the
    callee file's #include / extern / #define lines above the definition."""
    import match
    module, _, hexa = cid.partition(":")
    mh = re.search(r"_([0-9A-Fa-f]{6,8})$", base)
    main = int(mh.group(1), 16) if mh else None
    if main is None:
        try:
            main = match.untranslate(image_of(module), int(hexa, 16))
        except (Exception, SystemExit):  # noqa
            return None
    if main is None:
        return None
    for key in ("0x%08x" % main, "%s:0x%08x" % (module.lower(), main)):
        if key in smap:
            break
    else:
        return None
    sym, path = smap[key]
    try:
        text = (ROOT / path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return None
    d = func_def(text, sym) or func_def(text, base)
    if not d:
        return None
    body = re.sub(r"\b%s\b" % re.escape(sym), base, d[2]) if sym != base else d[2]
    if "{" not in body or body.count("\n") > 40 or "//!" in body:
        return None
    used = set(re.findall(r"[A-Za-z_]\w*", body))
    pre = []
    for ln in text.split("\n")[:d[0]]:
        if ln[:1] in " \t/}" or not ln.strip():
            continue
        ids = set(re.findall(r"[A-Za-z_]\w*", ln.replace("include", " ")))
        if ln.startswith("#include") and "types.h" in ln or (ln.startswith(("#include", "extern", "#define")) or ln.rstrip().endswith(";")) and \
                not ln.startswith(("//", "typedef", "struct", "class")) and ids & used - {"extern", "C", "u8", "u32", "s32", "void", "s16", "u16", "f32"} - set(re.findall(r"[A-Za-z_]\w*", base)):
            pre.append(ln)
    body = re.sub(r"^(extern\s+\"C\"\s+|static\s+)?", lambda m: (m.group(0).replace("static ", "") + "inline "), body, count=1)
    return pre, body, path


def inline_variant(text, sym, name, base, pre, body):
    """the draft with the callee's header prototype / extern declaration dropped and its body defined inline before SYM"""
    lines = [ln for ln in text.split("\n")
             if not re.match(r'\s*#include\s+"[^"]*\b%s\.h"' % re.escape(name), ln)
             and not (re.search(r"\b%s\s*\(" % re.escape(base), ln) and ln.rstrip().endswith(";") and ln[:1] not in " \t")]
    have = set(lines)
    head = next((i for i, ln in enumerate(lines) if re.search(r"\b%s\s*\(" % re.escape(sym), ln)
                 and not ln.rstrip().endswith(";") and not ln.startswith("//")), None)
    if head is None:
        return None
    add = [ln for ln in pre if ln not in have] + [body, ""]
    return "\n".join(lines[:head] + add + lines[head:])


def judge_cached(items, tag):
    """bestof.judge on a memory-sized thread pool (nice 19 children) with a result cache keyed by where + text hash, so a
    rerun of the same variants reports the same table (judge_pool skips what bestof saw and returns None for it)"""
    import hashlib
    from concurrent.futures import ThreadPoolExecutor
    import bestof
    import poolsize
    cp = G6 / "cache" / "sweep" / "callfix_judge.json"
    try:
        cache = json.load(open(cp))
    except (OSError, ValueError):
        cache = {}
    ks = [hashlib.sha1((it[0] + "\0" + it[2]).encode()).hexdigest() for it in items]
    todo = [i for i, k in enumerate(ks) if k not in cache]
    if todo:
        n = poolsize.workers(300, items=len(todo), share=0.25)
        with ThreadPoolExecutor(n) as ex:
            for i, r in zip(todo, ex.map(lambda i: bestof.judge([items[i]], tag)[0], todo)):
                cache[ks[i]] = list(r) if r else None
        json.dump(cache, open(cp, "w"))
    return [tuple(cache[k]) if cache.get(k) else None for k in ks]


def trial_inline(a, pairs, agg, avail, names, step):
    """EXTRA calls to matched callees (armcc inlined them at these sites; the game keeps the out-of-line copy too):
    the callee's matched body becomes an inline definition in each user draft (the effect of a header definition:
    every user judged before/after, extra sites and plain users alike); per callee closer/worse words over all
    users; --offer gives each draft's best closer variant to bestof (rule C, origin callinl)."""
    import bestof
    smap = source_map()
    dm = demangle({c["name"] or names.get(cid, "") for cid, c in agg.items()} - {""})
    cands = {}
    for cid, c in agg.items():
        if c["xs"] > c["ms"] and "source" in avail.get(cid, "") and (not a.callee or cid in a.callee):
            nm = c["name"] or names.get(cid, "")
            base = dm.get(nm, ("", nm))[1]
            cs = callee_source(cid, base, smap) if base and not dm.get(nm, ("", ""))[0] else None
            if cs:
                cands[cid] = (nm, base) + cs
    print("callfix inline: %d of %d extra source callees have a free-function body" % (
        len(cands), sum(1 for cid, c in agg.items() if c["xs"] > c["ms"] and "source" in avail.get(cid, ""))), file=sys.stderr)
    import match
    items, owner = [], []
    nusers = collections.Counter()
    for r, rec in pairs:
        if not inbounds(rec):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        sym = None
        for cid, (nm, base, pre, body, path) in cands.items():
            if nusers[cid] >= a.max_users or not re.search(r"\b%s\b" % re.escape(base), text) or base in body.split("{")[0] and False:
                continue
            if sym is None:
                sym = match.marker_symbol(r["path"], r["where"]) or ""
            if not sym:
                break
            v = inline_variant(text, sym, nm, base, pre, body)
            if v and v != text:
                nusers[cid] += 1
                items.append((r["where"], sym, v))
                owner.append((cid, r))
    print("callfix inline: %d variants (%d drafts)" % (len(items), len({o[1]["where"] for o in owner})), file=sys.stderr)
    step("variants")
    if not items:
        return
    res = judge_cached(items, "callinl")
    step("judge")
    per = collections.defaultdict(collections.Counter)
    best = {}
    for (cid, r), it, j in zip(owner, items, res):
        if not j:
            per[cid]["failed"] += 1
            continue
        try:
            od, oa = int(r["diffs"]), int(r.get("aligned") or 0)
        except ValueError:
            continue
        al = bestof.ALIGNED.get((j[0], bestof._key(j[4])))
        nd = 0 if j[1] == "match" else j[2] if j[1] == "differ" else None
        if nd is None:
            per[cid]["failed"] += 1
            continue
        per[cid]["judged"] += 1
        per[cid]["words"] += od - nd          # positive = closer
        per[cid]["aligned"] += oa - (al if al is not None else oa)
        per[cid]["closer" if nd < od else "worse" if nd > od else "same"] += 1
        win = j[1] == "match" or (j[1] == "differ" and bestof.keeps(r, "callinl", j[1], j[2], al))
        k = (j[1] == "match", -nd, -(al if al is not None else 10 ** 6))
        if win and nd < od and (r["where"] not in best or k > best[r["where"]][0]):
            best[r["where"]] = (k, j, cid, od, oa, al)
    with open(G6 / "farm" / "callfix_inline.tsv", "w") as f:
        f.write("callee\tname\tsource\tusers\tcloser\tworse\tsame\tfailed\twords_gain\taligned_gain\theader_change\n")
        for cid, c in sorted(per.items(), key=lambda kv: -kv[1]["words"]):
            nm, base, pre, body, path = cands[cid]
            f.write("%s\t%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s\n" % (cid, base, path, c["judged"], c["closer"], c["worse"], c["same"], c["failed"],
                    c["words"], c["aligned"], "yes" if c["words"] > 0 and c["worse"] <= c["closer"] else "no"))
    tw = sum(c["words"] for c in per.values() if c["words"] > 0)
    print("callfix inline: %d callees net closer (header candidates: %d), %d drafts closer by per-draft best, %d words" % (
        sum(1 for c in per.values() if c["words"] > 0), sum(1 for c in per.values() if c["words"] > 0 and c["worse"] <= c["closer"]),
        len(best), sum(od - (j[2] if j[1] == "differ" else 0) for k, j, cid, od, oa, al in best.values())))
    if a.offer and best:
        kept = bestof.offer([j for k, j, *_ in best.values()], "callinl")
        print("callfix inline: offered %d, kept %d" % (len(best), kept))
    step("offer")


TOK = re.compile(r"0[xX][0-9A-Fa-f]+|\d+\.?\d*[fF]?|[A-Za-z_]\w*|->|<<|>>|[=!<>+\-*/&|^]=|&&|\|\||\+\+|--|\S")
TYPEISH = re.compile(r"^(u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|int|char|short|long|float|double|bool|void|unsigned|signed|const|Unk_\w+|M2C_UNK\w*)$")


def split_stmts(body):
    """top-level ';' statements of a brace-free body -> list of token lists, or None when control flow / nesting shows"""
    if re.search(r"\b(if|for|while|switch|do|else|goto|case)\b|[{}]", body):
        return None
    return [TOK.findall(s) for s in body.split(";") if s.strip()]


def callee_shape(text):
    """(return type words, name, [param names], [stmt token lists]) of a one-function source text, or None"""
    m = re.match(r"\s*((?:extern\s+\"C\"\s+)?(?:inline\s+)?[\w\s\*&:<>]*?)\b([A-Za-z_]\w*)\s*\(([^)]*)\)\s*(?:const\s*)?\{(.*)\}\s*$", text, re.S)
    if not m:
        return None
    ret, name, params, body = m.groups()
    names = []
    for p in [x for x in params.split(",") if x.strip() and x.strip() != "void"]:
        mm = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$", p)
        if not mm or "..." in p:
            return None
        names.append(mm.group(1))
    st = split_stmts(body)
    if not st or len(st) > 3:
        return None
    while st and st[-1] == ["return"]:
        st.pop()
    if not st:
        return None
    return ret.replace('extern "C"', "").replace("inline", "").strip(), name, names, st


def unify(ct, dt, params, bind, i=0, j=0):
    """callee tokens CT against draft tokens DT (from i, j): a parameter binds a balanced draft token span (1-8 tokens,
    consistently), type words may differ between two type words, everything else must be equal. Returns True/False;
    BIND holds the parameter -> text on success"""
    if i == len(ct):
        return j == len(dt)
    c = ct[i]
    if c in params:
        if c in bind:
            n = len(bind[c])
            return dt[j:j + n] == bind[c] and unify(ct, dt, params, bind, i + 1, j + n)
        depth = 0
        for n in range(1, min(8, len(dt) - j) + 1):
            tk = dt[j + n - 1]
            depth += tk in "([" and 1 or tk in ")]" and -1 or 0
            if depth < 0:
                break
            if depth == 0:
                bind[c] = dt[j:j + n]
                if unify(ct, dt, params, bind, i + 1, j + n):
                    return True
                del bind[c]
        return False
    if j >= len(dt):
        return False
    d = dt[j]
    if c == d or (TYPEISH.match(c) and TYPEISH.match(d)):
        return unify(ct, dt, params, bind, i + 1, j + 1)
    return False


def spell_variants(text, sym, shape, decl):
    """drafts with SYM's statements that spell the callee out longhand replaced by the call"""
    ret, name, params, stmts = shape
    lines = text.split("\n")
    head = next((i for i, ln in enumerate(lines) if re.search(r"\b%s\s*\(" % re.escape(sym), ln)
                 and not ln.rstrip().endswith(";") and not ln.startswith("//")), None)
    if head is None:
        return []
    # statements of the body, each remembered with its (first line, last line) so the replacement is line based
    depth, opened, cur, spans = 0, False, [], []
    start = None
    for i in range(head, len(lines)):
        ln = lines[i]
        code = ln.split("//")[0]
        if depth == 1 and opened and code.strip() and start is None and not code.strip().startswith("}"):
            start = i
        depth += code.count("{") - code.count("}")
        opened = opened or "{" in code
        if depth == 1 and opened and start is not None and code.rstrip().endswith(";") and start is not None:
            spans.append((start, i)); start = None
        if opened and depth <= 0:
            break
    toks = [TOK.findall(" ".join(l.split("//")[0] for l in lines[a:b + 1]).replace(";", " ")) for a, b in spans]
    out = []
    k = len(stmts)
    isret = ret not in ("void", "")
    for s in range(0, len(spans) - k + 1):
        bind = {}
        ok = all(unify(stmts[j][:-1] if False else stmts[j], toks[s + j], set(params), bind) for j in range(k))
        if ok and len(bind) == len(params):
            call = "%s(%s);" % (name, ", ".join(" ".join(bind[p]) for p in params))
            if stmts[-1][:1] == ["return"]:
                call = "return " + call
            a, b = spans[s][0], spans[s + k - 1][1]
            ind = re.match(r"\s*", lines[a]).group(0)
            orig = " ".join(x.strip() for x in lines[a:b + 1])
            new = lines[:a] + [ind + call + "  //callspell @ " + orig] + lines[b + 1:]
            new = new[:head] + [x + "  //callspell" for x in decl.split("\n")] + new[head:] if decl else new
            out.append("\n".join(new))
    return out


def trial_spell(a, pairs, agg, avail, names, step):
    """MISSING calls to matched callees whose body is 1-3 plain statements: the draft's statements that spell the
    body out longhand (same tokens, parameters bound to one draft token each) become the call; judged on both games,
    per callee closer/worse words; --offer: each draft's best closer variant to bestof (rule C, origin callspell)."""
    import bestof
    import match
    smap = source_map()
    dm = demangle({c["name"] or names.get(cid, "") for cid, c in agg.items()} - {""})
    cands = {}
    for cid, c in agg.items():
        if c["ms"] and "source" in avail.get(cid, "") and (not a.callee or cid in a.callee):
            nm = c["name"] or names.get(cid, "")
            cls, base = dm.get(nm, ("", nm))
            cs = callee_source(cid, base, smap) if base and not cls else None
            if not cs:
                continue
            shape = callee_shape(cs[1])
            if shape:
                head = cs[1].split("{")[0].replace("inline ", "").strip()
                cands[cid] = (base, shape, cs[0], head + ";")
    nm_ = sum(1 for cid, c in agg.items() if c["ms"] and "source" in avail.get(cid, ""))
    print("callfix spell: %d of %d missing source callees have a 1-3 statement body" % (len(cands), nm_), file=sys.stderr)
    byname = {}
    for cid, v in cands.items():
        byname.setdefault(v[0], cid)
    wanted = {}
    for cid in cands:
        for w in agg[cid]["dm"]:
            wanted.setdefault(w, []).append(cid)
    items, owner = [], []
    for r, rec in pairs:
        if r["where"] not in wanted or not inbounds(rec):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        sym = match.marker_symbol(r["path"], r["where"])
        if not sym:
            continue
        for cid in wanted[r["where"]]:
            base, shape, pre, decl = cands[cid]
            have = re.search(r"\b%s\s*\(" % re.escape(base), text)
            vs = spell_variants(text, sym, shape, "" if have else "\n".join([p for p in pre if p not in text] + [decl]))
            for v in vs[:a.max_variants]:
                items.append((r["where"], sym, v))
                owner.append((cid, r))
    print("callfix spell: %d variants (%d drafts)" % (len(items), len({o[1]["where"] for o in owner})), file=sys.stderr)
    step("variants")
    if not items:
        return
    res = judge_cached(items, "callspell")
    step("judge")
    per = collections.defaultdict(collections.Counter)
    best = {}
    for (cid, r), it, j in zip(owner, items, res):
        if not j:
            per[cid]["failed"] += 1
            continue
        try:
            od, oa = int(r["diffs"]), int(r.get("aligned") or 0)
        except ValueError:
            continue
        al = bestof.ALIGNED.get((j[0], bestof._key(j[4])))
        nd = 0 if j[1] == "match" else j[2] if j[1] == "differ" else None
        if nd is None:
            per[cid]["failed"] += 1
            continue
        per[cid]["judged"] += 1
        per[cid]["words"] += od - nd
        per[cid]["closer" if nd < od else "worse" if nd > od else "same"] += 1
        k = (j[1] == "match", -nd, -(al if al is not None else 10 ** 6))
        if nd < od and (r["where"] not in best or k > best[r["where"]][0]):
            best[r["where"]] = (k, j, cid, od, oa, al)
    with open(G6 / "farm" / "callfix_spell.tsv", "w") as f:
        f.write("callee\tname\tjudged\tcloser\tworse\tsame\tfailed\twords_gain\n")
        for cid, c in sorted(per.items(), key=lambda kv: -kv[1]["words"]):
            f.write("%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\n" % (cid, cands[cid][0], c["judged"], c["closer"], c["worse"], c["same"], c["failed"], c["words"]))
    print("callfix spell: %d drafts closer, %d words" % (len(best), sum(od - (j[2] if j[1] == "differ" else 0) for k, j, cid, od, oa, al in best.values())))
    if a.offer and best:
        kept = bestof.offer([j for k, j, *_ in best.values()], "callspell")
        print("callfix spell: offered %d, kept %d" % (len(best), kept))
    step("offer")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--where", nargs="*")
    ap.add_argument("--top", type=int, default=25)
    ap.add_argument("--out", default=str(G6 / "farm" / "callfix.tsv"))
    ap.add_argument("--cache", default=str(G6 / "cache" / "sweep" / "callfix_cache.json"))
    ap.add_argument("--trial", action="store_true", help="judge the top header changes before/after")
    ap.add_argument("--offer", action="store_true", help="with --trial: offer per-draft winners to bestof")
    ap.add_argument("--callee", nargs="*", help="with --trial: only these callee ids (module:RRRRRRRR)")
    ap.add_argument("--inline", action="store_true", help="g6t432: judge the matched extra callees defined inline in their users")
    ap.add_argument("--spell", action="store_true", help="g6t432: longhand copies of a missing matched callee become the call")
    ap.add_argument("--max-users", type=int, default=30)
    ap.add_argument("--max-variants", type=int, default=12)
    a = ap.parse_args()
    t0 = time.time()
    tl = [t0]

    def step(name):
        tl.append(time.time())
        print("  %-10s %.1f s" % (name, tl[-1] - tl[-2]), file=sys.stderr)
    pairs = collect(a, step)
    agg = aggregate(pairs)
    modules = {cid.partition(":")[0] for cid in agg if not cid.startswith("?:")}
    counts = game_callcounts(modules, G6 / "cache" / "sweep" / "callfix_bl.pkl")
    step("blscan")
    sizes = {cid: game_size(cid) for cid in agg}
    names = game_names([cid for cid, c in agg.items() if not c["name"]])
    step("sizes")
    avail = availability(agg, names)
    step("avail")
    rows = write_tsv(a.out, agg, counts, sizes, names)
    av = collections.Counter()
    for cid, c in rows:
        side = "extra" if c["xs"] > c["ms"] else "missing"
        av["%s %s sites" % (side, avail[cid])] += c["xs"] if side == "extra" else c["ms"]
        av["%s %s aligned" % (side, avail[cid])] += c["xal"] if side == "extra" else c["mal"]
    for k in sorted(av):
        print("  avail %-34s %d" % (k, av[k]))
    hyp = collections.Counter()
    for cid, c in rows:
        h = hypothesis(cid, c, counts, sizes)
        hyp[h + " sites"] += c["xs"] + c["ms"]
        hyp[h + " callees"] += 1
    n = sum(1 for r, rec in pairs if rec.get("extra"))
    m = sum(1 for r, rec in pairs if rec.get("missing"))
    print("callfix: %d drafts, %d with extra calls (%d sites), %d with missing (%d sites), %d callees" % (
        len(pairs), n, sum(c["xs"] for c in agg.values()), m, sum(c["ms"] for c in agg.values()), len(agg)))
    for k in sorted(hyp):
        print("  %-28s %d" % (k, hyp[k]))
    for cid, c in rows[:a.top]:
        print("  %-22s %-40s size %4d gcalls %5d  extra %4d/%4d fns al %6d  missing %4d/%4d fns al %6d  %s" % (
            cid, (c["name"] or names.get(cid, ""))[:40], sizes.get(cid, 0), counts.get(cid, 0), c["xs"], c["xf"], c["xal"],
            c["ms"], c["mf"], c["mal"], hypothesis(cid, c, counts, sizes)))
    if a.trial:
        trial(a, pairs, avail, step)
    if a.inline:
        trial_inline(a, pairs, agg, avail, names, step)
    if a.spell:
        trial_spell(a, pairs, agg, avail, names, step)
    step("report")
    print("callfix: %.1f s" % (time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
