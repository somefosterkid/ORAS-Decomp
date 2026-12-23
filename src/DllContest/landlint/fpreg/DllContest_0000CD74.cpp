//@flags: fpreg
//! DllContest:0x0000CD74 sub_DllContest_0000CD74
#include "types.h"
#include "DllContest/ContestStateTask.h"
extern "C" void sub_DllContest_00000190(u32, u32, u32);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, int);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" int sub_DllContest_0000CD74(Unk_ContestStepTask* t)
{
  switch (t->m_state) {
  case 0: {
    Unk_ContestStepTarget* target = t->m_80;
    sub_DllContest_00000238(target->m_C, 0x35, target->m_18);
    sub_DllContest_00000248(t->m_7C, target->m_18, 0);
    t->m_state++;
    break; }
  case 1:
    if (sub_DllContest_000001F0(t->m_7C) != 0) break;
    sub_DllContest_000001F8(t->m_7C);
    t->m_state++;
    break;
  case 2: {
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    { u32 i = t->m_20; Unk_ContestStepEntry* e = t->m_74 + i; e->m_flags |= 1; }
    t->m_state++;
    break; }
  case 3: {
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
