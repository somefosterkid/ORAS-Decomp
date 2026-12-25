//! DllContest:0x00006A10 sub_DllContest_00006A10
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
static inline void PrintValueString(Unk_ContestStepTask* t, s32 value, const s32 &id) { sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, id, value), 0); }
static inline void* GetStepString(Unk_ContestStepTarget* g, u16 id)
{
  sub_DllContest_00000238(g->m_C, id, g->m_18);
  return g->m_18;
}
extern "C" int sub_DllContest_00006A10(Unk_ContestStepTask* t)
{
    Unk_ContestStepTask* t_l = t;
    switch (t_l->m_state) {
    case 0:
        {
            u32 ids[4];
            memcpy(&ids[1], data_DllContest_00014800.m_3B8, 12);
            ids[0] = t_l->m_14;
            {
                const u8* *g_70 = &t_l->m_70;
                const u8* p = (*g_70);
                sub_DllContest_0000A244(t_l, t_l->m_18 + ids[p[0]], p[0], t_l->m_20);
                t_l->m_state++;
                break;
            }
        }
    case 1:
        {
            Unk_DllContestUi* arg1_0 = t_l->m_6C;
            u32 mask = sub_DllContest_0000B4D8(arg1_0);
            if (!Differs((t_l->m_84->GetMask() & mask), 0)) {
                break;
            }
            t_l->m_state++;
            break;
        }
    case 2:
        {
            Unk_ContestIds4 ids = data_DllContest_00014800.m_3C4;
            PrintValueString(t_l, t_l->m_68->m_CF4->m_2C[t_l->m_20], ids.v[*t_l->m_70]);
            t_l->m_state++;
            break;
        }
    case 3:
        if (sub_DllContest_000001F0(t_l->m_7C) != 0) {
            break;
        }
        sub_DllContest_000001F8(t_l->m_7C);
        t_l->m_state = 0;
        return 1;
    default:
        sub_DllContest_00000190(0, 0, 0);
        t_l->m_state = 0;
        return 1;
    }
    return 0;
}
