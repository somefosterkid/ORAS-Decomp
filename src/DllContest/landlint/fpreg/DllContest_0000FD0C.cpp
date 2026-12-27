//@flags: fpreg
//! DllContest:0x0000FD0C sub_DllContest_0000FD0C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/Unk_DllContestRodata14800.h"

extern const u32 data_DllContest_00014684[7];
u8 f_DllBattle_00012B9C(Unk_ContestFx* fx, u32 id, f32 v);

extern "C" int sub_DllContest_0000FD0C(Unk_DllContestVtable_000152D0 *self) {
    bool moved = false;
    if (static_cast<u32>(self->m_28c) > static_cast<u32>(self->m_288)) {
    self->m_28c = 0;
    for (u32 i = 0; i < 4; i++) {
            if (self->m_264 & data_DllContest_00014000.m_slot[i]) {
            if (self->m_278[i] > 0 && self->m_gauges3C[i].m_step < 0x10) {
                s32 index = self->m_gauges3C[i].m_step < 0 ? -self->m_gauges3C[i].m_step : self->m_gauges3C[i].m_step;
                if (self->m_gauges3C[i].m_step >= 0) {
                    if (!self->m_gauges3C[i].m_0) {
                        Unk_DllContestIds4 back = data_DllContest_00014800.m_314;
                        Unk_DllContestIds4 front = data_DllContest_00014800.m_324;
                        {  // needed for the match
    u32 k = 0;
    while (k < 0x10) {
        f_DllBattle_00012B7C(self->m_buffers14[1], front.m_id[i] + k);
                            f_DllBattle_00012E60(self->m_buffers14[1], back.m_id[i] + k);
                            f_DllBattle_00012B4C(self->m_buffers14[1], back.m_id[i] + k);
                            f_DllBattle_00012B9C(self->m_buffers14[1], back.m_id[i] + k, 0.0f);
        k++;
    }
    }
                        self->m_gauges3C[i].m_0 = 1;
                    }
                    f_DllBattle_00012D50(self->m_buffers14[1], self->m_gauges3C[i].m_effects[index], 1);
                } else {
                    f_DllBattle_00012D50(self->m_buffers14[1], self->m_gauges3C[i].m_effects[index - 1], 0);
                }
                moved = true;
                self->m_gauges3C[i].m_step++;
                self->m_278[i]--;
            } else {
                self->m_278[i] = self->m_268[i];
                u8 mask = data_DllContest_00014000.m_slot[i];
                self->m_264 &= ~mask;
            }
        }
    }
    if (moved) {
        sub_0044FC88(data_DllContest_00014684[self->m_2d4], 0, -1, 0);
        if (static_cast<u32>(self->m_2d4) < 6) {
            self->m_2d4++;
        }
    }
    if (self->m_264 != 0) return 0;
    return 1;
    }
    self->m_28c++;
    return 0;
}
