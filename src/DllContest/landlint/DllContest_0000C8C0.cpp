//! DllContest:0x0000C8C0 sub_DllContest_0000C8C0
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
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static __forceinline void StartAll(Unk_ContestStepTask* t, Unk_ContestFlagMask mask)
{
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
//! DllContest:0x0000C8C0 sub_DllContest_0000C8C0
extern "C" int sub_DllContest_0000C8C0(Unk_ContestStepTask* self)
{
    Unk_ContestStepTask*task = self;
    Unk_ContestStepTask*t = task;
    switch (t->m_step) {
    case 0:
        if (*t->m_70 != t->m_54) {
            Unk_ContestFlagMask mask(0x4c);
            StartAll(t, mask);
        }
        t->StartWait(10);
        t->m_step++;
    case 1:
        if (t->m_wait.Step()) {
            t->m_step++;
        }
        break;
    case 2:
        if (t->m_58 == 0) {
            Unk_ContestStepTarget* s = t->m_80;
            int message = 0x65;
            sub_DllContest_00000238(s->m_C, message, s->m_18);
            sub_DllContest_00000248(t->m_7C, s->m_18, 0);
            t->m_points = 0;
        } else {
            Unk_ContestFlagMask mask(0x4c);
            for (u32 i = 0; i < t->m_count; i++) {
                u32 entry = t->GetEntryIndex(i);
                const Unk_ContestStepEntry* list = t->m_74;
                const Unk_ContestStepEntry& e = list[entry];
                const u32& flags = e.m_flags;
                if (!mask.Any(flags)) {
                    const Unk_ContestStepEntry & shown = e;
                    s32 points = shown.m_0;
                    if (Unk_ContestStepEntry::Test(flags, 1)) {
                        if (points < 10) {
                            points = 20;
                        }
                    } else if (points <= 10) {
                        points = 10;
                    } else {
                        points /= 2;
                        if (points % 10) {
                            points -= 5;
                        }
                    }
                    s32 loss = points;
                    sub_DllContest_0000A244(t, -loss, i + t->m_base, entry);
                }
            }
        }
        t->m_step++;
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

                    u32 entry = t->m_68->m_CE9[(t->m_first) + i];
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
