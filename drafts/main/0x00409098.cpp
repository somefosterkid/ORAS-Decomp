//@flags: fpreg
//! 0x00409098 sub_main_00409098
#include "main/Unk_main_00113720.h"

static __forceinline u32 GetCount(Unk_main_00409098_Counts *counts, u32 kind, s32 index)
{
    switch (kind) {
    case 0:
        return sub_main_004EA8BC(counts, index);
    case 1:
        return sub_main_004EA8C8(counts, index);
    case 2:
        return sub_main_004EA8D4(counts, index);
    default:
        sub_00126174(0, 0, 0);
        return 0;
    }
}

static __forceinline bool IsSet(const Unk_main_00113720 *self, s32 bit) { return (self->m_160 & (1 << bit)) != 0; }
static __forceinline void Set(Unk_main_00113720 *self, s32 bit) { self->m_160 |= 1 << bit; }

static __forceinline void Later(Unk_main_00113720 *self, Unk_main_00409098_Counts *counts)
{
    for (u32 kind = 0; kind < 3; kind++) {
        for (s32 i = 0; i < 3; i++) {
            s32 bit = kind * 3 + i;
            if (!IsSet(self, bit) && GetCount(counts, kind, i) >= 3) {
                self->m_15c |= 1 << (bit + 6);
                Set(self, bit);
            }
        }
    }
}

static __forceinline void Step1(Unk_main_00113720 *self, Unk_main_00409098_Counts *counts) {
    for (u32 kind = 0; kind < 3; kind++) {
            for (s32 i = 0; i < 3; i++) {
                if (GetCount(counts, kind, i) >= 3) {
                    self->m_160 |= 1 << (kind * 3 + i);
                }
            }
        }
}
extern "C" void sub_main_00409098(Unk_main_00113720 *self, Unk_003B62C8 *party, s32 a2, Unk_main_00409098_Counts *counts)
{
  s32 a2_l = a2;
  Unk_main_00113720 * self_l = self;
  Unk_main_00113720 *self_l_s = self_l;
    self_l->m_162 = sub_main_004D2D84(sub_main_004D38E0(party, sub_main_004D3628(party)), a2_l);
    if (!self_l_s->m_163) {
        Step1(self_l_s, counts);
        self_l_s->m_163 = true;
        return;
    }
    Later(self_l_s, counts);
}
