//! DllContest:0x000083AC sub_DllContest_000083AC
#include "types.h"
#include "DllContest/ContestStateTask.h"

typedef Unk_ContestStepTask Task;
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, int, s32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

extern "C" int sub_DllContest_000083AC(Task* t)
{
    if (t->m_state == 0) {
        if (*t->m_70 == 0) {
            int slot = t->m_14 * 3;
            sub_DllContest_0000A244(t, slot + t->m_18, *t->m_70, t->m_20);
            t->m_state++;
        } else {
            sub_DllContest_0000A244(t, t->m_14 + t->m_18, *t->m_70, t->m_20);
            t->m_state++;
        }
    } else if (t->m_state == 1) {
        if (Unk_ContestDiffers(sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask(), 0)) {
            t->m_state++;
        }
    } else if (t->m_state == 2) {
        if (*t->m_70 == 0) {
            sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, 0x40, t->m_68->m_CF4->m_2C[t->m_20]), 0);
        }
        t->m_state++;
    } else if (t->m_state == 3) {
        if (*t->m_70 != 0) {
            t->m_state = 0;
            return 1;
        }
        if (sub_DllContest_000001F0(t->m_7C) == 0) {
            sub_DllContest_000001F8(t->m_7C);
            t->m_state = 0;
            return 1;
        }
    } else {
        sub_DllContest_00000190(0, 0, 0);
        t->m_state = 0;
        return 1;
    }
    return 0;
}
