//@flags: fpreg
//! DllContest:0x00008EF4 sub_DllContest_00008EF4
#include "types.h"
#include "DllContest/ContestStateTask.h"
extern "C" void sub_DllContest_00000190(u32, u32, u32);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
extern "C" int sub_DllContest_00008EF4(Unk_ContestStepTask* t)
{
  switch (t->m_state) {
  case 0:
    if (*t->m_70 == 3) { u32 i = t->m_20; Unk_ContestStepEntry* e = t->m_74 + i; e->m_flags |= 0x8000; }
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    t->m_state++;
    break;
  case 1: {
    u32 mask = sub_DllContest_0000B4D8(t->m_6C);
    if ((t->m_84->GetMask() & mask) != 0) {
      t->m_state = 0;
      return 1;
    }
    break; }
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
