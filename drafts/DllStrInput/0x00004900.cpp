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
    u8 blank = in->IsBlank();
    Unk_StrInputCommit_State *st = in->m_00;
    { u8 *g_1d = &st->m_1d; (*g_1d) = blank;
    Unk_StrInputCommit_Input *in_s = in;
    Unk_StrInputCommit_Input *in_in = in_s;
    if (blank != 1) {
        if (in_in->m_00->m_18 != 0) {
            if (sub_DllStrInput_000003A8(in_in->m_00->m_18, in_in->m_24) == 0) {
                sub_DllStrInput_00000348(in_in->m_00->m_18, in_in->m_24);
            in_in->m_00->m_1c = 1;
        }
    }
        if (in_in->m_00->m_14 != 0) {
            if (sub_DllStrInput_000003A8(sub_DllStrInput_00000350(in_in->m_00->m_14), in_in->m_24) == 0) {
                sub_DllStrInput_00000478(in_in->m_00->m_14, in_in->m_24);
                in_in->m_00->m_1c = 1;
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
    return 2; }
}
