//@flags: fpreg
//! DllContest:0x00006738 sub_DllContest_00006738
#include "types.h"
#include "DllContest/ContestStateTask.h"

extern "C" s32 sub_DllContest_0000A408(Unk_DllContestUi *, s32, s32);
extern "C" void sub_DllContest_0000A308(Unk_DllContestUi *, s32, s32, f32);
extern "C" void sub_DllContest_0000A134(Unk_ContestStepTask *, u32, u32, u32);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask *, s32, u32, u32);
extern "C" s32 sub_DllContest_00000238(void *, u32, void *);
extern "C" void sub_DllContest_00000248(void *, void *, u32);
extern "C" int sub_DllContest_000001F0(void *);
extern "C" void sub_DllContest_000001F8(void *);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi *);

//! DllContest:0x00006738 sub_DllContest_00006738
extern "C" int sub_DllContest_00006738(Unk_ContestStepTask *t)
{
    switch (t->m_step) {
    case 0:
    {
        const u8* kind = t->m_70;
        if (*kind != t->m_54) {
            Unk_ContestFlagMask mask(0x4c);
            for (u32 i = 0; i < t->m_count; i++) {
                u32 entry = t->GetEntryIndex(i);
                const Unk_ContestStepEntry& e = t->m_74[entry];
                const u32& flags = e.m_flags;
                if (!mask.Any(flags)) {
                    sub_DllContest_0000A408(t->m_6C, Unk_ContestScreenSlot(t->m_base + i), 1);
                    sub_DllContest_0000A308(t->m_6C, Unk_ContestScreenSlot(t->m_base + i), 3, 1.0f);
                    t->SetStarted(1);
                }
            }
        }
        t->StartWait(10);
        t->SetStep(t->m_step + 1);
        break;
    }
    case 1:
        if (t->m_wait.Step()) t->SetStep(2);
        break;
    case 2:
        if (t->m_58 == 0) {
            Unk_ContestStepTarget** target = &t->m_80;
            Unk_ContestStepTarget * * slot = target;
            Unk_ContestStepTarget *s = (*slot);
            sub_DllContest_00000238(s->m_C, 0x65, s->m_18);
            sub_DllContest_00000248(t->m_7C, s->m_18, 0);
            t->m_points = 0;
        } else {
            Unk_ContestFlagMask mask(0x4c);
            for (u32 i = 0; i < t->m_count; i++) {
                u32 entry = t->GetEntryIndex(i);
                const Unk_ContestStepEntry* list = t->m_74;
                const Unk_ContestStepEntry * entries = list;
                const Unk_ContestStepEntry& e = entries[entry];
                const u32& flags = e.m_flags;
                if (!mask.Any(flags)) {
                    if (Unk_ContestStepEntry::Test(flags, 1)) {
                        s32 points = t->m_points * 2;
                        sub_DllContest_0000A244(t, -points, t->m_base + i, entry);
                    } else {
                        sub_DllContest_0000A244(t, -t->m_points, t->m_base + i, entry);
                    }
                }
            }
        }
        t->SetStep(t->m_step + 1);
        break;
    case 3:
        if (t->m_58 != 0) {
            t->SetStep(4);
        } else if (sub_DllContest_000001F0(t->m_7C) == 0) {
            sub_DllContest_000001F8(t->m_7C);
            t->SetStep(t->m_step + 1);
        }
        break;
    case 4:
        {
            u32 mask = sub_DllContest_0000B4D8(t->m_6C);
            if ((t->m_84->GetMask() & mask) != 0) {
                for (u32 i = 0; i < t->m_count; i++) {
                    u32 entry = t->GetEntryIndex(i);
                    sub_DllContest_0000A134(t, entry, t->m_base + i, 0);
                }
                t->m_step = 0;
                return 1;
            }
            break;
        }
    }
    return 0;
}
