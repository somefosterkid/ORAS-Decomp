//! DllStrInput:0x00004900 sub_DllStrInput_00004900
#include "types.h"
#include "DllStrInput/Unk_StrInputCommit.h"

extern "C" void sub_DllStrInput_00000348(u16 *dst, const u16 *src);
extern "C" u16 *sub_DllStrInput_00000350(Unk_StrInputCommit_Dest *dest);
extern "C" s32 sub_DllStrInput_000003A8(const u16 *a, const u16 *b);
extern "C" void sub_DllStrInput_00000478(Unk_StrInputCommit_Dest *dest, const u16 *src);
extern "C" void sub_DllStrInput_00000480(s32 a0, s32 a1, s32 a2, s32 a3);

extern "C" s32 sub_DllStrInput_00004900(Unk_StrInputCommit *self) {
    Unk_StrInputCommit_Input *in = &self->m_04;
    in->m_00->m_1c = 0;
    u16 blank = in->IsBlank();
    Unk_StrInputCommit_State *st = in->m_00;
    st->m_1d = blank;
    Unk_StrInputCommit_State *ss = in->m_00;
    if (blank != 1) {
        if (ss->m_18 != 0) {
            if (sub_DllStrInput_000003A8(ss->m_18, in->m_24) == 0) {
                sub_DllStrInput_00000348(in->m_00->m_18, in->m_24);
                in->m_00->m_1c = 1;
            }
        }
        Unk_StrInputCommit_State * h1_1 = in->m_00;
        if (in->m_00->m_14 != 0) {
            if (sub_DllStrInput_000003A8(sub_DllStrInput_00000350(h1_1->m_14), in->m_24) == 0) {
                Unk_StrInputCommit_Input * h0 = in;
                sub_DllStrInput_00000478(h0->m_00->m_14, h0->m_24);
                int const &c0 = 1;
                h0->m_00->m_1c = c0;
            }
        }
    }
    self->m_04.m_18 = 7;
    s32 one = 1;
    if (self->m_04.m_00->m_10 != 0) {
        return one;
    }
    sub_DllStrInput_00000480(2, 0, 8, 0);
    self->m_04.m_20 = one;
    return 2;
}
