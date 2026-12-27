//! DllContest:0x000085D8 sub_DllContest_000085D8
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

static __forceinline void Part1(u32 flags_1, Unk_ContestStepEntry *obj1, Unk_ContestStepTask*obj2, u32 i_1) { if ( ! ( ! ( flags_1 & 0x4c ) && obj1 -> m_C ) ) { if ( ! ( ( flags_1 & 4 ) && obj1 -> m_C ) ) { obj2 -> m_64 [ i_1 ] = 1 ; } } else { obj2 -> m_58 = 1 ; const s32 & k = 1 ; sub_DllContest_0000A408 ( obj2 -> m_6C , data_DllContest_00014000 . m_slot [ obj2 -> m_base + i_1 ] , k ) ; sub_DllContest_0000A308 ( obj2 -> m_6C , data_DllContest_00014000 . m_slot [ obj2 -> m_base + i_1 ] , 3 , 1.0f ) ; s32 val = 10 ; obj2 -> m_wait . Start ( val ) ; } }
extern "C" int sub_DllContest_000085D8(Unk_ContestStepTask* t)
{
    Unk_ContestStepTarget* s;
    switch (t->m_step) {
    case 0:
        if (*t->m_70 != t->m_54) {
            u32 i = 0;
            while (i < t->m_count) {
                u32 entry = t->m_68->m_CE9[t->m_first + i];
                Unk_ContestStepEntry* e = &t->m_74[entry];
                u32 flags = e->m_flags;
                Part1(flags, e, t, i);
                i++;
            }
        }
        t->m_step++;
    case 1:
        if (t->m_wait.Step()) {
            t->m_step++;
        }
        break;
    case 2:
        if (t->m_58 == 0) {
            s32 h3 = 0x65;
            s = t->m_80;
            sub_DllContest_00000238(s->m_C, h3, s->m_18);
            sub_DllContest_00000248(t->m_7C, s->m_18, 0);
        } else {
            for (u32 i = 0; i < t->m_count; i++) {
                Unk_ContestStepOwner * h2 = t->m_68;
                u32 entry = h2->m_CE9[t->m_first + i];
                Unk_ContestStepEntry* e = &t->m_74[entry];
                u32 flags = e->m_flags;
                if (!(flags & 0x4c)) {
                    u32 h0 = t->m_base;
                    Unk_ContestStepEntry * e_in = e;
                    s32 h1 = -e_in->m_C;
                    t->m_6C->AddPoints(data_DllContest_00014000.m_slot[h0 + i], h1);
                    Unk_ContestStepEntry * e_in_2 = e;
                    e_in_2->m_C = 0;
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
        if (sub_DllContest_0000B4D8(t->m_6C)) {
            for (u32 i = 0; i < t->m_count; i++) {
                u32 arg1_1 = t->m_68->m_CE9[t->m_first + i];
                s32 arg1_3 = t->m_64[i];
                sub_DllContest_0000A134(t, arg1_1, t->m_base + i, arg1_3);
            }
            t->m_step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
