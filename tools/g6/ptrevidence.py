"""ptrevidence.py (g6t594): game-anchored pointer evidence for integer parameters of shared callee prototypes.

varext/landlint proto refuse "pointer into an int param without game pointer evidence" because config/g6/ptrparams.json
(protoinfer, g6t309) only held what the refused-rewrite voting happened to ask. This asks the GAME for every
(callee, parameter) a refused draft needed, from ALL callers and the callee body, never from the draft text:
  callee  protoinfer.use_at: r<IDX> (and its mov / add #k copies) is the base of ldr/str/ldm/stm, following in-function
          unconditional branches, or is passed in r0-r3 to a callee that does (4 levels); an index / shift / multiply
          operand -> integer
  sites   every bl / tail b to the callee in every game function (index parsed once, cached in
          $G6_ROOT/cache/ptrev/): r<IDX> holds sp+k, a pc-relative address or a code.bin literal-pool address ->
          pointer; a non-zero constant below 0x100000 -> integer
Pointer evidence and no integer evidence -> ptrparams.json (varext._retype_param then types the header's parameter void *;
never an int<->pointer cast).
  python3 -I tools/g6/ptrevidence.py [ptr_refused.json]     # prints the decision per (callee, idx), merges ptrparams.json
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, json, pickle, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import ramdir  # noqa: E402
import ledger, argfill, match, protoinfer as PI   # noqa: E402

CACHE = Path(f"{_G6_ROOT}/cache/ptrev")
PTRP = ROOT / "config" / "g6" / "ptrparams.json"


def sites_index():
    """{(module, callee address): [(where, instruction index)]} over every game function, parsed once and cached"""
    import config
    key = (config.CONFIG / "functions.csv").stat()
    f = ramdir.cache(CACHE / ("sites_%d_%d.pkl" % (key.st_size, int(key.st_mtime))))
    if f.exists():
        return pickle.loads(f.read_bytes())
    t = time.time(); idx = collections.defaultdict(list); n = 0
    for mod, fns in match.functable.table().items():
        for a, e in fns.items():
            if e[2] == "thumb":
                continue
            where = ("0x%08X" % a) if mod == "code.bin" else "%s:0x%08X" % (mod, a)
            g = argfill.game(where)
            if not g:
                continue
            n += 1
            for tk, ks in argfill.sites(g).items():
                idx[tk].extend((where, k) for k in ks)
            argfill._GAME.pop(where, None)    # memory: parsed once here, reparsed per query
    idx = dict(idx)
    CACHE.mkdir(parents=True, exist_ok=True)
    ledger.atomic(f, pickle.dumps(idx))
    print("ptrevidence: sites index %d functions, %d callees, %.1f s" % (n, len(idx), time.time() - t), flush=True)
    return idx


_STUBS = {}


def _callers(idx, mod, addr):
    """call sites of the function, through its import stubs: a stub (ldr pc, [pc, #-4]) and the code.bin function it
    reaches are one function, whoever of the 145 modules calls either"""
    import importmap
    # g6t1060: idx keys and draft names are MAIN offsets; key the stubs by their main offset too (by_main), a
    # target without a main address is left out (its Rev 2 address would name another function)
    if not _STUBS:
        for (m, a), v in importmap.by_main("as-rev2").items():
            if v[2] is not None:
                _STUBS.setdefault((v[0], v[2]), []).append((m, a))
    t = importmap.resolve_main(mod, addr)
    real = (t[0], t[2]) if t and t[2] is not None else (mod, addr)
    out = list(idx.get(real, ()))
    for k in [(mod, addr)] + _STUBS.get(real, []):
        out += idx.get(k, ())
    return out


_RET = {}


def ret_kind(idx, key):
    """'ptr' / 'int' / None: how the game's callers use r0 returned by the function KEY (after the bl: a load/store
    base -> pointer, index / shift / multiply operand -> integer), over up to 40 call sites, any integer use wins"""
    if key not in _RET:
        c = collections.Counter()
        for where, k in _callers(idx, key[0], key[1])[:40]:
            g = argfill.game(where)
            u = PI._use(g, 0, 1, k + 1) if g else None
            if u:
                c[u] += 1
        _RET[key] = None if c["int"] or not c["ptr"] else "ptr"
    return _RET[key]


def site_kinds(idx, sym, i):
    mod, addr = PI._key(sym)
    out = collections.Counter()
    for where, k in _callers(idx, mod or "code.bin", addr):
        g = argfill.game(where)
        v = argfill.value(g, k, i) if g else None
        if not v:
            continue
        if v[0] in ("sp", "pcrel") or (v[0] == "pool" and g["mod"] == "code.bin"):
            out["ptr"] += 1
        elif v[0] == "const" and v[1] and v[1] < 0x100000:
            out["int"] += 1
        elif v[0] == "param" and isinstance(v[1], int):     # the caller's own parameter: what its body does with it
            u = PI.use_at(where, v[1])
            if u:
                out[u] += 1
        elif v[0] == "ld" and v[1] in ("ldrh", "ldrb", "ldrsh", "ldrsb"):   # a loaded byte / half is an integer
            out["int"] += 1
        elif v[0] == "ret" and g:      # the register holds a callee's return value: pointer when the game uses that
            m, a = argfill._tkey(g, g["ins"][v[1]].target)      # return as one at its other call sites
            if ret_kind(idx, (m, a)) == "ptr":
                out["ptr"] += 1
    return out


def decide(idx, sym, i):
    cu = PI.callee_use(sym, i)
    su = site_kinds(idx, sym, i)
    ptr = cu == "ptr" or su["ptr"] > 0
    bad = cu == "int" or su["int"] > 0
    return ("pointer" if ptr and not bad else "integer use" if bad else "no game evidence"), cu, dict(su)


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else str(ROOT / "ptr_refused.json")
    t0 = time.time()
    # g6t778: only names protoinfer can key (sub_<mod>_<addr>); sub_main_002BBEC8_body / f_* crashed _key
    want = sorted({(n, i) for n, i, _c in json.load(open(src)) if PI.SYM.match(n)})
    idx = sites_index()
    old = json.load(open(PTRP)) if PTRP.exists() else {}
    dec = collections.Counter()
    for n, i in want:
        d, cu, su = decide(idx, n, i)
        dec[d] += 1
        print("%-34s %d %-17s callee %s sites %s" % (n, i, d, cu, su))
        if d == "pointer":
            old[n] = sorted(set(old.get(n, [])) | {i})
    PTRP.write_text(json.dumps(old, indent=0, sort_keys=True) + "\n")
    print("ptrevidence: %d (callee, idx): %s, %.1f s" % (len(want), dict(dec), time.time() - t0))


if __name__ == "__main__":
    main()
