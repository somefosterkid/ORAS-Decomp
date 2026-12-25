//! DllContest:0x000071EC sub_DllContest_000071EC
#include "types.h"
#include <string.h>
#include "DllContest/ContestSeqData.h"
extern const Unk_ContestSeqData data_DllContest_00014800;
static inline bool Differs(u32 a, const u32& b) { return a != b; }
extern "C" void sub_DllContest_00000190(u32, u32, u32);
extern "C" void sub_DllContest_00000238(void*, u16, void*);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, int);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, u16, s32);
static inline void PrintValueString(Unk_ContestStepTask* t, u16 id, s32 value) { sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, id, value), 0); }
static inline void* GetStepString(Unk_ContestStepTarget* g, u16 id)
{
  sub_DllContest_00000238(g->m_C, id, g->m_18);
  return g->m_18;
}
static __forceinline bool Ask1(Unk_ContestStepTask*t, u32 mask) {
    if (!Differs((t->m_84->GetMask() & mask), 0)) {
        return true;
    }
    return false;
}

extern "C" int sub_DllContest_000071EC(Unk_ContestStepTask* t)
{
    switch (t->m_state) {
    case 0:
        {
            u32 ids[5];
            memcpy(&ids[1], data_DllContest_00014800.m_3E8, 16);
            const u8* p = t->m_70;
            u32 first = t->m_14;
            u32 k = p[2];
            ids[0] = first;
            sub_DllContest_0000A244(t, ids[k] + t->m_18, p[0], t->m_20);
            t->m_state++;
            break;
        }
    case 1:
        {
            u32 mask = sub_DllContest_0000B4D8(t->m_6C);
            if (Ask1(t, mask)) {
                break;
            }
            t->m_state++;
            break;
        }
    case 2:
        {
            Unk_ContestIds5 ids = data_DllContest_00014800.m_3F8;
            u32 kind = t->m_70[2];
            Unk_ContestStepOwner* o = t->m_68;
            u32 n = t->m_20;
            Unk_ContestStepOwner * o_in = o;
            sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, ids.v[kind], o_in->m_CF4->m_2C[n]), 0);
            t->m_state++;
            break;
        }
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
