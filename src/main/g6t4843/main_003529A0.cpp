//! 0x003529A0 sub_main_003529A0
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "Unk_main_vtable_005DD2F8.h"
#include "main/sub_main_00352AC0.h"
extern "C" void sub_main_003529A0(Unk_main_vtable_005DD2F8 *self, s32 value) {
    s16 value2;
    s16 delta;
    s16 value3;
    s16 delta2;
    s32 value4;
    s32 value5;
    value3 = self->m_ce;
    value3 = (value3 < 0) ? -value3 : value3;
    if (((s16) value3 <= 6) || (value != 0)) {
        self->m_ce = 0;
        value5 = (s16) self->m_c8 % (self->m_9e);
        if (value5 < 0) {
            value5 = 0 - value5;
        }
        value2 = (s16) value5;
        if (value2 != 0) {
            if ((s32) value2 > (s32) ((self->m_9e) >> 1)) {
                delta = (self->m_9e) - value2;
                if (value != 0) {
                    sub_main_00352AC0(self, delta, value ^ 1);
                    if (!(((s16) self->m_c8 % (s16) self->m_9e) == 0)) {
                        sub_0014EA9C(0, 0, 0);
                    }
                } else {
                    if ((s32) delta < 6) {
                        delta2 = 1;
                    } else {
                        delta2 = 6;
                    }
                    sub_main_00352AC0(self, delta2, 1);
                }
            } else if (value != 0) {
                sub_main_00352AC0(self, (s16) (0 - value2), value ^ 1);
                if (((s16) self->m_c8 % (s16) self->m_9e) != 0) {
                    sub_0014EA9C(0, 0, 0);
                }
            } else {
                if ((s32) value2 < 6) {
                    value4 = 1;
                } else {
                    value4 = 6;
                }
                sub_main_00352AC0(self, (s16) (0 - value4), 1);
            }
        }
    }
}
