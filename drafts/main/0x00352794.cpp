//@flags: fpreg
//! 0x00352794 sub_main_00352794
#include "types.h"
#include "main/Unk_sub_main_00352794.h"

struct Unk_InputTouch;

extern "C" Unk_sub_main_00352794_Data data_0057B454;
extern "C" s32 sub_main_004C60F4(Unk_sub_main_00352794_Arg0 *self);
extern "C" int sub_main_004C77AC(Unk_InputTouch *p);
extern "C" int sub_main_004C77D4(Unk_InputTouch *p);
extern "C" u16 sub_main_004C794C(Unk_InputTouch *p);
extern "C" u16 sub_main_004C7974(Unk_InputTouch *p);
extern "C" int sub_main_004C7A20(Unk_InputTouch *p);
extern "C" int sub_main_004C7A50(Unk_InputTouch *p);
extern "C" bool sub_main_004C89BC(Unk_sub_main_004C89BC_Arg0 *self, s32 x, s32 y, s32 id);
extern "C" void sub_main_00354144(Unk_sub_main_00352794_Arg0 *self, u32 index);
extern "C" void sub_main_00354274(Unk_sub_main_00352794_Arg0 *self, s16 dx, s16 dy, int flag);

static __forceinline bool Contains(const Unk_sub_main_00352794_Arg0 *self, s16 x, s16 y) {
    s16 top;
    s16 left = self->m_x - self->m_cellW / 2;
    top = self->m_y + self->m_cellH / 2;
    s16 width = (self->m_cols - 1) * self->m_cellW + self->m_cellW;
    s16 height = (self->m_rows - 1) * self->m_cellH + self->m_cellH;
    if (left > x || x > left + width) {
        return false;
    }
    if (top - height > y || y > top) {
        return false;
    }
    return true;
}

static __forceinline void SelectAt(Unk_sub_main_00352794_Arg0 *self, s32 x, s32 y) {
    Unk_sub_main_00352794_Arg0 *self_s = self;
    for (u32 i = 0; i < self->m_count; i++) {
        if (sub_main_004C89BC(self->m_hit, x, y, self->m_entries[i].m_id)) {
            sub_main_00354144(self_s, i);
            return;
        }
    }
}

extern "C" s32 sub_main_00352794(Unk_sub_main_00352794_Arg0 *self, Unk_InputTouch *input, s32 check) {
    Unk_InputTouch * input_l = input;
    if (!(self->m_enabled < 0 || self->m_enabled > 0) || sub_main_004C60F4(self) == 5) {
        return 1;
    }
    s32 check_l = check;
    if (check_l == 0 || sub_main_004C77AC(input_l)) {
    } else if (sub_main_004C77D4(input_l)) {
        {
            s32 touchX = sub_main_004C794C(input_l);
            s16 touchY = sub_main_004C7974(input_l);
            if (!Contains(self, touchX - 160, 120 - touchY)) {
                return 1;
            }
        }
        s16 x = sub_main_004C794C(input_l);
        s16 y = sub_main_004C7974(input_l);
        SelectAt(self, x, y);
        self->m_state.m_held = true;
        sub_main_00354274(self, 0, 0, 1);
        return 0;
    } else {
        if (!(!self->m_state.m_held)) {
            u32 h0_0 = sub_main_004C7A50(input_l);
            s16 dy = -h0_0;
            sub_main_00354274(self, sub_main_004C7A20(input_l), dy, 0);
            return 0;
        }
        return 1;
    }
    if (!self->m_state.m_held) {
        return 1;
    } else {
        s32 h0_1 = 0;
        self->m_scroll.Set(data_0057B454.m_x, data_0057B454.m_y, h0_1);
        self->m_state.m_held = false;
        return 0;
    }
}
