"""handasm_thunks (g6t652): CERTAIN hand-asm thunks. Prints where, words, unsaved regs, shape for rows from handasm_scan.py output
whose whole body is: str lr,[sp,#-4]! ; only mov/add/sub with immediates and bl ; pop {pc}  and that write r4-r11 (callee-saved) unsaved.
armcc never writes callee-saved registers without saving them, nor passes arguments in r5/r6/r11 around a call."""
import sys, os, re
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
import match, functable
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
for line in open(sys.argv[1]):
    f = line.rstrip("\n").split("\t"); w = f[0]
    if not f[4].startswith("str lr, [sp, #-4]!"): continue
    mod, addr = match.split_where(w); e = functable.table().get(mod, {})[addr]
    image = match.locate(w)[0]; ta = image.translate(addr)
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM); md.skipdata = True
    ins = list(md.disasm(image.bytes(ta, e[1]), ta))
    ok = len(ins) <= 12 and ins[-1].mnemonic == "pop" and ins[-1].op_str == "{pc}"
    shape = []
    for i in ins[1:-1]:
        if i.mnemonic == "bl": shape.append("bl")
        elif i.mnemonic in ("mov", "add", "sub", "mvn", "orr") and "#" in i.op_str and "[" not in i.op_str: shape.append(i.mnemonic)
        else: ok = False
    if ok and "bl" in shape: print(w, f[1], f[2], ".".join(shape), sep="\t")
