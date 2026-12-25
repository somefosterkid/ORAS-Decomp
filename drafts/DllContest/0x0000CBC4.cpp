//! DllContest:0x0000CBC4 sub_DllContest_0000CBC4
#include "types.h"
#include "DllContest/ContestAppealTask.h"
static inline bool Differs(u32 a, const u32& b) { return a != b; }
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, int, s32);
extern "C" void sub_DllContest_0000A244(Unk_ContestAppealTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static __forceinline int StepAppeal(Unk_ContestAppealTask* t, s32 on)
{
    switch (t->m_state) {
    case 0:
        {
            const u8* p = t->m_70;
            s32 value = t->m_14;
            Unk_ContestAppealEntry* ents = t->m_74;
            Unk_ContestAppealData* d = t->m_68;
            for (u32 i = 0; i < *p; i++) {
                u32 n = d->m_CE9[4 - i];
                if ((((Unk_ContestAppealEntry *) (t->m_74 + n))->m_flags & 0x160) == 0) {
                    if (((Unk_ContestAppealEntry *) (t->m_74 + n))->m_0 > 0) {
                        value += ((Unk_ContestAppealEntry *) (t->m_74 + n))->m_0;
                        if (value > 0xa0) {
                            value = 0xa0;
                        }
                        t->m_4C = on;
                    }
                    break;
                }
            }
            sub_DllContest_0000A244(t, t->m_18 + value, *p, t->m_20);
            t->m_state++;
            break;
        }
    case 1:
        {
            u32 mask = sub_DllContest_0000B4D8(t->m_6C);
            if (Differs((t->m_84->GetMask() & mask), 0)) {
                t->m_state++;
            }
            break;
        }
    case 2:
        if (t->m_4C != 0) {
            Unk_ContestStepTarget* s = t->m_80;
            sub_DllContest_00000238(s->m_C, 0x44, s->m_18);
            sub_DllContest_00000248(t->m_7C, s->m_18, 0);
        } else {
            Unk_ContestAppealTask* t_in = t;
            sub_DllContest_00000248(t_in->m_7C, sub_DllContest_0000A0F4(t_in->m_80, 0x43, t_in->m_68->m_CF4->m_2C[t_in->m_20]), 0);
        }
        t->m_state++;
        break;
    case 3:
        if (sub_DllContest_000001F0(t->m_7C) == 0) {
            sub_DllContest_000001F8(t->m_7C);
            t->m_state = 0;
            return 1;
        }
        break;
    default:
        sub_DllContest_00000190(0, 0, 0);
        t->m_state = 0;
        return 1;
    }
    return 0;
}

extern "C" int sub_DllContest_0000CBC4(Unk_ContestAppealTask* t)
{
  Unk_ContestAppealTask* t_l = t;
    return StepAppeal(t_l, 1);
}
