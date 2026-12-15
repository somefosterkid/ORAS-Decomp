#include "Unk_main_small_00353EDC.h"
#include "Unk_Nop.h"

void sub_00126174(u32 a, u32 b, u32 c);
void sub_003B0CF0(void *p, u32 v);
void sub_003B0D1C(void *p, u32 v);
u32 sub_004C8CE0(void *row, u32 x);
u32 sub_004195F4(u32 r, void *p, u32 c);
u32 sub_0014EA9C(u32 a, u32 b, u32 c);

// 00365A6C / 00365AE8 share one shape (handle check, sub_003B0CF0 or sub_003B0D1C, sub_004C8CE0 test)
//! 0x00365A6C sub_00365A6C
u32 sub_00365A6C(Unk_main_HandleObj *o, void *row, u32 x, u32 y) {
    if (o->m_00 == 0) sub_00126174(0, 0, 0);
    Unk_main_HandleObj * tmp = o;
    void *val = tmp->m_00;
    sub_003B0CF0(val, y);
    void *row2 = row;
    u32 r = sub_004C8CE0(row2, x);
    if (r == 0) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, val, 0xffffffffu);
}

//! 0x00365AE8 sub_00365AE8
u32 sub_00365AE8(Unk_main_HandleObj *o, void *row, u32 x, u32 y) {
    if (o->m_00 == 0) sub_00126174(0, 0, 0);
    Unk_main_HandleObj * tmp = o;
    void *val = tmp->m_00;
    sub_003B0D1C(val, y);
    void *row2 = row;
    u32 r = sub_004C8CE0(row2, x);
    if (r == 0) return sub_0014EA9C(0, 0, 0);
    return sub_004195F4(r, val, 0xffffffffu);
}
