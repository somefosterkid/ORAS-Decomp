"""newtabgen (g6t518): rebuild 'table[i] = new (heap) ClassN(args)' runs from the game's asm.

  python3 -I tools/g6/newtabgen.py WHERE [--out DIR] [--asm FILE]

Reads match.py show of WHERE, simulates mov/ldr-literal/str/strb/strh/stm per allocation
(bl operator new, r0 = size), and prints one entry per new-expression:
  table symbol, index, size, class (from the vtable stored at +0), member stores (offset, width, value).
--emit writes the C++ draft (one new-expression per entry, in game order).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, subprocess, sys, argparse, json

NEW = "sub_001235A8"
INS = re.compile(r"^([0-9A-F]{8})  ([0-9A-F]{8})  (\S+)\s*(.*)$")
LIT = re.compile(r"^([0-9A-F]{8})  [0-9A-F]{8}  -> ([0-9A-F]{8})\s*;\s*v1\.4 ([0-9A-F]{8}) (\S+)")
LITV = re.compile(r"^([0-9A-F]{8})  ([0-9A-F]{8})\s*$")


def show(where, words=6000):
    return subprocess.run([sys.executable, "-I", "tools/match.py", "show", where, str(words)],
                          capture_output=True, text=True).stdout


def parse(text):
    ins, lits = [], {}
    for ln in text.splitlines():
        m = LIT.match(ln)
        if m:
            lits[int(m.group(1), 16)] = ("sym", m.group(4))
            continue
        m = INS.match(ln)
        if m:
            a = int(m.group(1), 16)
            ins.append((a, m.group(3), m.group(4).split(";")[0].strip(), ln))
            lits.setdefault(a, ("word", int(m.group(2), 16)))
    return ins, lits


def imm(s):
    s = s.strip().lstrip("#")
    return int(s, 0)


A_DEST = re.compile(r"^(mov|mvn|ldr|add|sub)")
COND = ("eq", "ne", "hs", "lo", "mi", "pl", "hi", "ls", "ge", "lt", "gt", "le", "cs", "cc")


def base(op):
    for c in COND:
        for b in ("str", "strb", "strh", "ldr", "mov", "stm", "add"):
            if op == b + c:
                return b
    return op


def run(ins, lits):
    reg, ents, cur, end = {}, [], None, None
    defat = {}   # register -> address of its last definition
    skip = None  # an unconditional forward b over a mid-function literal pool
    for a, op, args, ln in ins:
        if skip is not None:
            if a < skip:
                continue
            skip = None
        if op == "b" and args.startswith("#") and int(args[1:], 16) > a:
            skip = int(args[1:], 16)
            continue
        if A_DEST.match(op) and args:
            defat[args.split(",")[0].strip()] = a
        o = base(op)
        A = [x.strip() for x in re.split(r",(?![^\[{]*[\]}])", args)] if args else []
        if op.startswith("pop") or (op == "bx" and A == ["lr"]):
            break
        if op == "bl" and NEW in ln:
            if cur:
                ents.append(cur)
            cur = {"size": reg.get("r0"), "stores": {}, "heapreg": reg.get("r1"), "at": a}
            reg["r0"] = ("obj",)
            continue
        if op == "bl":
            return None, "other call at %08X" % a
        if o == "mov" and A[1].startswith("#"):
            reg[A[0]] = ("k", imm(A[1]))
        elif o == "mov":
            reg[A[0]] = reg.get(A[1], ("reg", A[1]))
        elif o == "ldr" and A[1].startswith("[pc, #"):
            off = imm(A[1].split(",")[1].rstrip("]"))
            reg[A[0]] = lits.get(a + 8 + off, ("?",))
        elif o == "ldr" and "[sp" in A[1]:
            reg[A[0]] = ("arg",)
        elif o == "add" and reg.get(A[1]) == ("obj",):
            reg[A[0]] = ("objoff", imm(A[2]))
        elif o in ("str", "strb", "strh"):
            m = re.match(r"\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]", A[1])
            if not m:
                return None, "store form %08X %s" % (a, args)
            b, off = m.group(1), int(m.group(2), 0) if m.group(2) else 0
            v = reg.get(A[0], ("reg", A[0]))
            w = {"str": 4, "strb": 1, "strh": 2}[o]
            if reg.get(b) == ("obj",) and cur is not None:
                cur["stores"][off] = (w, v)
                if defat.get(A[0], 1 << 32) < cur["at"]:
                    cur.setdefault("pre", set()).add(off)
            elif reg.get(b, ("?",))[0] == "objoff" and cur is not None:
                cur["stores"][reg[b][1] + off] = (w, v)
            elif A[0] == "r0" and cur is not None and reg.get(b, ("?",))[0] == "sym":
                cur["table"], cur["index"] = reg[b][1], off
                ents.append(cur)
                cur = None
            else:
                return None, "store elsewhere %08X %s" % (a, args)
        elif o == "stm" or op.startswith("stm"):
            b = A[0].rstrip("!")
            rl = [r.strip() for r in A[1].strip("{}").split(",")]
            st = 0 if reg.get(b) == ("obj",) else (reg[b][1] if reg.get(b, ("?",))[0] == "objoff" else None)
            if st is None or cur is None:
                return None, "stm elsewhere %08X" % a
            for i, r in enumerate(rl):
                cur["stores"][st + 4 * i] = (4, reg.get(r, ("reg", r)))
        elif op in ("cmp", "nop", "beq", "bne") or op.startswith("push"):
            pass
        elif o == "mov" or op in ("moveq",):
            pass
        else:
            return None, "op %s at %08X" % (op, a)
    if cur:
        ents.append(cur)
    return ents, None


FIELD = re.compile(r"^\s+(u8|s8|u16|s16|u32|s32|int|bool)\s+m_([0-9a-f]+);")
HANDMARK = "// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)"


def header_of(mod, cls):
    import os
    for p in ("include/%s/%s.h" % (mod, cls), "include/%s.h" % cls):
        if os.path.exists(p):
            return p
    return None


def ctor_patch(path, cls, offs, write):
    """add 'Cls() {}' and 'Cls(T a, ...) : m_X(a) ... {}' (inline: the game inlines it after the null test)"""
    tx = open(path).read()
    if re.search(r"\b%s\(\s*\w" % cls, tx):
        return "has"
    fields = {}
    for ln in tx.splitlines():
        m = FIELD.match(ln)
        if m:
            fields[int(m.group(2), 16)] = m.group(1)
    if any(o not in fields for o in offs):
        return "nofield"
    ps = ", ".join("%s a%x" % (fields[o], o) for o in offs)
    ini = ", ".join("m_%x(a%x)" % (o, o) for o in offs)
    add = "    %s() {}\n    explicit %s(%s) : %s {}\n" % (cls, cls, ps, ini) if len(offs) == 1 else \
          "    %s() {}\n    %s(%s) : %s {}\n" % (cls, cls, ps, ini)
    new = tx.replace("class %s {\npublic:\n" % cls, "class %s {\npublic:\n%s" % (cls, add), 1)
    if new == tx:
        return "noclass"
    if new.startswith("// typeinfer: generated"):
        new = HANDMARK + new[new.index("\n"):]
    if write:
        open(path, "w").write(new)
    return "ok"


def field_types(path):
    out = {}
    for ln in open(path).read().splitlines():
        m = FIELD.match(ln)
        if m:
            out[int(m.group(2), 16)] = m.group(1)
    return out


def lit(v):
    return ("0x%X" % v) if v > 9 else str(v)


def emit(where, ents, write_headers):
    mod, off = where.split(":")
    name = "f_%s_%08X" % (mod, int(off, 16))
    tabs, incs, body, locs = {}, [], [], {}
    for e in ents:
        if e.get("table") is None or e["size"] is None or e["size"][0] != "k":
            return None, "entry without table/size"
        st = e["stores"]
        vt = st.get(0)
        if not vt or vt[1][0] != "sym" or "_vtable_" not in vt[1][1]:
            return None, "no vtable at +0 (%08X)" % e["at"]
        cls = vt[1][1]
        h = header_of(mod, cls)
        if not h:
            return None, "no header for %s" % cls
        if h not in incs:
            incs.append(h)
        offs = sorted(o for o in st if o)
        if any(st[o][1][0] != "k" for o in offs):
            return None, "non-constant member (%08X)" % e["at"]
        if offs:
            r = ctor_patch(h, cls, offs, write_headers)
            if r not in ("ok", "has"):
                return None, "%s: %s" % (cls, r)
        ft = field_types(h) if offs else {}
        av = []
        for o in offs:
            # g6t518 (DllField:0x4426C): a u8 argument held in a u8 local is materialised before the
            # allocation (mov r5, #k; bl; strbne r5): the game's form; int locals and literals fold into
            # the guarded block instead (branch + nop)
            if ft.get(o) == "u8" and len(offs) == 1 and o in e.get("pre", ()):
                body.append("    k = %s;" % lit(st[o][1][1]))
                locs["k"] = "u8"
                av.append("k")
            else:
                av.append(lit(st[o][1][1]))
        args = "(%s)" % ", ".join(av) if offs else ""
        t = e["table"]
        tabs[t] = max(tabs.get(t, 0), e["index"] // 4 + 1)
        body.append("    %s[%d] = new (heap) %s%s;" % (t, e["index"] // 4, cls, args))
    out = ["// newtabgen (g6t518): table[i] = new (heap) ClassN(args), one new-expression per entry in game order",
           '#include "HeapNew.h"']
    out += ['#include "%s"' % h[len("include/"):] for h in incs]
    out.append("")
    out += ["extern void* %s[%d];" % (t, n) for t, n in tabs.items()]
    out += ["", "//! %s:0x%08X %s" % (mod, int(off, 16), name), "void %s(Unk_main_Heap* heap)" % name, "{"]
    out += ["    %s %s;" % (t, v) for v, t in locs.items()] + body + ["}", ""]
    return "\n".join(out), None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where", nargs="*")
    ap.add_argument("--list", help="file of WHEREs, one per line")
    ap.add_argument("--asm")
    ap.add_argument("--out", default=f"{_G6_ROOT}/scratch/g6t518/gen")
    ap.add_argument("--headers", action="store_true", help="write the inline constructors into the class headers")
    ap.add_argument("--dump", action="store_true")
    a = ap.parse_args()
    import os
    os.makedirs(a.out, exist_ok=True)
    ws = a.where + (open(a.list).read().split() if a.list else [])
    for w in ws:
        text = open(a.asm).read() if a.asm else show(w)
        ins, lits = parse(text)
        try:
            ents, err = run(ins, lits)
        except (ValueError, IndexError, KeyError) as ex:
            ents, err = None, "parse %r" % ex
        if not err and a.dump:
            for e in ents:
                print(e.get("table"), e.get("index"), e["size"], sorted(e["stores"].items()))
        if not err:
            src, err = emit(w, ents, a.headers)
        if err:
            print("REFUSE", w, err)
            continue
        p = "%s/%s_%s.cpp" % (a.out, w.split(":")[0], w.split(":")[1])
        open(p, "w").write(src)
        print("WROTE", p, len(ents), "entries")


if __name__ == "__main__":
    main()
