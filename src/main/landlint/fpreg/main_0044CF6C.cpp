//@flags: fpreg
//! 0x0044CF6C sub_main_0044CF6C
#include "types.h"
#include "main/Unk_main_struct_0044CD1C.h"
#include "main/Unk_main_struct_0044CD1C_4.h"
#include "main/sub_main_0011E1DC.h"
#include "main/sub_main_0044CD1C.h"
#include "proto/sub_main_00115904.h"

extern "C" s32 sub_main_0010E0A0(Unk_main_struct_0033CB50_5C_2C_0 *a0, u32 a1);
extern "C" void sub_main_003A4E04(Unk_main_struct_0044CD1C_4_4 *a0, u32 a1, s32 a2, s32 a3);
extern "C" void sub_main_003A5538(Unk_main_struct_0044CD1C_4_4 *a0, u32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_main_003A560C(Unk_main_struct_0044CD1C_4_4 *a0, u32 a1, s32 a2, f32 a3);

static __forceinline void Unk_Start(Unk_main_struct_0044CD1C_4 *p, u32 slot, s32 res, f32 speed)
{
    if (slot - 0xF <= 0xB) {
        sub_main_003A5538(p->m_4, slot, sub_main_00115904(res), 0, 0);
        sub_main_003A560C(p->m_4, slot, 0, speed);
    }
}

static __forceinline void Unk_Change(Unk_main_struct_0044CD1C_4 *p, u32 slot, u32 next, s32 res)
{
    if (slot - 0xF <= 0xB) {
        sub_main_003A4E04(p->m_4, next, sub_main_00115904(res), 0);
    }
}

extern "C" s32 sub_main_0044CF6C(Unk_main_struct_0044CD1C *self)
{
    if (!(sub_main_0010E0A0(self->m_c, self->m_54) != 0 && sub_main_0010E0A0(self->m_c, self->m_60) != 0)) {
        return 2;
    }
    if (self->m_6c != 0) {
        sub_main_0011E1DC(self, 1);
        if (self->m_19 == 1) {
            Unk_Change(self->m_4, self->m_8, self->m_50, self->m_10);
        } else {
            u8 a_97 = self->m_8;
            Unk_Start(self->m_4, a_97, self->m_10, 1.0f);
        }
        sub_main_0044CD1C(self);
        self->m_6c = 0;
        return 4;
    }
    if (self->m_6d == 1) {
        sub_main_0011E1DC(self, 1);
        return 3;
    }
    sub_main_0011E1DC(self, 0);
    return 1;
}
