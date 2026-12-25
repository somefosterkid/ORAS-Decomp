//@flags: fpreg
//! DllContest:0x000074B8 sub_DllContest_000074B8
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
static inline void PrintString(Unk_ContestStepTask* t, void* str) { sub_DllContest_00000248(t->m_7C, str, 0); }
static inline u32 GetKind(Unk_ContestStepTask* t) { return t->m_74[t->m_20].m_C; }
static inline void* GetStepString(Unk_ContestStepTarget* g, u16 id)
{
  sub_DllContest_00000238(g->m_C, id, g->m_18);
  return g->m_18;
}
static __forceinline void Put(s32& d, const s32& v) { d = v; }
static __forceinline bool Ask1(Unk_ContestStepTask*t, u32 mask) {
    if (!Differs((t->m_84->GetMask() & mask), 0)) {
        return true;
    }
    return false;
}

//! DllContest:0x000074B8 sub_DllContest_000074B8
extern "C" int sub_DllContest_000074B8(Unk_ContestStepTask* t)
{
    switch (t->m_state) {
    case 0:
        {
            int id = t->m_14;
            if (t->m_18 != 0) {
                id += t->m_18 * 3;
                Put(t->m_4C, 1);
            }
            sub_DllContest_0000A244(t, id, *t->m_70, t->m_20);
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
            u32 k = GetKind(t);
            u32 k_in = k;
            Unk_ContestIds4 ids;
            memcpy(&ids, &data_DllContest_00014800.m_3D4, sizeof ids);
            if (t->m_4C != 0) {
                Unk_ContestStepOwner* o = t->m_68;
                Unk_ContestStepTask * t_t2 = t;
                sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4((t_t2->m_80), (ids.v[k_in]), o->m_CF4->m_2C[t->m_20]), 0);
            } else {
                PrintString(t, GetStepString(t->m_80, ids.v[k_in]));
            }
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
