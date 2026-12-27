//! DllBag:0x00004BCC sub_DllBag_00004BCC
#include "types.h"
#include "Unk_Rec4_DllBag_0000C178.h"
#include "proto/sub_DllBag_0000C990.h"
#include "DllBag/Unk_DllBag_this_00004BCC.h"
extern "C" void sub_DllBag_0000C7B4(Unk_DllBag_this_00004BCC *self);
extern "C" s32 sub_DllBag_0000C178(void *, s32, Unk_Rec4_DllBag_0000C178 *, void *, s32, s32);
extern "C" s32 sub_DllBag_00000368(s32 a0, u16 a1, s32 a2);
extern "C" s32 sub_DllBag_000001E0(s32 a0, s32 a1);
extern "C" void sub_DllBag_00008E74(Unk_DllBag_4BCC_Host *a0, s32 a1, u16 a2, u16 a3, s32 a4);
static __forceinline s32 SetNext(Unk_DllBag_this_00004BCC *self, s32 state, u8 flag, const s32 &result) {
    self->m_44 = state;
    self->m_58->m_2C = flag;
    return result;
}
extern "C" s32 sub_DllBag_00004BCC(Unk_DllBag_this_00004BCC *self) {
    Unk_DllBag_4BCC_Flags *flags = &self->m_8;
    Unk_DllBag_4BCC_Ctx *c = self->m_58;
    sub_DllBag_0000C7B4(self);
    u16 h4 = c->m_4C;
    Unk_Rec4_DllBag_0000C178 pos;
    pos.m_0 = h4;
    pos.m_2 = c->m_4E;
    sub_DllBag_0000C178(c->m_0, c->m_10, &pos, &self->m_5C, flags->m_30 != 0, 1);
    Unk_DllBag_4BCC_Ctx * h5 = c;
    s32 count = sub_DllBag_00000368(h5->m_10, h5->m_4C, 1) * 10;
    s32 h2 = h5->m_4C;
    Unk_DllBag_4BCC_Ctx * h3 = h5;
    s32 kind = sub_DllBag_00000368(h3->m_10, h2, 9);
    sub_DllBag_0000C990(h3->m_0, 0);
    Unk_DllBag_4BCC_Ctx * h6 = h3;
    sub_DllBag_000001E0(h6->m_0->m_58, 0);
    s32 result = 4;
    if (count == 0 || kind == 1) {
        sub_DllBag_00008E74(h6->m_0, 3, h6->m_4C, h6->m_50, 0);
        self->m_44 = 0x46;
        self->m_58->m_2C = 1;
        kind = result;
        s32 h1 = kind;
        return h1;
    }
    Unk_DllBag_4BCC_Ctx * h0 = h6;
    if (h0->m_4E != 1) {
        sub_DllBag_00008E74(h0->m_0, 0, h0->m_4C, (s16)h0->m_50, 0);
        self->m_44 = 0x40;
        s32 result_in = result;
        self->m_58->m_2C = 0;
        return result_in;
    }
    sub_DllBag_00008E74(h0->m_0, 1, h0->m_4C, h0->m_50, h0->m_54 * h0->m_50);
    return SetNext(self, 0x44, 0, result);
}
