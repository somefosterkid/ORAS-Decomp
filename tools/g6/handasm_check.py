"""handasm_check (g6t539): the evidence behind config/g6/handasm.txt.
    python3 -I tools/g6/handasm_check.py cc WHERE...     first insn, regs saved, r4-r11 written without a save
    python3 -I tools/g6/handasm_check.py adc WHERE...    umull count, adds/adcs/adcs#0 style counts
(capstone over the game bytes; nothing is printed from game data beyond mnemonics)."""
import os, sys, re, csv
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
import match, functable
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
CS = {"r%d" % i for i in range(4, 12)}
def regs(op):
    return re.findall(r"\b(r\d+|fp|sl|ip|sp|lr|pc)\b", op.replace("fp","r11").replace("sl","r10"))
def analyse(where):
    mod, addr = match.split_where(where)
    t = functable.table().get(mod, {})
    e = t[addr]
    image = match.locate(where)[0]
    ta = image.translate(addr); n = image.translate(e[0]) - ta
    code = image.bytes(ta, n)
    thumb = e[2] == "thumb"
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB if thumb else CS_MODE_ARM); md.skipdata = True
    ins = list(md.disasm(code[:min(e[1], n)], ta))
    return ins, thumb, n
def reglist(op):
    m = re.search(r"\{(.*)\}", op)
    out = set()
    if not m: return out
    for p in m.group(1).split(","):
        p = p.strip().replace("fp","r11").replace("sl","r10").replace("sb","r9")
        if "-" in p:
            a, b = p.split("-"); out |= {"r%d" % i for i in range(int(a[1:]), int(b[1:]) + 1)}
        else: out.add(p)
    return out
def cc(where):
    ins, thumb, n = analyse(where)
    saved = set(); written_unsaved = set(); first = ins[0].mnemonic + " " + ins[0].op_str if ins else ""
    pops = False
    for i in ins:
        m, o = i.mnemonic, i.op_str
        o = o.replace("sb","r9")
        if m.startswith("push") or (m.startswith(("stmdb","stmfd","stm")) and o.startswith("sp")):
            saved |= reglist(o)
        elif m.startswith("str") and "[sp" in o:
            saved.add(o.split(",")[0].replace("fp","r11").replace("sl","r10"))
        elif m.startswith(("str",)) and o.endswith("[sp, #-4]!"):
            saved |= {o.split(",")[0]}
        # writes
        if m.split(".")[0].rstrip("s") in ("mov","add","sub","ldr","ldrb","ldrh","orr","and","eor","mul","mla","bic","lsl","lsr","asr","rsb","mvn","adc","sbc","uxtb","umull","smull","ldrsb","ldrsh","ldrd","uxth","sxth","sxtb","pkhbt","uqsub8","sel") or m.startswith(("mov","ldr","add","sub","vmov")) :
            d = o.split(",")[0].strip().replace("fp","r11").replace("sl","r10")
            if d in CS and d not in saved: written_unsaved.add(d)
    return first, sorted(saved), sorted(written_unsaved), len(ins)
def adc_chain(where):
    ins, thumb, n = analyse(where)
    um = sum(1 for i in ins if i.mnemonic.startswith(("umull","umlal","umaal")))
    trip = 0; adcs0 = 0
    L = [(i.mnemonic, i.op_str) for i in ins]
    for k in range(len(L) - 2):
        a, b, c = L[k], L[k+1], L[k+2]
        if a[0].startswith("adds") and b[0].startswith("adcs") and b[1].endswith("#0") and c[0].startswith("adc") and c[1].endswith("#0"):
            trip += 1
    for m, o in L:
        if m.startswith("adcs") and o.endswith("#0"): adcs0 += 1
    return um, trip, adcs0, len(ins)
if __name__ == "__main__":
    mode = sys.argv[1]
    for w in sys.argv[2:]:
        try:
            print(w, *(cc(w) if mode == "cc" else adc_chain(w)), sep="\t")
        except Exception as ex:
            print(w, "ERR", repr(ex)[:80], sep="\t")
