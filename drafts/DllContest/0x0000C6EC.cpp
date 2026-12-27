#include "types.h"
#include "DllContest/ContestStateTask.h"
extern "C" void sub_DllContest_00000190(u32, u32, u32);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, int, s32);
static inline void* GetStepString(Unk_ContestStepTarget* g, u16 id)
{
    sub_DllContest_00000238(g->m_C, id, g->m_18);
    return g->m_18;
}
static inline void PrintString(Unk_ContestStepTask* t, void* str) { sub_DllContest_00000248(t->m_7C, str, 0); }
static inline void PrintValue(Unk_ContestStepTask* t, int id)
{
    const Unk_ContestStepOwner* o = t->m_68;
    sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, id, o->m_CF4->m_2C[t->m_20]), 0);
}
//! DllContest:0x0000C6EC sub_DllContest_0000C6EC
extern "C" int sub_DllContest_0000C6EC(Unk_ContestStepTask* t)
{
    const s32& one = 1;
    switch (t->m_state) {
    case 0: {
        const u8** p_7050 = &t->m_70;
        const u8* p = (*p_7050);
        s32 value = t->m_14;
        u32 count = *p;
        if (count != 0) {
            s32 sum = 0;
            s32 first = 5 - count;
            for (u32 i = 0; count > i; i++) {
                sum += t->GetEntry(t->m_68->GetOrder(first + i)).m_0;
            }
            if (sum > 0) {
                sum /= 2;
                value  = value + (sum);
                if (sum % 10 != 0) {
                    value += 5;
                }
                t->m_4C = one;
                if (value > 0xA0) {
                    value = 0xA0;
                }
            }
        }
        sub_DllContest_0000A244(t, t->m_18 + value, *p, t->m_20);
        t->m_state++;
        break;
    }
    case 1: {
        u32 mask = sub_DllContest_0000B4D8(t->m_6C);
        if (Unk_ContestDiffers(t->m_84->GetMask() & mask, 0)) {
            t->m_state++;
        }
        break;
    }
    case 2:
        if (t->m_4C != 0) {
            sub_DllContest_00000248(t->m_7C, GetStepString(t->m_80, 0x42), 0);
        } else {
            PrintValue(t, 0x43);
        }
        t->m_state++;
        break;
    case 3:
        if (sub_DllContest_000001F0(t->m_7C) != 0) {
            break;
        }
        sub_DllContest_000001F8(t->m_7C);
        t->m_state = 0;
        return 1;
    default:
        sub_DllContest_00000190(0, 0, 0);
        t->m_state = 0;
        return 1;
    }
    return 0;
}
