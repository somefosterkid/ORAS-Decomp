# when does armcc 4.1 make a jump table for a small switch on a state byte? (g6t74)
PRELUDE = """
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
struct Obj { virtual ~Obj(); virtual void f1(); virtual void* type(); void* m_parent; };
extern void ext0(); extern void ext1(); extern void ext2(); extern void ext3(); extern void ext4();
extern int g0, g1, g2, g3;
struct S { char pad[0x1d]; u8 m_state; char pad2[0x12]; Obj* m_30; float m_48;
"""
def body(i, kind):
    if kind == "call": return f"ext{i}();"
    if kind == "store": return f"g{i % 4} = {i + 1};"
    if kind == "big": return f"g0 = {i}; g1 = g0 + {i}; ext{i}(); g2 = {i * 3}; ext{(i + 1) % 5}(); g3 = {i};"
    if kind == "ret": return f"return {i * 7 + 1};"
variants = {}
for n in (2, 3, 4, 5):
    for kind in ("call", "store", "big", "ret"):
        for dflt in ("none", "ret"):
            for sel in ("u8", "s32"):
                rett = "int" if kind == "ret" else "void"
                cases = "".join(f" case {i}: {body(i, kind)} {'break;' if kind != 'ret' else ''}" for i in range(n))
                d = (" default: return 0;" if kind == "ret" else " default: return;") if dflt == "ret" else ""
                tail = " return 0;" if kind == "ret" else ""
                expr = "m_state" if sel == "u8" else "(s32)m_state"
                variants[f"n{n}_{kind}_{dflt}_{sel}"] = (f"{rett} f(); }};\n{rett} S::f() {{ switch ({expr}) {{{cases}{d} }}{tail} }}\n")
VARIANTS = variants
