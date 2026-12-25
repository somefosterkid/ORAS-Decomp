//@flags: O2
//! 0x00352670 sub_main_00352670
#include "types.h"
#include "main/Unk_sub_main_00352670.h"

extern "C" __softfp void sub_main_0034CD74(Unk_sub_main_00352670_List *list, u32 a1, u32 a2, u32 a3, f32 f4,
                                           u32 a5, u32 a6, u32 a7, u32 a8, s32 a9, s32 a10,
                                           Unk_sub_main_00352670_Arg0 *a11);

extern "C" void sub_main_00352670(Unk_sub_main_00352670_Arg0 *self)
{
    Unk_sub_main_00352670_Arg0 * self_in = self;
    for (u32 i = 0; i < self_in->m_88; i++) {
        sub_main_0034CD74(self_in->m_10, self_in->m_78->m_4, i, self_in->m_7c, self_in->m_84[i].m_0, self_in->m_84[i].m_8, self_in->m_84[i].m_c, self_in->m_84[i].m_10, self_in->m_84[i].m_14, -1, -1, self_in);
        self_in->m_10->Set2cById(i, 0x60001);
    }
    self->m_10->SetAll5c(1);
}
