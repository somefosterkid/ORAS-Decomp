//@flags: fpreg
//! 0x004859E4 sub_main_004859E4
#include "types.h"

#include "main/Size2i.h"

#include "main/RectObj.h"

#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_00485A5C(RectObj *, int);

extern "C" void sub_main_004859E4(RectObj *self, s8 kind, s32 x, s32 y, Size2i size, s32 flag) {
    s32 x_l = x;
    s32 y_l = y;
    s32 h = size.h;
    s32 w = size.w;
    const int kHeld0 = 0;
    RectObj * self_in = self;
    self_in->m_kind = kind;
    self->m_flag = (s8) flag;
    if (!((x_l < w) && (y_l < h))) {
        sub_00126174(kHeld0, kHeld0, kHeld0);
    }
    self->m_x = (f32) x_l;
    self->m_y = (f32) y_l;
    self->m_w = (f32) w;
    self->m_h = (f32) h;
    sub_main_00485A5C(self, kHeld0);
}
