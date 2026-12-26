//! DllField:0x0008A0C4 sub_DllField_0008A0C4
#include "types.h"
#include "DllField/Unk_DllField_0008A0C4.h"

extern "C" s32 sub_DllField_00000C00(void *p);
extern "C" void sub_DllField_000045B8(void *p, Unk_DllField_Self8A0C4 *self, Unk_DllField_Eff8A0C4 *eff, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_0007DE7C(Unk_DllField_Eff8A0C4 *eff, Unk_DllField_Self8A0C4 *self, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_0007E168(Unk_DllField_Eff8A0C4 *eff);
extern "C" Unk_DllField_Entry8A0C4 data_DllField_000F1B20[];

static __forceinline void SetParams(Unk_DllField_Eff8A0C4 &eff, const Unk_DllField_Entry8A0C4 &e)
{
    eff.m_00 = e.m_0;
    eff.m_02 = e.m_4;
    eff.m_04 = e.m_3;
    eff.m_05 = e.m_2;
    eff.m_10 = e.m_6_2;
    eff.m_06 = e.m_6_0;
    eff.m_07 = e.m_6_4;
}

static __forceinline void Call1(void * a0, Unk_DllField_Self8A0C4 * a1, Unk_DllField_Eff8A0C4 * const &a2, s32 a3, s32 a4) { sub_DllField_000045B8(a0, a1, a2, a3, a4, 0); }
static __forceinline void Step1(s32 index, Unk_DllField_Eff8A0C4 &eff) {
    const Unk_DllField_Entry8A0C4 &e = data_DllField_000F1B20[index];
    eff.m_74 = 1;
    eff.m_6C = 1;
    eff.m_88 = e.m_8;
    eff.m_89 = e.m_9;
    eff.m_8A = e.m_A;
    u32 kind = e.m_6_7;
    eff.m_8B = kind;
    if (kind == 2 || kind == 3 || kind == 5) {
        eff.m_A0 |= 0x200;
    }
    {
        eff.m_00 = e.m_0;
        eff.m_02 = e.m_4;
        eff.m_04 = e.m_3;
        eff.m_05 = e.m_2;
        eff.m_10 = e.m_6_2;
        eff.m_06 = e.m_6_0;
        eff.m_07 = e.m_6_4;
    }
}
extern "C" void sub_DllField_0008A0C4(Unk_DllField_Self8A0C4 *self, s32 index, s32 arg2, s32 arg3)
{
    s32 value = 0;
    Unk_DllField_Eff8A0C4 eff;
    sub_DllField_0007E168(&eff);
    if (self->m_48 != 0) {
        value = sub_DllField_00000C00(self->m_48->m_164->m_0C);
    }
    sub_DllField_0007DE7C(&eff, self, 1, value, 0xFF, self->m_2C->m_1C);
      int const &c0 = 1; eff.m_70 = c0;
    Step1(index, eff);
    Call1(self->m_18, self, &eff, arg2, arg3);
}
