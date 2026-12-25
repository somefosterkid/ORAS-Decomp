//! DllContest:0x00008FBC sub_DllContest_00008FBC
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "proto/sub_DllContest_00000238.h"

typedef Unk_ContestStepTask Task;
static inline bool Differs(u32 a, const u32& b) { return a != b; }
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" int sub_DllContest_00009E94(Task*);
extern "C" void sub_DllContest_00009F38(Task*, u32, u32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

extern "C" int sub_DllContest_00008FBC(Task* t)
{
  switch (t->m_state) {
  case 0:
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_18 + t->m_14, *p, t->m_20);
      u32 i = t->m_20; Unk_ContestStepEntry* e = t->m_74 + i; e->m_flags |= 0x400; }
    t->m_state++; break;
  case 1:
    if (Differs((sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask()), 0)) t->m_state++;
    break;
  case 2:
    { Unk_ContestStepTarget* s = t->m_80;
    sub_DllContest_00000238(s->m_C, 0x54, s->m_18);
    sub_DllContest_00000248(t->m_7C, s->m_18, 0); }
    t->m_state++; break;
  case 3:
    if (sub_DllContest_000001F0(t->m_7C) == 0) { sub_DllContest_000001F8(t->m_7C); t->m_state = 0; return 1; }
    break;
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
