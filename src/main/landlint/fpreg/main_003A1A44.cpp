//@flags: fpreg
//! 0x003A1A44 sub_main_003A1A44
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_003A1A44_Arg0.h"

extern "C" void sub_main_00370B8C(Unk_sub_main_00370C7C_Arg0 *arg0);
extern "C" void sub_main_00370C7C(Unk_sub_main_00370C7C_Arg0 *arg0, s32 arg1, s32 arg2);
extern "C" void sub_main_0011CC50(Unk_sub_main_00370C7C_Arg0 *arg0, const Vec4 *from, const Vec4 *to, s32 frames, s32 a4, s32 mode, s32 a6);
extern "C" void sub_main_003A1DDC(Unk_sub_main_003A1A44_Arg0 *self, s32 side, const Vec4 *from, const Vec4 *to, s32 frames, s32 a5);

static __forceinline void Fade(Unk_sub_main_003A1A44_Arg0 *self, s32 side, const Vec4 *from, const Vec4 *to, s32 frames)
{
    if (side == 0 || side == 2) {
        sub_main_0011CC50(self->m_38, from, to, frames, 1, 3, 0);
    }
    if (side == 1 || side == 2) {
        sub_main_0011CC50(self->m_3c, from, to, frames, 1, 3, 0);
    }
}

static __forceinline void SetState(Unk_sub_main_003A1A44_Arg0 *self, s32 side, u32 kind, s32 arg4)
{
    if (side == 0 || side == 2) {
        switch (kind) {
        case 5:
            sub_main_00370C7C(self->m_38, arg4, 5);
            break;
        case 6:
            sub_main_00370C7C(self->m_38, arg4, 6);
            break;
        case 7:
            sub_main_00370C7C(self->m_38, arg4, 7);
            break;
        case 8:
            sub_main_00370C7C(self->m_38, arg4, 8);
            break;
        case 9:
            sub_main_00370C7C(self->m_38, arg4, 9);
            break;
        case 10:
            sub_main_00370C7C(self->m_38, arg4, 10);
            break;
        case 11:
            sub_main_00370C7C(self->m_38, arg4, 11);
            break;
        }
    }
}

extern "C" void sub_main_003A1A44(Unk_sub_main_003A1A44_Arg0 *self, s32 side, u32 kind, s32 frames, s32 arg4)
{
    s32 frames_c = frames;
    if (side == 0) {
        sub_main_00370B8C(self->m_38);
    }
    Vec4 blackClear;
    Vec4 whiteClear;
    Vec4 black;
    Vec4 white;
    Vec4 blackHalf;
    Vec4 whiteHalf;
    black.Set(0.0f, 0.0f, 0.0f, 1.0f);
    white.Set(1.0f, 1.0f, 1.0f, 1.0f);
    blackHalf.Set(0.0f, 0.0f, 0.0f, 0.5f);
    whiteHalf.Set(1.0f, 1.0f, 1.0f, 0.5f);
    blackClear.Set(0.0f, 0.0f, 0.0f, 0.0f);
    whiteClear.Set(1.0f, 1.0f, 1.0f, 0.0f);
    switch (kind) {
    case 0:
        sub_main_003A1DDC(self, side, &blackClear, &black, frames_c, arg4);
        break;
    case 1:
        sub_main_003A1DDC(self, side, &whiteClear, &white, frames_c, arg4);
        break;
    case 4:
        {
            Vec4 from;
            Vec4 to;
            from.Set(1.0f, 1.0f, 1.0f, 0.0f);
            to.Set(1.0f, 1.0f, 1.0f, 1.0f);
            if (side == 0 || side == 2) {
                sub_main_0011CC50(self->m_38, &from, &to, 2, 1, 4, 0);
            }
            if (side == 1 || side == 2) {
                sub_main_0011CC50(self->m_3c, &from, &to, 2, 1, 4, 0);
            }
            break;
        }
    case 2:
        {
            const Vec4 *from = &blackClear;
            const Vec4 *to = &blackHalf;
    if (side == 0 || side == 2) {
        sub_main_0011CC50(self->m_38, from, to, frames_c, 1, 3, 0);
    }
    if (side == 1 || side == 2) {
        sub_main_0011CC50(self->m_3c, from, to, frames_c, 1, 3, 0);
    }
        }
        break;
    case 3:
        Fade(self, side, &whiteClear, &whiteHalf, frames_c);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        if (self->m_0 == 1) {
            SetState(self, side, kind, arg4);
        }
        break;
    }
    self->m_40 = 0;
    self->m_44 = 0;
}
