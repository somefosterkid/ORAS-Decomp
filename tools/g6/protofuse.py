"""protofuse (g6t894, tool:protoinfer): a callee prototype fused from the game's OWN asm evidence, for the drafters.
Ghidra's ARM signatures for the hard-float game do not model VFP arguments: of 800 code.bin/CRO callees with float
evidence that have a Ghidra signature, 470 lack the f32 parameters (Ghidra fills the gap with stray r2/r3 words,
often typed as class pointers) and 64 return int/void where every call site reads s0. m2c then drafts the call with
core-register arguments the game never sets and drops the s0..sN moves. Evidence, all from the game's code:
  vfp      config/g6/vfp_callees.tsv (vfpproto.sites): the s registers every call site sets before the bl (unanimous)
           and whether every site reads s0 after it (float return)
  own      fparams.table(): the highest s0-s15 the callee reads before writing (a lower bound)
  count    config/g6/paramcount.json: the core-register parameter count (max of call sites and callee reads, or the
           matched head)
  int      config/g6/intparams.tsv (--write-int, ptrevidence.decide over ALL callers + the callee body): r0-r3
           parameters Ghidra types as pointers where every game site that tells passes a small constant / loaded
           byte or half and none a pointer, and the callee never derefs it -> s32 (drafts then pass the literal
           without an int->pointer cast, which no port-ready draft may hold)
fuse(key, ret, ps, var) -> (ret, ps, notes): when the evidence float count exceeds the f32 parameters of ps, the core
parameters (non-float ones) are cut to the paramcount count and f32 parameters appended (hard-float: floats take
s0.. in order, independent of r0-r3); a float return replaces an int/void one. Conflicts (vfp and own disagree,
core count above Ghidra's) keep the evidence-backed minimum and are listed by the CLI. f64 / variadic / 64-bit
pair signatures are left alone. G6_PROTOFUSE=0: off (m2c_draft.protos).
  python3 -I tools/g6/protofuse.py [--list N]       # census: how many Ghidra signatures change, conflicts
"""
import functools
import csv, json, re, signal, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]

_EV = {}
FLT = re.compile(r"^\s*(?:const\s+)?(?:f32|float)\s*$")
WIDE = re.compile(r"\b(?:f64|double|[su]64)\b")
INTRET = {"void", "s32", "u32", "int", "uint", "undefined4"}


def evidence():
    """{"Module:MAINHEX": (nfloat or None, own nfloat or None, float_return)}: cached per process"""
    if "e" in _EV:
        return _EV["e"]
    out = {}
    try:
        for r in csv.DictReader(open(ROOT / "config/g6/vfp_callees.tsv", encoding="utf-8"), delimiter="\t"):
            m, _, a = r["where"].rpartition(":")
            out["%s:%X" % (m, int(a, 16))] = [int(r["nfloat"] or 0), None, r["float_return"] not in ("", "0")]
    except (OSError, KeyError, ValueError):
        pass
    try:
        import fparams
        for k, n in fparams.table().items():
            out.setdefault(k, [None, None, False])[1] = int(n)
    except Exception:
        pass
    _EV["e"] = {k: tuple(v) for k, v in out.items()}
    return _EV["e"]


INTP = ROOT / "config/g6/intparams.tsv"


def intparams():
    """{"Module:MAINHEX": {idx}} of config/g6/intparams.tsv"""
    if "i" not in _EV:
        d = {}
        try:
            for ln in INTP.read_text().splitlines()[1:]:
                k, i = ln.split("\t")[:2]
                d.setdefault(k, set()).add(int(i))
        except (OSError, ValueError):
            pass
        _EV["i"] = d
    return _EV["i"]


def _nfloat(key):
    """(evidence float parameter count, conflict text or '') for a paramcount-style key"""
    e = evidence().get(key)
    if not e:
        return 0, ""
    v, own, _ = e
    if v is None:
        return own or 0, ""
    if own is not None and own != v:
        # call sites set k contiguous s registers; the callee's own entry reads are a lower bound: a callee that reads
        # past what every caller sets is a call-site scan that stopped early -> the larger, listed
        return max(v, own), "vfp %d own %d" % (v, own)
    return v, ""


def nfloat(key):
    """_nfloat, raised to the float arguments the callee's own code was proven to read (config/g6/sigcheck.tsv)"""
    nf, conf = _nfloat(key)
    hit = checked().get((key, "f32"))
    if hit and hit[1] > nf:
        return hit[1], "sigcheck: " + hit[2]
    return nf, conf


@functools.lru_cache(maxsize=None)
def checked():
    import sigcheck
    return sigcheck.read_table()


