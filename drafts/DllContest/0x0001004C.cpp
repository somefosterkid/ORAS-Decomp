//@flags: fpreg
//! DllContest:0x0001004C sub_DllContest_0001004C
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContest/Unk_ContestUiAnim.h"

extern "C" void sub_DllContest_00000208(Unk_ContestFx *fx, u32 id);
extern "C" void sub_DllContest_00000320(Unk_ContestFx *fx, u32 id);
extern "C" void sub_DllContest_00000328(Unk_ContestFx *fx, u32 id);
extern "C" void sub_DllContest_00000330(Unk_ContestFx *fx, u32 id, f32 v);
extern "C" u32 sub_DllContest_00000360(int a0, int a1, int a2, int a3);
extern "C" void sub_DllContest_000003C8(Unk_ContestFx *fx, u32 id, u32 flag);

extern "C" bool sub_DllContest_0001004C(Unk_ContestUiAnim *self) {
    bool positive;
    u32 i;
    s32 n;
    bool changed;
    u32 j;
    changed = false;
    if (self->m_28c > self->m_288) {
        self->m_28c = 0;
        for (i = 0; i < 4; i++) {
            if (self->m_264 & data_DllContest_00014000.m_slot[i]) {
                if (self->m_278[i] < 0 && self->m_3c[i].m_4 > -16) {
                    n = self->m_3c[i].m_4;
                    positive = n > 0;
                    if (n > 0) {
                        sub_DllContest_000003C8(self->m_18, self->m_3c[i].m_8[n - 1], 0);
                    } else {
                        if (self->m_3c[i].m_0) {
                            Unk_ContestFxIdList first = data_DllContest_00014800.m_334;
                            Unk_ContestFxIdList second = data_DllContest_00014800.m_344;
                            for (j = 0; j < 16; j++) {
                                sub_DllContest_00000208(self->m_18, first.m_ids[i] + j);
                                sub_DllContest_00000320(self->m_18, second.m_ids[i] + j);
                                sub_DllContest_00000328(self->m_18, second.m_ids[i] + j);
                                sub_DllContest_00000330(self->m_18, second.m_ids[i] + j, 0.0f);
                            }
                        }
                        self->m_3c[i].m_0 = 0;
                        sub_DllContest_000003C8(self->m_18, self->m_3c[i].m_8[n], 1);
                    }
                    changed = true;
                    self->m_3c[i].m_4--;
                    self->m_278[i]++;
                } else {
                    self->m_278[i] = self->m_268[i];
                    self->m_264 &= ~data_DllContest_00014000.m_slot[i];
                }
            }
        }
        if (changed) {
            sub_DllContest_00000360(0x100127, 0, -1, 0);
        }
        if (!(self->m_264 == 0)) return 0; return 1;
    }
    self->m_28c++;
    return false;
}
