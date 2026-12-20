"""ret2check (g6t926): callees that cannot return 64 bits, against paramcount's ret2 guess.

m2c_draft.protos (G6_RETW, g6t525) makes a callee u64 when >= 2 and >= 25% of the game's call sites read r1 after the
bl (paramcount.py ret2). The site counter is linear (a conditional write does not end the wait), so it also fires for
callees that never produce r1: hand VFP routines (code.bin:1452D4, a 3x4 matrix * vector: 18 of 64 sites counted) and
their import stubs in every module. A draft then declares u64 f(...) and reads the high word of a value that does not
exist. The callee's own body decides: an ARM body with no instruction writing r1, no svc, no call and no jump out of
itself leaves r1 as the caller passed it, so its result is at most r0 (return type from retuse, as before).
  never_r1(code, addr)   the body test (bytes, start address)
  table()                {paramcount key: via} read from config/g6/ret2_never.tsv (m2c_draft.protos; G6_RET2CHK=0: off)
  python3 -I tools/g6/ret2check.py write      # rebuild config/g6/ret2_never.tsv (3 s), print the census
"""
import csv, json, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
OUT = ROOT / "config" / "g6" / "ret2_never.tsv"
VER = "as-rev2"
_md = None
_tab = None
RET = ("pop", "ldm", "bx", "ldmia", "ldmib")


def never_r1(code, addr):
    """True when no path through the ARM body can change r1 (see the module text). Pool words that decode as an r1
    write or a call make it False: the old guess is kept."""
    global _md
    import capstone
    if _md is None:
        _md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM); _md.detail = True
    n = 0
    for i in _md.disasm(bytes(code), addr):
        n += 1
        m, ops = i.mnemonic, i.op_str
        base = m.split(".")[0]
        if base.startswith("svc") or (base.startswith("bl") and base not in ("bls", "blt", "blo", "ble")):
            return False                # a kernel call or a callee may set r1
        if base.startswith("bx"):
            if ops.strip() != "lr":
                return False
            continue
        if base.startswith("b") and ops.startswith("#"):
            t = int(ops[1:], 16)
            if not addr <= t < addr + len(code):
                return False
            continue
        first = ops.split(",")[0].strip()
        if first == "pc" and not base.startswith(("cmp", "tst", "teq", "cmn", "push", "str", "stm")):
            return False                # computed jump (import stub ldr pc, switch): not followed
        try:
            wr = i.regs_access()[1]
        except Exception:
            return False
        if capstone.arm.ARM_REG_R1 in wr:
            return False
    return n * 4 == len(code) & ~3 and n > 0


def table():
    global _tab
    if _tab is None:
        _tab = {}
        if OUT.exists():
            with open(OUT, newline="") as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    _tab[r["key"]] = r["via"]
    return _tab


def fires(v):
    return v.get("ret2", 0) >= 2 and v.get("ret2", 0) * 4 >= v.get("sites", 0) and v.get("src") != "matched"


def write():
    import match
    t0 = time.time()
    pcn = json.load(open(ROOT / "config" / "g6" / "paramcount.json"))
    fn, r2m = {}, {}
    for r in csv.DictReader(open(ROOT / "config" / VER / "functions.csv")):
        if r["main"]:
            fn["%s:%X" % (r["module"], int(r["main"], 16))] = r
            r2m[(r["module"], int(r["start"], 16))] = "%s:%X" % (r["module"], int(r["main"], 16))
    imp = {}
    for r in csv.DictReader(open(ROOT / "config" / VER / "imports.csv")):
        k = r2m.get((r["module"], int(r["stub"], 16))); t = r2m.get((r["tmodule"], int(r["target"], 16)))
        if k and t:
            imp[k] = t
    memo = {}

    def body_never(k):
        if k not in memo:
            r = fn.get(k)
            memo[k] = False
            if r and r["mode"] == "arm" and 0 < int(r["body"]) < 4096:
                try:
                    mod = r["module"]
                    image, addr, _ = match.locate(("%s:" % mod if mod != "code.bin" else "") + "0x%08X" % int(r["main"], 16))
                    memo[k] = never_r1(image.bytes(addr, int(r["body"])), addr)
                except Exception:
                    pass
        return memo[k]
    rows = []
    for k, v in sorted(pcn.items()):
        if not fires(v):
            continue
        t = imp.get(k)
        if t and body_never(t):
            rows.append((k, v["sites"], v["ret2"], "stub of " + t))
        elif not t and body_never(k):
            rows.append((k, v["sites"], v["ret2"], "own body"))
    with open(OUT, "w", newline="") as f:
        f.write("key\tsites\tret2\tvia\n")
        for x in rows:
            f.write("%s\t%d\t%d\t%s\n" % x)
    print("ret2 rule fires on %d unmatched callees; %d cannot return r1 (%d call sites); %.1f s; wrote %s" % (
        sum(1 for v in pcn.values() if fires(v)), len(rows), sum(x[1] for x in rows), time.time() - t0, OUT))
    for x in sorted(rows, key=lambda x: -x[1])[:12]:
        print("  %-28s sites %4d ret2 %4d  %s" % x)


if __name__ == "__main__":
    if sys.argv[1:] == ["write"]:
        write()
    else:
        print(__doc__)
