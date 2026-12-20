# floats read from the caller's stack (vldr sN, [sp, #>=frame]): __softfp, not a source form (g6t74; 0x0037447C)
PRELUDE = """
typedef int s32; typedef float f32;
struct S { char pad[0x3c]; s32 m_3c;
"""
V = {}
for kw in ("", "__softfp "):
    for callee in ("", "__softfp "):
        V[f"self{'sf' if kw else 'hf'}_callee{'sf' if callee else 'hf'}"] = (
            f"{kw}s32 f(s32 a, s32 b, s32 c, s32 d, f32 e); {callee}s32 g(s32 a, s32 b, s32 d, f32 e); }};\n"
            f"{kw}s32 S::f(s32 a, s32 b, s32 c, s32 d, f32 e) {{ if (m_3c == 0) {{ m_3c = c; return g(a, b, d, e); }} return 0; }}\n")
VARIANTS = V