def fuse(key, ret, ps, var, pc=None):
    """(ret, ps, notes) with the game's float parameters / float return (see module doc); ps unchanged when the
    evidence says nothing more"""
    notes = []
    ints = intparams().get(key, ())
    if ints and any(i < len(ps) and "*" in ps[i] for i in ints):
        ps = ["s32" if i in ints and "*" in p else p for i, p in enumerate(ps)]
        notes.append("int %s" % ",".join(map(str, sorted(ints))))
    if var or any(WIDE.search(p) for p in ps) or (pc and pc.get("wide")):
        return ret, ps, notes
    nf, conf = nfloat(key)
    if conf:
        notes.append(conf)
    have = sum(1 for p in ps if FLT.match(p))
    if nf > have:
        core = [p for p in ps if not FLT.match(p)]
        if pc and pc.get("src") in ("matched", "call", "use", "home"):
            n = int(pc.get("count", len(core)))
            if n < len(core):
                notes.append("core %d->%d" % (len(core), n))
                core = core[:n]
            elif n > len(core):
                notes.append("core %d<%d" % (len(core), n))
                core = core + ["s32"] * (n - len(core))
        ps = core + ["f32"] * nf
        notes.append("f32 %d->%d" % (have, nf))
    e = evidence().get(key)
    if e and e[2] and ret.strip() in INTRET:
        notes.append("ret %s->f32" % ret.strip())
        ret = "f32"
    return ret, ps, notes


class _Slow(Exception):
    pass


def write_int():
    """intparams.tsv from ptrevidence.decide for every r0-r3 pointer parameter of every Ghidra signature"""
    import ptrevidence as PE, m2c_draft as M
    t0 = time.time()
    idx = PE.sites_index()
    full = PE._callers
    # the first 60 call sites per callee (ptrevidence.ret_kind's cap is 40): hot callees have thousands, each one a
    # reparse of the caller (argfill.game), and the 60 already show any pointer use
    PE._callers = lambda i, m, a: full(i, m, a)[:60]
    rows, n, nf, slow = [], 0, 0, []

    def _alarm(*_):
        raise _Slow()
    signal.signal(signal.SIGALRM, _alarm)
    for r in csv.DictReader(open(ROOT / "config/as-rev2/functions.csv", encoding="utf-8")):
        if r["mode"] != "arm":
            continue
        mod, start = r["module"], int(r["start"], 16)
        main = int(r["main"] or r["start"], 16)
        nf += 1
        if nf % 5000 == 0:
            print("intparams: %d functions, %d params, %d integer, %.0f s" % (nf, n, len(rows), time.time() - t0), flush=True)
        s = M.gh_sig(mod, start)
        if not s or s[2]:
            continue
        sym = "sub_%s_%08X" % ("main" if mod == "code.bin" else mod, main)
        for i, p in enumerate(s[1][:4]):
            if "*" not in p:
                continue
            n += 1
            signal.setitimer(signal.ITIMER_REAL, 3.0)       # a pathological caller / use_at chain: no evidence
            try:
                d, cu, su = PE.decide(idx, sym, i)
            except _Slow:
                slow.append("%s:%d" % (sym, i))
                continue
            finally:
                signal.setitimer(signal.ITIMER_REAL, 0)
            if d == "integer use" and not su.get("ptr") and cu != "ptr" and su.get("int", 0) >= 1:
                rows.append("%s:%X\t%d\t%s\t%d\t%s" % (mod, main, i, p, su["int"], cu or "-"))
    PE._callers = full
    INTP.write_text("key\tidx\tghidra\tint_sites\tcallee_use\n" + "".join(x + "\n" for x in rows))
    _EV.pop("i", None)
    print("intparams: %d of %d pointer params integer by the game, %d over 3 s skipped %s, %.1f s"
          % (len(rows), n, len(slow), " ".join(slow[:8]), time.time() - t0), flush=True)


def main():
    import argparse, collections
    ap = argparse.ArgumentParser()
    ap.add_argument("--list", type=int, default=0, help="print the first N changed signatures")
    ap.add_argument("--write-int", dest="write_int", action="store_true", help="(re)write config/g6/intparams.tsv")
    a = ap.parse_args()
    if a.write_int:
        write_int()
    t0 = time.time()
    import m2c_draft as M
    pcj = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    c = collections.Counter()
    shown = 0
    for r in csv.DictReader(open(ROOT / "config/as-rev2/functions.csv", encoding="utf-8")):
        mod, start = r["module"], int(r["start"], 16)
        key = "%s:%X" % (mod, int(r["main"] or r["start"], 16))
        if key not in evidence() and key not in intparams():
            continue
        s = M.gh_sig(mod, start)
        if not s:
            c["no ghidra sig"] += 1
            continue
        ret, ps, var = s
        r2, p2, notes = fuse(key, ret, ps, var, pcj.get(key))
        c["evidence"] += 1
        for n in notes:
            c[n.split()[0] + (" conflict" if n.startswith("vfp") else "")] += 1
        if (r2, p2) != (ret, ps):
            c["changed"] += 1
            if shown < a.list:
                shown += 1
                print("%s:0x%08X  %s(%s) -> %s(%s)  %s" % (mod, start, ret, ", ".join(ps), r2, ", ".join(p2), "; ".join(notes)))
    print(dict(c), "%.1f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
