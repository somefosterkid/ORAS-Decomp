"""g6t568: generator for family 21 (code.bin 0x002F8xxx): an owner method that pushes an element onto three lists and, inline, onto a
pointer vector {Allocator*, begin, end, capacity|flags} embedded in the owner's object.
usage: vecpushgen.py WHERE... [--out DIR] [--offer]   reads the game words (gdis), refuses any member whose code differs from the
reference shape after abstracting the vector offset, the second list offset/callee and the bl targets; writes one draft per member."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, subprocess, os
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import match
from pathlib import Path
HERE = Path(__file__).resolve().parent
REF = "0x002F8AE0"

def words(where):
    out = subprocess.run([sys.executable, str(HERE / "gdis.py"), where, "0x164"], capture_output=True, text=True).stdout
    return [l.split(" ", 1)[1] for l in out.splitlines() if l.strip()][:87]

def shape(ins, base):
    """abstract the member-specific numbers; returns (shape lines, params)"""
    txt = "\n".join(ins)
    m = re.search(r"ldr r2, \[r4, #(0x[0-9a-f]+)\]\nldrd r0, r1, \[r4, #(0x[0-9a-f]+)\]", txt)
    if not m: return None, None
    v = int(m.group(2), 16) - 4 + 0  # begin at V+4: ldr r2 loads begin = V+4
    v = int(m.group(1), 16) - 4
    l2 = re.search(r"add r0, r0, #(0x[0-9a-f]+)\nbl #0x[0-9a-f]+\nldr r4", txt)
    if not l2: return None, None
    l2off = int(l2.group(1), 16)
    t = txt
    for n, nm in ((v, "V"), (v + 4, "V4"), (v + 8, "V8"), (v + 12, "VC")):
        t = t.replace("#0x%x]" % n, "#%s]" % nm)
    t = t.replace("add r0, r0, #0x%x\nbl" % l2off, "add r0, r0, #L2\nbl")
    t = t.replace("add r0, r4, #0x%x\n" % (v + 4), "add r0, r4, #V4\n")
    t = re.sub(r"bl #0x[0-9a-f]+", "bl #T", t)
    t = re.sub(r"^(b[a-z]{0,2}) #0x([0-9a-f]+)$", lambda m: "%s #%+d" % (m.group(1), int(m.group(2), 16) - base), t, flags=re.M)
    return t, (v, l2off)

TPL = '''//@flags: fpregO2
//! WHERE SYM
#include "types.h"

inline void* operator new(unsigned int, void* p) throw() { return p; }

class Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* alloc(u32 size, u32 align);
    virtual void free(void* p);
};

struct Elem {
    u8 unk_0[0x28];
    void* m_28;
};

struct ListA { u8 unk_0[0x20]; };
struct ListB { u8 unk_0[LBSZ]; };

struct Inner {
    u8 unk_0[8];
    ListA m_8;
    u8 unk_28[L2PAD];
    ListB m_L2;
    u8 unk_pre[VPAD];
    Allocator* m_alloc;
    Elem** m_begin;
    Elem** m_end;
    u32 m_cap;
    u8 unk_post[EPAD];
    ListA m_e8;

    void push_back(Elem* e)
    {
        s32 n = m_cap & 0x3fffffff;
        if (n <= m_end - m_begin) {
            s32 want = n ? n << 1 : 1;
            if ((m_cap & 0x3fffffff) < want) {
                if (!m_alloc || (m_cap & 0xc0000000) != 0x40000000) return;
                Elem** nb = (Elem**)m_alloc->alloc(want << 2, 0x20);
                if (!nb) return;
                s32 cnt = 0;
                if (m_begin != m_end) {
                    Elem** d = nb;
                    Elem** s = m_begin;
                    do {
                        new (d) Elem*(*s);
                        ++s;
                        ++d;
                    } while (s != m_end);
                    cnt = m_end - m_begin;
                }
                if (m_begin) m_alloc->free(m_begin);
                m_end = nb + cnt;
                m_begin = nb;
                m_cap = (m_cap & 0xc0000000) | want;
            }
        }
        new (m_end) Elem*(e);
        ++m_end;
    }
};

struct Owner {
    u8 unk_0[8];
    Inner* m_8;
};

extern "C" void sub_main_T1(ListA*, Elem* const*);
extern "C" void sub_main_T2(ListB*, Elem* const*);
extern "C" void SYM(Owner* self, Elem* e)
{
    Elem* a = e;
    sub_main_T1(&self->m_8->m_8, &a);
    Elem* b = e;
    sub_main_T2(&self->m_8->m_L2, &b);
    self->m_8->push_back(e);
    if (e->m_28) {
        Elem* c = e;
        sub_main_T1(&self->m_8->m_e8, &c);
    }
}
'''

def gen(where, v, l2, sym, t1, t2):
    lb = v - l2
    s = TPL.replace("WHERE", where).replace("SYM", sym)
    s = s.replace("LBSZ", hex(lb)).replace("L2PAD", hex(l2 - 0x28)).replace("m_L2", "m_%x" % l2)
    s = s.replace("VPAD", "0").replace("EPAD", hex(0xe8 - (v + 16))).replace("sub_main_T1", t1).replace("sub_main_T2", t2)
    return s

def main():
    a = [x for x in sys.argv[1:] if not x.startswith("--")]
    out = Path(sys.argv[sys.argv.index("--out") + 1]) if "--out" in sys.argv else Path(".")
    a = [x for x in a if not x.startswith("/")]
    ref, _ = shape(words(REF), match.locate(REF)[1])
    for w in a:
        ins = words(w)
        sh, p = shape(ins, match.locate(w)[1])
        if sh != ref:
            print("REFUSED", w, "shape differs"); continue
        v, l2 = p
        # callee names in the where-space (the segment shift differs from the bl vaddrs): the kept draft's first two distinct callees
        kept = Path(f"{_G6_ROOT}/cache/sweep/best/0x%08X.cpp" % int(w, 16)).read_text()
        names = re.findall(r"sub_main_[0-9A-F]{8}(?=\()", kept[kept.index("\n{"):])
        names = [x for x in dict.fromkeys(names) if x != "sub_main_%08X" % int(w, 16)]
        if len(names) != 2:
            print("REFUSED", w, "callees not 2 in kept draft"); continue
        base = int(w, 16) if w.startswith("0x") else 0
        sym = "sub_main_%08X" % base
        txt = gen("0x%08X %s" % (base, sym), v, l2, sym, names[0], names[1])
        (out / ("vp_%08X.cpp" % base)).write_text(txt)
        print("WROTE", w, "V=%#x L2=%#x" % (v, l2))
main()
