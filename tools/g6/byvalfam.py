"""byvalfam (g6t1043): census of by-value small-struct argument families, generalising g6t1037's Field36 pair.

A family is a callee whose GAME call sites pass 2-4 consecutive argument registers rK..rK+n-1 loaded from consecutive
words of ONE base (ldr rX,[rB,#o]; ldr rX+1,[rB,#o+4] / ldm rB,{..} / ldrd), at (nearly) every call site. The window
is the straight-line code before each bl (stops at a branch, a call or 16 words). Register copies (mov rA,rB) and
hoisted loads are followed; a base written between the loads is a new base (versioned registers).
Ranked by in-work-scope differ callers x aligned (cache/sweep/best.tsv) and compared with our prototype's r0-r3
slots (gamemeaning.callee_slots): 'short' = our prototype counts fewer registers than the game's call sites load.
Output: cache/byvalfam/families.tsv (+ sites.tsv). Read-only over game words; no compiles.
Usage: python3 -I tools/g6/byvalfam.py [--min-sites 2] [--frac 0.8] [--top 40] [--modules REGEX]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
ROOT = HERE.parent.parent
OUT = Path(f"{_G6_ROOT}/cache/byvalfam")


def is_call(w):
    return (w & 0x0F000000) == 0x0B000000 and (w >> 28) != 0xF or (w >> 25) == 0x7D


def barrier(w):
    """a word that ends straight-line code (branch, return, register call, pc write)"""
    if (w & 0x0E000000) == 0x0A000000 or (w >> 25) == 0x7D:
        return True
    if (w & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30):
        return True
    cls = (w >> 25) & 7
    if cls == 4 and (w >> 20) & 1 and (w >> 15) & 1:
        return True
    if cls in (0, 1, 2, 3) and ((w >> 12) & 0xF) == 15 and not (cls in (0, 1) and 8 <= ((w >> 21) & 0xF) <= 11):
        return True
    return False


def written(w):
    """registers word W writes (best effort; unknown data-processing forms count their Rd)"""
    cond = w >> 28
    if cond == 0xF:
        return set()
    cls = (w >> 25) & 7
    if cls == 4:                                    # ldm/stm
        regs = {r for r in range(16) if w >> r & 1}
        out = set(regs) if (w >> 20) & 1 else set()
        if (w >> 21) & 1:
            out.add((w >> 16) & 0xF)
        return out
    if cls in (2, 3):                               # ldr/str
        if cls == 3 and (w >> 4) & 1:
            return {(w >> 12) & 0xF, (w >> 16) & 0xF}  # media: be conservative
        out = {(w >> 12) & 0xF} if (w >> 20) & 1 else set()
        if (w >> 21) & 1 or not (w >> 24) & 1:
            out.add((w >> 16) & 0xF)
        return out
    if cls in (0, 1):
        if cls == 0 and (w & 0x90) == 0x90:          # multiply / extra load-store
            if (w & 0x60) == 0:
                if (w >> 23) & 1:
                    return {(w >> 12) & 0xF, (w >> 16) & 0xF}
                return {(w >> 16) & 0xF}
            op = (w >> 5) & 3
            out = set()
            if (w >> 20) & 1:
                out.add((w >> 12) & 0xF)
            elif op == 2:                            # ldrd
                out |= {(w >> 12) & 0xF, ((w >> 12) & 0xF) + 1}
            if (w >> 21) & 1 or not (w >> 24) & 1:
                out.add((w >> 16) & 0xF)
            return out
        opc = (w >> 21) & 0xF
        if 8 <= opc <= 11:
            if (w & 0x0FB00000) in (0x01000000, 0x01400000) or (w & 0x0FF000F0) == 0x01200000:
                return {(w >> 12) & 0xF}            # mrs-like
            return set()
        return {(w >> 12) & 0xF}
    if cls == 6 or cls == 7:                        # coprocessor: vmov core regs
        if (w & 0x0F100F10) == 0x0E100A10:
            return {(w >> 12) & 0xF}
        if (w & 0x0FE00FD0) == 0x0C500B10 or (w & 0x0FE00FD0) == 0x0C500A10:
            return {(w >> 12) & 0xF, (w >> 16) & 0xF}
        return set()
    return set()


def reads(w):
    """core registers word W reads as DATA (stored registers, data-processing operands; a load/store base is not a use:
    the Field36 owner is the base of its own +0x7C load and still the r2 argument)"""
    cls = (w >> 25) & 7
    if w >> 28 == 0xF:
        return set()
    if cls == 4:
        return set() if (w >> 20) & 1 else {r for r in range(16) if w >> r & 1}
    if cls in (2, 3):
        return set() if (w >> 20) & 1 else {(w >> 12) & 0xF}
    if cls in (0, 1):
        opc = (w >> 21) & 0xF
        out = set()
        if opc not in (13, 15):
            out.add((w >> 16) & 0xF)
        if cls == 0:
            out.add(w & 0xF)
            if (w >> 4) & 1:
                out.add((w >> 8) & 0xF)
        if cls == 0 and (w & 0x90) == 0x90 and (w & 0x60):
            return set() if (w >> 20) & 1 or (w & 0x60) == 0x40 else {(w >> 12) & 0xF}   # ldrh/ldrd: none; strh/strd: Rd
        return out
    if cls in (6, 7) and (w & 0x0F100F10) == 0x0E000A10:
        return {(w >> 12) & 0xF}                    # vmov s, r
    return set()


def arg_values(ws, i):
    """symbolic values of r0-r3 at the call ws[i]: ('ld', base, off) for a word load from a versioned base"""
    j = i - 1
    while j >= 0 and i - j <= 16 and not barrier(ws[j]) and not is_call(ws[j]):
        j -= 1
    ver = [0] * 16
    val = {}
    n = [0]

    def cur(r):
        return val.get(r, ("in", r, ver[r]))

    def fresh():
        n[0] += 1
        return ("x", n[0])

    used = set()        # ids of load values read again before the call: a struct-copy temp (stm), not an argument
    for w in ws[j + 1:i]:
        for r in (() if (w & 0x0FEF0FF0) == 0x01A00000 else reads(w)):     # mov rA,rB moves the value, not a use
            if r in val and val[r][0] == "ld":
                used.add(id(val[r]))
        cond = w >> 28
        cls = (w >> 25) & 7
        new = {}
        if cond == 0xE and cls == 2 and (w >> 20) & 1 and not (w >> 22) & 1 and (w >> 24) & 1 and not (w >> 21) & 1:
            rn, rd, imm = (w >> 16) & 0xF, (w >> 12) & 0xF, w & 0xFFF
            if rn != 15:
                new[rd] = ("ld", cur(rn), imm if (w >> 23) & 1 else -imm)
        elif cond == 0xE and (w & 0x0E1000F0) == 0x000000D0 and (w >> 24) & 1 and not (w >> 21) & 1 and (w >> 22) & 1:
            rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF       # ldrd imm
            imm = ((w >> 4) & 0xF0) | (w & 0xF)
            imm = imm if (w >> 23) & 1 else -imm
            if rd % 2 == 0 and rn != 15:
                new[rd] = ("ld", cur(rn), imm)
                new[rd + 1] = ("ld", cur(rn), imm + 4)
        elif cond == 0xE and cls == 4 and (w >> 20) & 1 and not (w >> 15) & 1:
            rn = (w >> 16) & 0xF
            regs = [r for r in range(16) if w >> r & 1]
            p, u = (w >> 24) & 1, (w >> 23) & 1
            if u:
                base = 4 if p else 0
                for k, r in enumerate(regs):
                    new[r] = ("ld", cur(rn), base + 4 * k)
        elif cond == 0xE and (w & 0x0FEF0FF0) == 0x01A00000:
            new[(w >> 12) & 0xF] = cur(w & 0xF)
        for r in written(w):
            if r not in new:
                new[r] = fresh()
        for r, v in new.items():
            ver[r] += 1
            val[r] = v
    return [("x", -1) if id(v) in used else v for v in (cur(r) for r in range(4))]


def runs(vals):
    """(first register, count, offset, kind) of the longest run of >=2 consecutive-word loads from one base ('seq'),
    else a word load followed by its own base in the next register ('own': g6t1037's Field36 pair {owner->f, owner})"""
    best = None
    k = 0
    while k < 4:
        v = vals[k]
        if v[0] != "ld":
            k += 1
            continue
        m = k + 1
        while m < 4 and vals[m][0] == "ld" and vals[m][1] == v[1] and vals[m][2] == v[2] + 4 * (m - k):
            m += 1
        if m - k >= 2 and (best is None or m - k > best[1]):
            best = (k, m - k, v[2], "seq")
        k = m
    if best is None:
        for k in range(3):
            if vals[k][0] == "ld" and vals[k + 1] == vals[k][1]:
                return (k, 2, vals[k][2], "own")
    return best


def pc_key(k):
    """paramcount key of a census callee key ('0x00123456' / 'Mod:0x00001234'), None for unresolved imports"""
    m = re.match(r"^(?:(\w+):)?0x([0-9A-F]{8})$", k)
    if not m:
        return None
    return "%s:%X" % (m.group(1) or "code.bin", int(m.group(2), 16))


def draft_args(path, addr):
    """argument counts of the draft's calls to the sub_ name of ADDR, or None (no file / no call)"""
    if addr is None:
        return None
    import gamemeaning as gm
    try:
        t = gm._strip_comments(open(path, errors="replace").read())
    except OSError:
        return None
    out = []
    for m in re.finditer(r"(?<![\w:])sub_(?:\w+_)?%08X\s*\(" % addr, t):
        line = t[t.rfind("\n", 0, m.start()) + 1:m.start()]
        pre = line.strip()
        if pre and not pre.startswith("return") and re.fullmatch(r"[\w:<>\s*&\"]+", pre):
            continue        # a declaration (extern "C" T *sub_X(...);), not a call
        a = gm.call_args(t, m.end() - 1)
        if a is not None:
            out.append(len(a))
    return out or None


def callee_key(image, t, match):
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    if image.name != "code.bin" and image.in_code(t) and image.word(t) == 0xE51FF004:
        r = image.reloc(t + 4)
        if r and r[0] == "name":
            return "imp:" + str(r[1][0]), None
        if r and r[0] == "far":
            src, tag, add = r[1]
            try:
                if src == "|static|":
                    image, t = _image("code.bin", image.version), match.static_tag(tag) + add
                else:
                    image = _image(src + ".cro", image.version)
                    image.reloc(0)
                    t = image._cro.tag(tag) + add
            except Exception:
                return "far:%s:%s" % (src, tag), None
            return callee_key(image, t, match)
    main = match.untranslate(image, t)
    if main is None:
        return None, None
    return ("%s:0x%08X" % (mod, main) if mod != "code.bin" else "0x%08X" % main), (image, t)


_images = {}


def _image(name, version):
    import config
    if (name, version) not in _images:
        _images[(name, version)] = config.Image(name, version)
    return _images[(name, version)]


def scan(scope, match):
    """{callee: [(caller, run or None, call address)]}, {(callee, caller): caller-side target main address}, functions"""
    sites = collections.defaultdict(list)       # callee -> [(caller, run or None)]
    addr_of = {}
    local = {}      # (callee, caller) -> the caller-side target's main address (stub or direct): the draft's sub_ name
    nfun = 0
    for where in scope:
        try:
            image, addr, mn = match.locate(where)
        except Exception:
            continue
        ws = match.game_words(image, addr, mn)
        nfun += 1
        for i, w in enumerate(ws):
            if not is_call(w):
                continue
            t = match.branch_target(w, addr + 4 * i)
            k, it = callee_key(image, t, match)
            if k is None:
                continue
            if it:
                addr_of[k] = it
            sites[k].append((where, runs(arg_values(ws, i)), addr + 4 * i))
            local[(k, where)] = match.untranslate(image, t)
    return dict(sites), local, nfun


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--min-sites", type=int, default=2)
    ap.add_argument("--frac", type=float, default=0.8)
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--modules", default="")
    ap.add_argument("--rescan", action="store_true", help="ignore the scan cache (cache/byvalfam/scan.pickle)")
    a = ap.parse_args()
    t0 = time.time()
    import match
    import workscope
    import gamemeaning as gm
    mre = re.compile(a.modules)
    with (ROOT / "config/scope.tsv").open() as f:
        scope = [r["where"] for r in csv.DictReader(f, delimiter="\t") if r["mode"] == "arm" and mre.match(r["where"])]
    best = {}
    with open(f"{_G6_ROOT}/cache/sweep/best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            best[r["where"]] = r
    import pickle
    cache = OUT / ("scan%s.pickle" % ("_" + re.sub(r"\W", "_", a.modules) if a.modules else ""))
    if cache.exists() and not a.rescan:
        sites, local, nfun = pickle.loads(cache.read_bytes())
    else:
        sites, local, nfun = scan(scope, match)
        OUT.mkdir(parents=True, exist_ok=True)
        cache.write_bytes(pickle.dumps((sites, local, nfun)))
    t1 = time.time()
    fams = []
    pcount = gm._paramcount()
    for k, ss in sites.items():
        if len(ss) < a.min_sites:
            continue
        # the callee's register words (paramcount slots + abipieces extra; 'use' = its own entry reads): a run past
        # them is a stale register (DllField 0xBC1A8: r2/r3 left from an ldm struct copy, callee takes r0+r1)
        pk = pc_key(k)
        e = pcount.get(pk) if pk else None
        if not e or e.get("vararg"):
            continue
        rw = min(4, gm._abipieces().regwords(pk, e))
        if e.get("use") is not None:
            rw = min(rw, int(e["use"]))
        ss = [(c, r if r and r[0] + r[1] <= rw else None, at) for c, r, at in ss]
        sig = collections.Counter((r[0], r[1], r[3]) for _, r, _ in ss if r)
        if not sig:
            continue
        (first, cnt, kind), hit = sig.most_common(1)[0]
        frac = hit / len(ss)
        if frac < a.frac:
            continue
        offs = collections.Counter(r[2] for _, r, _ in ss if r and (r[0], r[1], r[3]) == (first, cnt, kind))
        callers = sorted({c for c, r, _ in ss if r and (r[0], r[1], r[3]) == (first, cnt, kind)})
        work = [c for c in callers if workscope.in_work_scope(c)]
        diff = [c for c in work if best.get(c, {}).get("status") == "differ"]
        al = sum(int(best[c]["aligned"] or 0) for c in diff)
        slots = "%s/%s/%s" % (e.get("src"), e.get("slots", e.get("count")), e.get("use", "-"))
        need = first + cnt - gm._abipieces().extra(pk)     # a typed pair is one draft argument (f36pair)
        short = "member" if e.get("member") else "-"
        dshort = dok = dnone = 0
        dal = 0
        for c in diff:
            got = draft_args(best[c]["path"], local.get((k, c)))
            if got is None:
                dnone += 1
            elif min(got) < need:
                dshort += 1
                dal += int(best[c]["aligned"] or 0)
            else:
                dok += 1
        fams.append(dict(draft="%d/%d/%d" % (dshort, dok, dnone), short_aligned=dal,callee=k, sites=len(ss), hit=hit, regs="r%d-r%d%s" % (first, first + cnt - 1, "" if kind == "seq" else "/own"),
                         offs=",".join("%d:%d" % x for x in offs.most_common(3)), callers=len(callers),
                         work=len(work), differ=len(diff), aligned=al, slots=slots, proto=short,
                         score=len(diff) * al))
    fams.sort(key=lambda d: (-d["short_aligned"], -d["aligned"]))
    OUT.mkdir(parents=True, exist_ok=True)
    cols = ["callee", "sites", "hit", "regs", "offs", "callers", "work", "differ", "aligned", "slots", "proto", "score", "draft", "short_aligned"]
    with open(OUT / "families.tsv", "w") as f:
        f.write("\t".join(cols) + "\n")
        for d in fams:
            f.write("\t".join(str(d[c]) for c in cols) + "\n")
    with open(OUT / "sites.tsv", "w") as f:
        for k, ss in sites.items():
            for c, r, at in ss:
                f.write("%s\t%s\t%08X\t%s\n" % (k, c, at, "r%d+%d\t%d\t%s" % r if r else "-\t-"))
    print("byvalfam: %d functions, %d callees, %d families (%d short), %.1f s scan + %.1f s rank" % (
        nfun, len(sites), len(fams), sum(1 for d in fams if d["short_aligned"]), t1 - t0, time.time() - t1))
    print("\t".join(cols))
    for d in fams[:a.top]:
        print("\t".join(str(d[c]) for c in cols))


if __name__ == "__main__":
    main()
