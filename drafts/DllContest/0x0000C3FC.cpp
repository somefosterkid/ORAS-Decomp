//! DllContest:0x0000C3FC sub_DllContest_0000C3FC
#include "types.h"
#include "DllContest/ContestStateTask.h"

extern "C" {
s32 sub_DllContest_00000238(void *a0, s32 a1, void *a2);
void sub_DllContest_00000248(void *, void *, u32);
int sub_DllContest_000001F0(void *);
void sub_DllContest_000001F8(void *);
void sub_DllContest_0000A134(Unk_ContestStepTask *, u32, u32, s32);
void sub_DllContest_0000A244(Unk_ContestStepTask *, int, u32, u32);
void sub_DllContest_0000A308(Unk_DllContestUi *, s32, s32, f32);
void sub_DllContest_0000A408(Unk_DllContestUi *, s32, s32);
u32 sub_DllContest_0000B4D8(Unk_DllContestUi *);
}

static __forceinline s32 Unk_C3FC_ScreenSlot(const u32 &i) {
    return data_DllContest_00014000.m_slot[i];
}

static __forceinline void Step1(Unk_ContestStepTask *t) {
    if (*t->m_70 != t->m_54) {
        Unk_ContestFlagMask skip(0x4c);
        for (u32 i = 0; i < t->m_count; i++) {
            if (!skip.Any(t->GetEntry(t->GetEntryIndex(i)).m_flags)) {
                sub_DllContest_0000A408(t->m_6C, Unk_C3FC_ScreenSlot(t->m_base + i), 1);
                Unk_DllContestUi * arg1_0 = t->m_6C;
                sub_DllContest_0000A308(arg1_0, Unk_C3FC_ScreenSlot(t->m_base + i), 3, 1.0f);
                t->m_58 = 1;
            }
        }
    }
    t->m_wait.Start(10);
}
static __forceinline void Step2(Unk_ContestStepTask *t) {
    for (u32 i = 0; i < t->m_count; i++) {
        sub_DllContest_0000A134(t, t->GetEntryIndex(i), t->m_base + i, 0);
    }
    t->m_step = 0;
}
extern "C" int sub_DllContest_0000C3FC(Unk_ContestStepTask *t, s32 bonus)
{
    switch (t->m_step) {
    case 0:
        Step1(t);
        t->m_step++;
    case 1:
        if (t->m_wait.Step()) {
            t->m_step++;
        }
        break;
    case 2:
        Unk_ContestStepTask * h0 = t;
        Unk_ContestStepTask * h1 = t;
        if (t->m_58 == 0) {
            Unk_ContestStepTarget *s = t->m_80;
            sub_DllContest_00000238(s->m_C, 0x65, s->m_18);
            Unk_ContestStepTarget * h2 = s;
            sub_DllContest_00000248(h1->m_7C, h2->m_18, 0);
            t->m_points = 1;
        } else {
            Unk_ContestFlagMask skip(0x4c);
            u32 i = 0;
            while (i < t->m_count) {
                u32 entry = t->GetEntryIndex(i);
                u32 flags = t->GetEntry(entry).m_flags;
                if (!skip.Any(flags)) {
                    s32 points = h0->m_points;
                    s32 h3 = flags & 0xc0000;
                    u32 flags_in1 = flags;
                    if (h3) {
                        points = bonus;
                    }
                    if (flags_in1 & 1) {
                        u16 arg3_3 = (u8)entry;
                        s32 h5 = points * 2;
                        u32 h6 = i;
                        sub_DllContest_0000A244(t, -(h5), t->m_base + h6, arg3_3);
                    } else {
                        s32 h8 = points;
                        int arg2_1 = -h8;
                        sub_DllContest_0000A244(t, arg2_1, t->m_base + i, entry);
                    }
                }
                i++;
            }
        }
        t->m_step++;
        break;
    case 3:
        u32 h7 = t->m_58;
        Unk_ContestStepTask * h4 = t;
        if (h7 != 0) {
            t->m_step++;
        } else if (sub_DllContest_000001F0(t->m_7C) == 0) {
            sub_DllContest_000001F8(t->m_7C);
            h4->m_step++;
        }
        break;
    case 4:
        if (sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask()) {
            Step2(t);
            return 1;
        }
        break;
    }
    return 0;
}
