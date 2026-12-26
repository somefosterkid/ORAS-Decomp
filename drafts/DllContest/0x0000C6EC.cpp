//! DllContest:0x0000C6EC sub_DllContest_0000C6EC
#include "types.h"
#include "DllContest/Unk_DllContest_StepC6EC.h"

typedef Unk_DllContest_C6EC_Task Task;

static inline bool Differs(u32 a, const u32& b) { return a != b; }
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, int, s32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static __forceinline int SumEntries(Task* t, const u8* p)
{
    Task*t_s2 = t;
    int sum = 0;
    int base = 5 - *p;
Unk_DllContest_C6EC_Entry* entries = t_s2->m_74;
Unk_DllContest_C6EC_Data* data = t->m_68;
    for (u32 i = 0; i < *p; i++) {
sum += entries[data->m_CE9[i + base]].m_0;
    }
    return sum;
}

extern "C" int sub_DllContest_0000C6EC(Task* t)
{
    Task*t_s = t;
    s32 kept = 0;
switch (t_s->m_state) {
    case 0:
        {
            const u8* p = t_s->m_70;
            int value = t_s->m_14;
            Task* t_in = t_s;
            if (*p != 0) {
                int sum = SumEntries(t_in, p);
                if (sum > 0) {
                    t_in->m_4C = 1;
                    value += sum;
                    if (sum % 10) {
                        value += 5;
                    }
                    if (value > 0xA0) {
                        value = 0xA0;
                    }
                }
            }
            sub_DllContest_0000A244(t_s, t_s->m_18 + value, *p, t_s->m_20);
            t_s->m_state++;
            break;
        }
    case 1:
        if (Differs((sub_DllContest_0000B4D8(t_s->m_6C) & t_s->m_84->GetMask()), 0)) {
            t_s->m_state++;
        }
        break;
    case 2:
        if (t_s->m_4C) {
            Unk_ContestStepTarget* s = t_s->m_80;
    Unk_ContestStepTarget *s_s = s;
            sub_DllContest_00000238(s_s->m_C, 0x42, s->m_18);
            sub_DllContest_00000248(t_s->m_7C, s->m_18, kept);
            t->m_state++;
        } else {
            void* text = sub_DllContest_0000A0F4(t->m_80, 0x43, t->m_68->m_CF4->m_2C[t->m_20]);
            sub_DllContest_00000248(t->m_7C, text, kept);
            t->m_state++;
        }
        break;
    case 3:
        if (sub_DllContest_000001F0(t->m_7C) != 0) {
            break;
        }
        sub_DllContest_000001F8(t->m_7C);
        t->m_state = 0;
        return 1;
    default:
        sub_DllContest_00000190(kept, kept, kept);
        t->m_state = 0;
        return 1;
    }
    return  kept;
}
