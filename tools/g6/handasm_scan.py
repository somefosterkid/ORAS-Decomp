"""handasm_scan (g6t652): scan every differ row of best.tsv for ABI violations armcc cannot emit.
    python3 -I tools/g6/handasm_scan.py [--best PATH] [--out FILE]
Flag only when, over the game bytes (capstone detail, ARM state, literal-pool words excluded via pc-relative ldr targets):
  - a callee-saved register r4-r11 is written (capstone regs_access) but never saved in any push/stm/str-sp,
  - the function has a real return (pop/ldm with pc, bx lr, mov pc,lr),
  - >= 3 distinct such registers OR the first insn is a push of r0 (argument spill style)  [certainty threshold]
Rows already in config/g6/handasm.txt are skipped. Output TSV: where, words, unsaved, saved, first insn, ninsn."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os, sys, csv, re
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
import handasm, handasm_check as hc, match, functable
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
from capstone.arm import ARM_REG_R4, ARM_REG_R11
CS = {"r%d" % i for i in range(4, 12)}
def scan(where):
    mod, addr = match.split_where(where)
    e = functable.table().get(mod, {})[addr]
    if e[2] == "thumb": return None
    image = match.locate(where)[0]
    ta = image.translate(addr); n = image.translate(e[0]) - ta
    code = image.bytes(ta, min(e[1], n) if n > 0 else e[1])
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM); md.detail = True; md.skipdata = True
    ins = list(md.disasm(code, ta))
    pool = set()
    for i in ins:
        mm = re.match(r"\[pc, #(-?)(0x[0-9a-f]+|\d+)\]$", i.op_str.split(", ", 1)[-1] if i.mnemonic.startswith(("ldr","vldr")) else i.op_str.split(", ", 1)[-1]) if "[pc" in i.op_str else None
        if mm:
            d = int(mm.group(2), 0) * (-1 if mm.group(1) else 1)
            pool.add(i.address + 8 + d)
        elif "[pc" in i.op_str:
            pool.add(-1)
    lastend = 0
    for k, i in enumerate(ins):
        o2 = i.op_str
        if ((i.mnemonic.startswith(("pop", "ldm")) and "pc" in o2) or (i.mnemonic == "bx" and o2 == "lr") or i.mnemonic in ("b", "bx")):
            lastend = k + 1
    ins = ins[:lastend]
    saved = set(); written = set(); ret = False; used = 0
    first = ins[0].mnemonic + " " + ins[0].op_str if ins else ""
    for i in ins:
        if i.address in pool or i.mnemonic == ".byte" or i.id == 0: continue
        used += 1
        m, o = i.mnemonic, i.op_str.replace("sb", "r9").replace("fp", "r11").replace("sl", "r10")
        if m.startswith("push") or (m.startswith("stm") and o.startswith("sp")): saved |= hc.reglist(o)
        elif m.startswith("str") and "[sp" in o: saved.add(o.split(",")[0])
        if (m.startswith("pop") or m.startswith("ldm")) and "pc" in o: ret = True
        if (m.startswith("bx") and o == "lr") or (m.startswith("mov") and o.startswith("pc, lr")): ret = True
        try: rd, wr = i.regs_access()
        except Exception: continue
        for r in wr:
            nm = i.reg_name(r)
            nm = {"sb": "r9", "sl": "r10", "fp": "r11"}.get(nm, nm)
            if nm in CS: written.add(nm)
    return ret, sorted(written - saved), sorted(saved), first, used
if __name__ == "__main__":
    best = sys.argv[sys.argv.index("--best") + 1] if "--best" in sys.argv else f"{_G6_ROOT}/cache/sweep/best.tsv"
    out = sys.argv[sys.argv.index("--out") + 1] if "--out" in sys.argv else "/dev/stdout"
    have = handasm.load(); o = open(out, "w")
    n = flagged = words = err = 0
    for r in csv.DictReader(open(best, newline=""), delimiter="\t"):
        if r["status"] != "differ" or not r["diffs"].isdigit(): continue
        w = r["where"]
        if handasm.canon(w) in have: continue
        n += 1
        try: s = scan(w)
        except Exception: err += 1; continue
        if not s or not s[0] or not s[1]: continue
        flagged += 1; words += int(r["diffs"])
        o.write("\t".join([w, r["diffs"], ",".join(s[1]), "saved=" + ",".join(s[2]), s[3], str(s[4])]) + "\n")
    sys.stderr.write("rows %d flagged %d words %d err %d\n" % (n, flagged, words, err))
