//@flags: fpreg
//! DllContest:0x000079CC sub_DllContest_000079CC
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "proto/sub_DllContest_00000238.h"
typedef Unk_ContestStepTask Task;
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_00000240(void*, void*, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_00000358(void*, int, void*, int, int);
extern "C" int sub_DllContest_00009E94(Task*);
extern "C" void sub_DllContest_00009F38(Task*, u32, u32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
static inline void Show(Unk_ContestStepTarget* s, u32 id, s32 n)
{
  sub_DllContest_00000358(s->m_14, 2, s->m_C, n + 0x79, 0);
  sub_DllContest_00000238(s->m_C, id, s->m_18);
  sub_DllContest_00000240(s->m_14, s->m_1C, s->m_18);
}
extern "C" int sub_DllContest_000079CC(Task* t)
{
  switch (t->m_state) {
  case 0:
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    t->m_state++; break;
  case 1:
    if ((sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask()) != 0) t->m_state++;
    break;
  case 2:
    { Unk_ContestStepTarget* s = t->m_80;
      Show(s, 0x71, ((Unk_DllContestVtable_000150D0_Poly*)t->m_68)->vf96());
      sub_DllContest_00000248(t->m_7C, s->m_1C, 0); }
    t->m_state++; break;
  case 3:
    if (sub_DllContest_000001F0(t->m_7C) == 0) t->m_state++;
    break;
  case 4:
    sub_DllContest_00009F38(t, 0, 0);
    t->m_state++; break;
  case 5:
    if (sub_DllContest_00009E94(t) != 0) { t->m_state = 0; return 1; }
    break;
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
