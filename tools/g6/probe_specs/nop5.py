# minimise matched code.bin 0x00365A6C (v6K nop in 'bl; cmp r0,#0; nop; beq') (g6t83)
PRELUDE = """
typedef unsigned int u32;
void sub_00126174(u32 a, u32 b, u32 c);
void sub_003B0CF0(void *p, u32 v);
u32 sub_004C8CE0(void *row, u32 x);
u32 sub_004195F4(u32 r, void *p, u32 c);
u32 sub_0014EA9C(u32 a, u32 b, u32 c);
struct H { void *m_00; };
"""
V = {}
V["orig"] = """u32 f(H *o, void *row, u32 x, u32 y) {
    if (o->m_00 == 0) sub_00126174(0, 0, 0);
    H * tmp = o; void *val = tmp->m_00; sub_003B0CF0(val, y);
    void *row2 = row; u32 r = sub_004C8CE0(row2, x);
    if (r == 0) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, val, 0xffffffffu); }
"""
V["no_note"] = """u32 f(H *o, void *row, u32 x, u32 y) {
    void *val = o->m_00; sub_003B0CF0(val, y);
    u32 r = sub_004C8CE0(row, x);
    if (r == 0) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, val, 0xffffffffu); }
"""
V["note_only"] = """u32 f(H *o, void *row, u32 x, u32 y) {
    if (o->m_00 == 0) sub_00126174(0, 0, 0);
    u32 r = sub_004C8CE0(row, x);
    if (r == 0) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, row, 0xffffffffu); }
"""
V["note_late"] = """u32 f(H *o, void *row, u32 x, u32 y) {
    u32 r = sub_004C8CE0(row, x);
    if (r == 0) sub_00126174(0, 0, 0);
    sub_003B0CF0(row, y);
    sub_003B0CF0(row, x);
    if (y) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, row, 0xffffffffu); }
"""
VARIANTS = V
