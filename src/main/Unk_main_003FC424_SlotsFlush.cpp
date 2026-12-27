//~ 0x003FBE6C sub_main_003FBE6C
#include "types.h"
#include "main/sub_main_003FBE6C.h"
#include "main/Unk_main_003FC424.h"
#include "main/Unk_00407034.h"
#include "main/sub_main_00406E94.h"
#include "main/sub_main_0011FB38.h"
#include "main/Unk_main_003FE270.h"

extern "C" void sub_main_003FBE6C(Unk_main_003FC424_Slots *slots) {
    u32 var_r5;
    u16 temp_r8_2;
    u16 temp_r7_2;
    s8 temp_sb_2;
    s32 temp_r8_c;
    s32 temp_r8;
    EventWorkBlock *temp_r0_2;
    EventWorkBlock **temp_sb;
    EventWorkBlock **temp_r7_3;
    var_r5 = 0;
    Unk_main_003FC424_Slots *self = slots;
    do {
        if (self->m_8[var_r5] != 0) {
            if (self->m_30[var_r5] != 0) {
                sub_main_00406E94(self->m_0, (u16) self->m_10[var_r5]);
            } else {
                sub_main_0011FB38(self->m_0, (u16) self->m_10[var_r5]);
            }
            self->m_10[var_r5] = 0;
            self->m_30[var_r5] = 0U;
            self->m_8[var_r5] = 0U;
        }
        if (self->m_38[var_r5] != 0) {
            u16 *dst = sub_main_0011FBB8(self->m_0, (u16) self->m_40[var_r5]);
            *dst = self->m_60[var_r5];
            self->m_40[var_r5] = 0;
            self->m_60[var_r5] = 0U;
            self->m_38[var_r5] = 0U;
        }
        if (self->m_70[var_r5] != 0) {
            {
                u16 rc = (u16) self->m_78[var_r5];
                temp_r7_2 = rc;
            }
            temp_r8 = self->m_88[var_r5];
            temp_r8_c = temp_r8;
            {
                EventWorkBlock **rc = self->m_4;
                temp_sb = rc;
            }
            if ((u32) temp_r7_2 >= 8U) {
                sub_00126174(0, 0, 0);
            }
            *sub_main_0011FBB8(*temp_sb, temp_r7_2) = (u16) temp_r8_c;
            {
                s16 *g_78 = &self->m_78[var_r5];
                (*g_78) = 0U;
                self->m_88[var_r5] = 0;
                self->m_70[var_r5] = 0U;
            }
        }
        if (self->m_a8[var_r5] != 0) {
            temp_r7_3 = self->m_4;
            {
                u16 rc = (u16) self->m_b0[var_r5];
                temp_r8_2 = rc;
            }
            {
                s8 rc = self->m_c0[var_r5];
                temp_sb_2 = rc;
            }
            if ((u32) temp_r8_2 >= 8U) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_2 = *temp_r7_3;
            if (temp_sb_2 != 0) {
                sub_main_00406E94(temp_r0_2, temp_r8_2);
            } else {
                sub_main_0011FB38(temp_r0_2, temp_r8_2);
            }
            self->m_b0[var_r5] = 0U;
            self->m_c0[var_r5] = 0;
            self->m_a8[var_r5] = 0U;
        }
        var_r5 += 1;
    } while (var_r5 < 8U);
}
