//! DllContest:0x00008924 sub_DllContest_00008924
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

static __forceinline void Hide(Unk_ContestStepTask* t, const u8& slot, s32 v) { sub_DllContest_0000B3B0(t->m_6C, slot, v); }
static __forceinline void Show(Unk_ContestStepTask* t, const u8& slot, const s32& v) { sub_DllContest_0000A408(t->m_6C, slot, v); }
//! DllContest:0x00008924 sub_DllContest_00008924
extern "C" int sub_DllContest_00008924(Unk_ContestStepTask* t)
{
    Unk_ContestStepTask* t_c43 = t;
    Unk_ContestStepTask*t_c2 = t_c43;
    Unk_ContestStepTask* t_c39 = t_c2;
    Unk_ContestStepTask*t_c = t_c39;
    switch (t_c->m_step) {
    case 0:
        u8* p_5414 = &t_c->m_54;
        if (*t_c->m_70 != (*p_5414)) {
            {
                u32 i = 0;
                while (i < t_c->m_count) {
                    u32 entry ;
                    entry = t_c->GetEntryIndex(i);
                    Unk_ContestStepEntry* v_7492 = t_c->m_74;
                    Unk_ContestStepEntry * v_7492_t58 = v_7492;
                    const Unk_ContestStepEntry& e = v_7492_t58[entry];
                    const u32& flags = e.m_flags;
                    if (!(flags & 0x4c) && (flags & 0xc0000)) {
                        t_c->SetStarted(1);
                        Show(t_c, Unk_ContestScreenSlot(t_c->m_base + i), 1);
                        sub_DllContest_0000A308(t_c->m_6C, Unk_ContestScreenSlot(t_c->m_base + i), 3, 1.0f);
                        t_c->StartWait(10);
                    } else if (!((flags & 4) && (flags & 0xc0000))) {
                        t_c->m_64[i] = 1;
                    }
                    ++i;
                }
            }
        }
        t_c->m_step++;
    case 1:
        if (t_c->m_wait.Step()) {
            t_c->m_step++;
        }
        break;
    case 2:
        if (t_c->m_58 == 0) {
            Unk_ContestStepTarget* s ;
            s = t_c->m_80;
            void* a_24 = s->m_C;
            int k63 = 0x65;
            int k63_t19 = k63;
            sub_DllContest_00000238(a_24, k63_t19, s->m_18);
            Unk_ContestStepTarget * s_t37 = s;
            Unk_ContestStepTarget * s_t50 = s_t37;
            void* a_50 = s_t50->m_18;
            sub_DllContest_00000248(t_c->m_7C, a_50, 0);
        } else {
            Unk_ContestFlagMask mask(0x4c);
            for (u32 i = 0; i < t_c->m_count; ++i) {
                s16 entry = t_c->GetEntryIndex(i);
                Unk_ContestStepEntry* e = &t_c->m_74[entry];
                u32 flags = e->m_flags;
                if (!mask.Any(flags) && (flags & 0xc0000)) {
                    e->m_flags = flags & ~0xc0000;
                    Hide(t_c, (&Unk_ContestScreenSlot(i))[t_c->m_base], 0);
                }
            }
        }
        t_c->m_step++;
        break;
    case 3:
        if (!(t_c->m_58 != 0)) {
            if (sub_DllContest_000001F0(t_c->m_7C) == 0) {
                sub_DllContest_000001F8(t_c->m_7C);
                t_c->m_step++;
            }
        } else {
            t_c->m_step++;
        }
        break;
    case 4:
        if (sub_DllContest_0000B4D8(t_c->m_6C)) {
            for (u32 i = 0; i < t_c->m_count; i++) {
                u32 entry = t_c->GetEntryIndex(i);
                u32 rhs = i;
                sub_DllContest_0000A134(t_c, entry, t_c->m_base + rhs, t_c->m_64[i]);
            }
            t_c->m_step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
