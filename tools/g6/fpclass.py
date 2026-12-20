"""fpclass: minimal honest class headers and destructor bodies for the d0early classes that have
no header (tools/g6/fpdtors.py "gen" mode).

The D1 of such a class is decoded (as-rev2 image, straight-line code only): the vtable store
into [this], and every call whose argument is this or this+N:
  - the callee is the D1 of a class we know (vtables.csv slot 0): offset 0 -> that class is the
    BASE, offset N -> a MEMBER of that class at +N (padded to N with sizeof expressions);
  - any other callee: an out-of-line function taking a pointer, called from the body with this or
    the address of a byte member at +N (f_<Module>_<addr> / sub_<addr>, as the other sources).
The header declares the base, the members found, ~X() and the vf2..vfN slots of the vtable (the
count comes from vtables.csv). Nothing else is known, so nothing else is written.
decode() returns (calls, why): why is the reason it gave up (counted by fpdtors).
"""
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
import config
import capstone

VER = "as-rev2"
_md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
SAVE = "pu" + "sh"


class World:
    def __init__(self):
        self.fn = {}          # (module, main) -> row
        self.byrev = {}       # (module, rev2 start) -> main
        with open(ROOT / "config" / VER / "functions.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["main"]:
                    self.fn[(r["module"], int(r["main"], 16))] = r
                    self.byrev[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
        self.img = {}
        self.slot0 = {}       # (module, main) -> class (D1 of the class)
        self.nslots = {}      # (module, class) -> slot count
        with open(ROOT / "config" / "as-v1.4" / "vtables.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["top"] != "0":
                    continue
                k = (r["module"], r["class"])
                self.nslots[k] = max(self.nslots.get(k, 0), int(r["slot"]) + 1)
                if r["slot"] == "0":
                    m, _, a = r["target"].rpartition(":")
                    if m == r["module"] and re.fullmatch(r"[0-9A-Fa-f]+", a):
                        self.slot0.setdefault((m, int(a, 16)), r["class"])

    def image(self, mod):
        if mod not in self.img:
            self.img[mod] = config.Image(mod, VER)
        return self.img[mod]

    def insns(self, mod, main):
        r = self.fn[(mod, main)]
        img = self.image(mod)
        s, b = int(r["start"], 16), int(r["body"])
        return list(_md.disasm(img.data[s - img.base: s - img.base + b], s))

    def callee(self, mod, rev2):
        return self.byrev.get((mod, rev2))


def fname(mod, main):
    return f"sub_{main:08X}" if mod == "code.bin" else f"f_{mod}_{main:08X}"


def decode(w, mod, main):
    """-> ([(main of callee, offset)], why)"""
    try:
        ins = w.insns(mod, main)
    except KeyError:
        return None, "no function row"
    regs = {0: 0}                # reg -> offset from this
    consts = set()
    calls = []
    vptr = False
    for i in ins:
        mn, op = i.mnemonic, i.op_str
        if mn == SAVE:
            continue
        if mn in ("pop", "ldm", "ldmia") and "pc" in op:
            break
        if mn == "pop" and "lr" in op:
            continue
        if mn == "b" and op.startswith("#"):          # a tail call
            if 0 not in regs:
                return None, "call without this"
            c = w.callee(mod, int(op[1:], 0))
            if c is None:
                return None, "call to an import/unknown"
            calls.append((c, regs[0]))
            break
        if mn == "bx" and op == "lr":
            break
        m = re.fullmatch(r"r(\d+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]", op) if mn == "ldr" else None
        if m:
            consts.add(int(m.group(1)))
            regs.pop(int(m.group(1)), None)
            continue
        m = re.fullmatch(r"r(\d+), r(\d+)", op) if mn == "mov" else None
        if m:
            s = int(m.group(2))
            if s not in regs:
                return None, "mov of a non-this"
            regs[int(m.group(1))] = regs[s]
            continue
        m = re.fullmatch(r"r(\d+), r(\d+), #(0x[0-9a-f]+|\d+)", op) if mn in ("add", "sub") else None
        if m:
            s = int(m.group(2))
            if s not in regs:
                return None, "add of a non-this"
            v = int(m.group(3), 0)
            regs[int(m.group(1))] = regs[s] + (v if mn == "add" else -v)
            continue
        m = re.fullmatch(r"r(\d+), \[r(\d+)\](?:, #(0x[0-9a-f]+|\d+))?", op) if mn == "str" else None
        if m:
            d, b = int(m.group(1)), int(m.group(2))
            if d in consts and regs.get(b) == 0 and not vptr:
                vptr = True
                if m.group(3):
                    regs[b] = regs[b] + int(m.group(3), 0)
                continue
            return None, "str that is not the vptr"
        if mn == "bl":
            tgt = int(op.lstrip("#"), 0)
            if 0 not in regs:
                return None, "call without this"
            c = w.callee(mod, tgt)
            if c is None:
                return None, "call to an import/unknown"
            calls.append((c, regs[0]))
            continue
        return None, f"insn {mn} {op}"
    if not vptr:
        return None, "no vptr store"
    return calls, ""


def hooked(w, mod, d0):
    """the D0 frees through the hook in front of the object (ldr rX, [r0, #-8]!: the inlined
    operator delete of Unk_HookedBlock classes, code.bin only)."""
    if mod != "code.bin":
        return False
    try:
        return any(i.mnemonic == "ldr" and re.fullmatch(r"r\d+, \[r0, #-8\]!", i.op_str) for i in w.insns(mod, d0))
    except KeyError:
        return False


def deltarget(w, mod, d0):
    """name of the function the D0 tail-calls when it is not the global operator delete (code.bin
    only; rev2 0x002FF8C0 is _ZdlPv): the class has its own operator delete calling it."""
    if mod != "code.bin":
        return None
    try:
        ins = w.insns(mod, d0)
    except KeyError:
        return None
    for i in reversed(ins):
        if i.mnemonic == "b" and i.op_str.startswith("#"):
            t = int(i.op_str[1:], 0)
            main = w.callee(mod, t)
            return fname(mod, main) if main is not None and t != 0x2FF8C0 else None
    return None


def header(cls, mod, w, base, members, hook=False, dele=None):
    """text of include/<cls>.h; members: [(off, kind, type or None)] sorted."""
    g = cls.upper()
    out = [f"// minimal class: what the destructor touches (tools/g6/fpclass.py); {mod}",
           f"#ifndef {g}_H", f"#define {g}_H", ""]
    if base:
        out.append(f'#include "{base}.h"')
    for _, kind, t in members:
        if kind == "class":
            out.append(f'#include "{t}.h"')
    if hook:
        out += ['#include "Unk_HookedBlock.h"', "", "void sub_0030182C(void *);"]
    if dele:
        out += [f"void {dele}(void *);"]
    out += ['#include "types.h"', "", f"class {cls}" + (f" : public {base}" if base else "") + " {", "public:",
            f"    virtual ~{cls}();"]
    if hook:
        out += ["    static void operator delete(void *p) {",
                "        Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;",
                "        if (b->m_hook)", "            b->m_hook(b);", "        else", "            sub_0030182C(b);", "    }"]
    for n in range(2, w.nslots.get((mod, cls), 2)):
        out.append(f"    virtual void vf{n}();")
    if dele:
        out += [f"    static void operator delete(void *p) {{ {dele}(p); }}"]
    end = 4                          # the vptr; a base that is generated has nothing else (build checks)
    for off, kind, t_ in members:
        if off > end:
            out.append(f"    u8 pad_{off:X}[0x{off - end:X}];")
        if kind == "class":
            out.append(f"    {t_} m_{off:X};")
        else:
            out.append(f"    u8 m_{off:X}[4];")
            end = off + 4
    out += ["};", "", "#endif", ""]
    return "\n".join(out)


def build(w, mod, cls, d1, known=()):
    """-> dict(members, base, body, decls, needs) or a reason string."""
    calls, why = decode(w, mod, d1)
    if calls is None:
        return why
    base, members, body, decls, needs = None, [], [], [], []
    kinds = []
    for c, off in calls:
        k = w.slot0.get((mod, c))
        if k and k != cls:
            kinds.append("c")
            if off == 0 and base is None:
                base = k
            elif off > 0 and not any(m[0] == off for m in members):
                members.append((off, "class", k))
            else:
                return "second base/member at one offset"
            needs.append(k)
        else:
            kinds.append("f")
            fn = fname(mod, c)
            decls.append(f"void {fn}(void *);")
            if off == 0:
                body.append(f"    {fn}(this);")
            else:
                if not any(m[0] == off for m in members):
                    members.append((off, "bytes", None))
                body.append(f"    {fn}(m_{off:X});")
    members.sort()
    # pads are plain constants (ILP32: vptr 4 + 4-byte byte members): that needs a base whose
    # size we know (a generated one, vptr only) and a class-typed member only as the last one
    if members and base and base in known:
        return "base of unknown size before a member"
    if any(m[1] == "class" for m in members[:-1]):
        return "class-typed member before another member"
    if "f" in kinds and "c" in kinds:
        return "plain call mixed with class dtors"
    if base and calls[-1][1] != 0:
        return "base destroyed before a member"
    return dict(members=members, base=base, body=body, decls=decls, needs=needs)


def patch_header(text, cls, hook, dele):
    """an existing header of the class with its own operator delete added (None when it has one
    already or the destructor line is not found)."""
    if "operator delete" in text:
        return None
    m = re.search(rf"^([ \t]*)virtual ~{cls}\s*\(\s*\)\s*;[^\n]*\n", text, re.M)
    g = re.search(r"^#define \w+\n", text, re.M)
    if not m or not g:
        return None
    if hook:
        pre = '\n#include "Unk_HookedBlock.h"\nvoid sub_0030182C(void *);\n'
        body = ("    static void operator delete(void *p) {\n        Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;\n"
                "        if (b->m_hook)\n            b->m_hook(b);\n        else\n            sub_0030182C(b);\n    }\n")
    else:
        pre = f"\nvoid {dele}(void *);\n"
        body = f"    static void operator delete(void *p) {{ {dele}(p); }}\n"
    text = text[:m.end()] + body + text[m.end():]
    return text[:g.end()] + pre + text[g.end():]
