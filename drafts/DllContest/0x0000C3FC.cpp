//! DllContest:0x0000C3FC sub_DllContest_0000C3FC
#include "types.h"
#include "DllContest/ContestStateTask.h"

extern "C" void sub_DllContest_000001F8(void*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_0000A134(Unk_ContestStepTask*, u32, u32, s32);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" void sub_DllContest_0000A308(Unk_DllContestUi*, u8, s32, f32);
extern "C" void sub_DllContest_0000A408(Unk_DllContestUi*, u8, s32);
extern "C" void sub_DllContest_0000B3B0(Unk_DllContestUi*, u8, s32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

extern "C" int sub_DllContest_0000C3FC(Unk_ContestStepTask* t, s32 bonus)
{
    switch (t->m_step) {
    case 0:
        if (*t->m_70 != t->m_54) {
            for (u32 i = 0; i < t->m_count; i++) {
                Unk_ContestStepEntry* e = &t->m_74[t->m_68->m_CE9[t->m_first + i]];
                if (!(e->m_flags & 0x4c)) {
                    const u32 slot = t->m_base + i;
                    s32 kept1 = 1;
                    s32 kept = kept1;
                    sub_DllContest_0000A408(t->m_6C, data_DllContest_00014000.m_slot[t->m_base + i], kept);
                    sub_DllContest_0000A308(t->m_6C, data_DllContest_00014000.m_slot[t->m_base + i], 3, 1.0f);
                    t->m_58 = kept1;
                }
            }
        }
        t->m_wait.Start(10);
    case 1:
        if (t->m_wait.Step()) {
            t->m_step++;
        }
        break;
    case 2:
        if (t->m_58 == 0) {
            Unk_ContestStepTarget* s = t->m_80;
            sub_DllContest_00000238(s->m_C, 0x65, s->m_18);
            sub_DllContest_00000248(t->m_7C, s->m_18, 0);
            t->m_points = 0;
        } else {
            for (u32 i = 0; i < t->m_count; i++) {
                u32 entry = t->m_68->m_CE9[t->m_first + i];
                Unk_ContestStepEntry* e = &t->m_74[entry];
                u32 flags = e->m_flags;
                if (!(flags & 0x4c)) {
                    s32 points = t->m_points;
                    if (flags & 0xc0000) {
                        points = bonus;
                    }
                    u32 flags_in1 = flags;
                    if (flags_in1 & 1) {
                        sub_DllContest_0000A244(t, -(points * 2), t->m_base + i, entry);
                    } else {
                        int arg2_1 = -points;
                        sub_DllContest_0000A244(t, arg2_1, t->m_base + i, entry);
                    }
                }
            }
        }
        t->m_step++;
        break;
    case 3:
        if (t->m_58 != 0) {
            t->m_step++;
        } else if (sub_DllContest_000001F0(t->m_7C) == 0) {
            sub_DllContest_000001F8(t->m_7C);
            t->m_step++;
        }
        break;
    case 4:
        if (sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask()) {
            for (u32 i = 0; i < t->m_count; i++) {
                u32 arg1_1 = t->m_68->m_CE9[t->m_first + i];
                sub_DllContest_0000A134(t, arg1_1, t->m_base + i, 0);
            }
            t->m_step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
