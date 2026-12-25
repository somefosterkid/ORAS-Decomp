//! 0x003529A0 sub_main_003529A0
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "Unk_main_vtable_005DD2F8.h"
#include "main/sub_main_00352AC0.h"
extern "C" void sub_main_003529A0(Unk_main_vtable_005DD2F8 *self, s32 arg1) {
    s16 temp_r0;
    s16 temp_r1_2;
    s16 var_r0;
    s16 var_r1_2;
    s32 var_r0_2;
    s32 var_r1;
    var_r0 = self->m_ce;
    var_r0 = (var_r0 < 0) ? -var_r0 : var_r0;
    if (((s16) var_r0 <= 6) || (arg1 != 0)) {
        self->m_ce = 0;
        var_r1 = (s16) self->m_c8 % (self->m_9e);
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        temp_r0 = (s16) var_r1;
        if (temp_r0 != 0) {
            if ((s32) temp_r0 > (s32) ((self->m_9e) >> 1)) {
                temp_r1_2 = (self->m_9e) - temp_r0;
                if (arg1 != 0) {
                    sub_main_00352AC0(self, temp_r1_2, arg1 ^ 1);
                    if (!(((s16) self->m_c8 % (s16) self->m_9e) == 0)) {
                        sub_0014EA9C(0, 0, 0);
                    }
                } else {
                    if ((s32) temp_r1_2 < 6) {
                        var_r1_2 = 1;
                    } else {
                        var_r1_2 = 6;
                    }
                    sub_main_00352AC0(self, var_r1_2, 1);
                }
            } else if (arg1 != 0) {
                sub_main_00352AC0(self, (s16) (0 - temp_r0), arg1 ^ 1);
                if (((s16) self->m_c8 % (s16) self->m_9e) != 0) {
                    sub_0014EA9C(0, 0, 0);
                }
            } else {
                if ((s32) temp_r0 < 6) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 6;
                }
                sub_main_00352AC0(self, (s16) (0 - var_r0_2), 1);
            }
        }
    }
}
