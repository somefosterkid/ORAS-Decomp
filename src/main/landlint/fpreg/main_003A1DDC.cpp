//@flags: fpreg
//! 0x003A1DDC sub_main_003A1DDC
#include "types.h"
#include "main/sub_main_0011CC50.h"
#include "main/sub_main_003A1DDC.h"
#include "InlineCopy.h"

extern "C" void sub_main_0011CC50(Unk_sub_main_00370C7C_Arg0 *self, const Vec4 *from, const Vec4 *to, s32 frames, s32 a4, s32 mode, s32 a6)
{
    if (from == 0) {
        CopyBlockTo<u32, 4>(reinterpret_cast<u32 *>(&self->m_14), reinterpret_cast<const u32 *>(&self->m_34));
    } else {
        self->m_14 = *from;
    }
    f32 x = to->x;
    f32 y = to->y;
    f32 z = to->z;
    f32 w = to->w;
    self->m_24.x = x;
    self->m_24.y = y;
    self->m_24.z = z;
    self->m_24.w = w;
    if (a6 != 0) {
        self->m_34.x = x;
        self->m_34.y = y;
        self->m_34.z = z;
        self->m_34.w = w;
    }
    self->m_46 = 0;
    self->m_48 = 1;
    self->m_10 = 0;
    self->m_c = frames;
    self->m_45 = a4;
    self->m_0 = mode;
}

extern "C" void sub_main_003A1DDC(Unk_sub_main_003A1A44_Arg0 *self, s32 side, const Vec4 *from, const Vec4 *to, s32 frames, s32 a5)
{
    if (side == 0 || side == 2) {
        sub_main_0011CC50(self->m_38, from, to, frames, a5, 0, 0);
    }
    if (side == 1 || side == 2) {
        sub_main_0011CC50(self->m_3c, from, to, frames, a5, 0, 0);
    }
}
