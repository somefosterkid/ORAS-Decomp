#include "Unk_main_small_00353EDC.h"

//! 0x00362814 sub_00362814
void sub_00362814(Unk_main_00362814Obj *o, int row, u8 v) {
    o->m_rows[row * 8 + 5] = v;
}

//! 0x0037037C sub_0037037C
void sub_0037037C(Unk_main_0037037CObj *o, int i, int bit) {
    o->m_flags[i] |= 1u << bit;
}

//! 0x00370510 sub_00370510
void sub_00370510(Unk_main_0037037CObj *o, int i, int bit) {
    o->m_flags[i] &= ~(1u << bit);
}

//! 0x00371F38 sub_00371F38
void sub_00371F38(Unk_main_00371F38Obj *o, u32 v) {
    Unk_main_Flags9c *p = o->m_4;
    p->m_9c = (p->m_9c & ~4) | (v << 2);
}

//! 0x00371F50 sub_00371F50
void sub_00371F50(Unk_main_00371F38Obj *o, int v) {
    Unk_main_Flags9c *p = o->m_4;
    if (v)
        p->m_b8 = 1;
    else
        p->m_b8 = 0;
}

//! 0x00365E4C sub_00365E4C
void sub_00365E4C(Unk_main_00365E4CObj *o, int v) {
    o->m_2c = v == 0 ? 0.1f : 0.05f;
}
