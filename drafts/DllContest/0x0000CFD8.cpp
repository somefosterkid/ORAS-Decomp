//@flags: fpreg
//! DllContest:0x0000CFD8 sub_DllContest_0000CFD8
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_DllContest_000001F8(void*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_0000A134(Unk_ContestStepTask*, u32, u32, s32);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" void sub_DllContest_0000A308(Unk_DllContestUi*, u8, f32, s32);
extern "C" void sub_DllContest_0000A408(Unk_DllContestUi*, u8, s32);
extern "C" void sub_DllContest_0000B3B0(Unk_DllContestUi*, u8, s32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static inline u8 TypeOf(u16 move, Unk_ContestEntry* table) {
  Unk_ContestEntry* e = &table[move - 1];
  return e->m_3;
}

// True when the two recorded moves have the same type.
static inline bool SameType(u32 b, u32 a, Unk_ContestStepTask* t) {
    u16 move = t->m_78[a].m_move;
    u16 prev = t->m_78[b].m_prevMove;
    Unk_ContestEntry* table = t->m_4->m_38->m_8;
    return move != 0 && prev != 0 && TypeOf(move, table) == TypeOf(prev, table);
}

extern "C" int sub_DllContest_0000CFD8(Unk_ContestStepTask* t, s32 bonus) {
    Unk_ContestStepTask*t_c2 = t;
    Unk_ContestStepTask*t_c = t_c2;
    s32 points;
    u32 i;
    Unk_ContestStepEntry*e;
    Unk_ContestStepTarget*s;
    u32 entry;
    u32 flags;
    u32 entry_in;
    s32 points_in;
    switch (t_c->m_step) {
    case 0:
        const u8* v_7090 = t_c->m_70;
        if (*t_c->m_70 != t_c->m_54) {
            for (i = 0; i < t_c->m_count; i++) {
                e = &t_c->m_74[t_c->m_68->m_CE9[t_c->m_first + i]];
                Unk_ContestStepEntry * e_in = e;
                if (!(e_in->m_flags & 0x14c)) {
                    sub_DllContest_0000A408(t_c->m_6C, data_DllContest_00014000.m_slot[t_c->m_base + i], 1);
                    s32 k = 3;
                    f32 k_2 = 1.0f;
                    sub_DllContest_0000A308(t_c->m_6C, data_DllContest_00014000.m_slot[t_c->m_base + i], k_2, k);
                    t_c->m_58 = 1;
                }
            }
        }
        t_c->StartWait(10);
        t_c->m_wait.m_frame++;
        t_c->m_step++;
    case 1:
        if (t_c->m_wait.Step()) {
            t_c->m_step++;
        }
        break;
    case 2:
        {
            if (t_c->m_58 == 0) {
                s = t_c->m_80;
                sub_DllContest_00000238(s->m_C, 0x65, s->m_18);
                sub_DllContest_00000248(t_c->m_7C, s->m_18, 0);
                t_c->m_points = 0;
            } else {
                for (i = 0; i < t_c->m_count; i++) {
                    entry = t_c->m_68->m_CE9[t_c->m_first + i];
                    e = &t_c->m_74[entry];
                    flags = e->m_flags;
                    entry_in = entry;
                    if (!(e->m_flags & 0x14c)) {
                        points = t_c->m_points;
                        if (SameType(entry_in, t_c->m_20, t_c)) {
                            points = bonus;
                        }
                        if (e->m_flags & 1) {
                            u32 arg1_3 = entry_in;
                            sub_DllContest_0000A244(t_c, -(points * 2), t_c->m_base + i, arg1_3);
                        } else {
                            points_in = points;
                            Unk_ContestStepTask * arg2_0 = t_c;
                            sub_DllContest_0000A244(arg2_0, -points_in, t_c->m_base + i, entry_in);
                        }
                    }
                }
            }
            t_c->m_step++;
        }
        break;
    case 3:
        if (t_c->m_58 != 0) {
            t_c->m_step++;
        } else if (sub_DllContest_000001F0(t_c->m_7C) == 0) {
            sub_DllContest_000001F8(t_c->m_7C);
            t_c->m_step++;
        }
        break;
    case 4:
        if (sub_DllContest_0000B4D8(t_c->m_6C) & t_c->m_84->GetMask()) {
            for (i = 0; i < t_c->m_count; i++) {
                entry_in = t_c->m_68->m_CE9[t_c->m_first + i];
                sub_DllContest_0000A134(t_c, entry_in, t_c->m_base + i, 0);
            }
            t_c->m_step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
