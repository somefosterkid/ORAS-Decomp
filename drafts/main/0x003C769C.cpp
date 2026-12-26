//! 0x003C769C sub_main_003C769C
#include "types.h"
#include "Unk_Rec60_0019C2E8.h"
#include "main/sub_main_0019C2E8.h"
#include "main/Unk_main_Area_003C769C.h"

extern "C" s32 sub_main_0019C2E0(Unk_main_Pos_003C769C *pos);
extern "C" void sub_main_0019C2F0(Unk_main_Pos_003C769C *pos, Unk_Rec60_0019C2E8 *rec);
extern "C" void sub_main_0019C2F8(Unk_Rec60_0019C2E8 *rec, s32 *x, s32 *z);
extern "C" bool sub_main_003C789C(Unk_main_Area_003C769C *self, u32 t);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);

static __forceinline bool IsInRange(s32 v, s32 start, s32 len)
{
    s32 lo;
    s32 hi;
    if (len >= 0) {
        hi = start + len - 1;
        lo = start;
    } else {
        lo = start + len + 1;
        hi = start;
    }
    return lo <= v && v <= hi;
}

static __forceinline bool IsInBox(Unk_main_Area_003C769C *self, Unk_main_Pos_003C769C *pos)
{
    if (pos == 0) {
        sub_00126174(0, 0, 0);
        return false;
    }
    __align(8) Unk_Rec60_0019C2E8 rec;
    s32 x;
    s32 z;
    sub_main_0019C2E8(&rec, pos->m_0, pos->m_4);
    if (self->m_06 == 1) {
        return false;
    }
    sub_main_0019C2F0(pos, &rec);
    sub_main_0019C2F8(&rec, &x, &z);
    const Unk_main_Area_003C769C_Box *box = &self->m_08.m_box;
    s32 h = (s32)pos->m_10;
    if (box->m_0 > x || x >= box->m_0 + box->m_4) {
        return false;
    }
    if (z < box->m_2 || box->m_2 + box->m_6 <= z) {
        return false;
    }
    if (box->m_8 - 0x24 > h || box->m_8 + 0x24 <= h) {
        return false;
    }
    return true;
}

static __forceinline bool IsOnCell(Unk_main_Area_003C769C *self, Unk_main_Pos_003C769C *pos)
{
    Unk_Rec60_0019C2E8 rec;
    s32 z;
    s32 x;
    s32 id = pos->m_C;
    sub_main_0019C2E8(&rec, pos->m_0, pos->m_4);
    if (self == 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_06 == 0) {
        return false;
    }
    sub_main_0019C2F0(pos, &rec);
    sub_main_0019C2F8(&rec, &x, &z);
    const Unk_main_Area_003C769C_Cell *cell = &self->m_08.m_cell;
    if (cell->m_0 != id) {
        return false;
    }
    const Unk_main_Area_003C769C_Cell * cell_in = cell;
    if (!IsInRange(z, cell_in->m_4, cell_in->m_8)) {
        return false;
    }
    if (!IsInRange(x, cell->m_6, cell->m_A)) {
        return false;
    }
    return true;
}

extern "C" u16 sub_main_003C769C(Unk_main_Area_003C769C *self, s32 arg1, Unk_main_Pos_003C769C *pos, u32 t)
{
    if (self->m_06 == 0) {
        if (sub_main_0019C2E0(pos) != 0) {
            return 0xFFFF;
        }
        if (!IsInBox(self, pos)) {
            return 0xFFFF;
        }
    } else {
        if (sub_main_0019C2E0(pos) != 1) {
            return 0xFFFF;
        }
        if (!IsOnCell(self, pos)) {
            return 0xFFFF;
        }
    }
    if (sub_main_003C789C(self, t)) {
        return self->m_00;
    }
    return 0xFFFF;
}
