//@flags: fpreg
//! DllContest:0x0000FB5C sub_DllContest_0000FB5C
#include <math.h>
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContest/Unk_DllContestBars.h"

extern "C" s32 sub_DllContest_0000FB5C(Unk_DllContestBars* self) {
    for (u32 i = 0; i < 4; i++) {
        if (self->m_268[i] > self->m_278[i]) {
            self->m_278[i]++;
        } else {
            self->m_278[i] = 0;
            Unk_ContestBar* bar = &self->m_40[i];
            s32 n = bar->m_0;
            if (n != 0) {
                if (n < 0) {
                    n = -n;
                }
                const s32 val = 1;
                f_DllBattle_00012D50(self->m_18, self->m_40[i].m_4[n - val], 0);
                if (self->m_40[i].m_0 > 0) {
                    self->m_40[i].m_0--;
                } else {
                    self->m_40[i].m_0++;
                }
            }
        }
    }
    Unk_ContestBarIds ids = data_DllContest_00014B54;
    for (u32 i = 0; i < 4; i++) {
        const f32 step = self->m_2a0[i];
        const f32 arg1_0 = step;
        const f32 arg2_0 = arg1_0;
        const f32 range = fabsf(arg2_0);
        if (self->m_264 & data_DllContest_00014000.m_slot[i]) {
            if (!(((f32) (self->m_40[i].m_48)) >= 0.0f && ((f32) (self->m_40[i].m_48)) <= 100.0f && (self->m_290[i] - range > ((f32) (self->m_40[i].m_48)) || ((f32) (self->m_40[i].m_48)) > self->m_290[i] + range))) {
                self->m_40[i].m_48 = self->m_290[i];
                const u8 bit = data_DllContest_00014000.m_slot[i];
                self->m_264 &= (u8) ~bit;
            } else {
                self->m_40[i].m_48 = ((f32) (self->m_40[i].m_48)) + step;
            }
        }
        f_DllBattle_00012E58(self->m_18, ids.m_id[i], self->m_40[i].m_48);
    }
    if (self->m_264 == 0) {
        if (self->m_28c >= self->m_288) {
            self->m_288 = 0;
            self->m_28c = 0;
            return 1;
        }
        self->m_28c++;
    }
    return 0;
}
