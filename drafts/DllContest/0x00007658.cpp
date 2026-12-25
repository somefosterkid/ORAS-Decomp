//@flags: fpreg
//! DllContest:0x00007658 sub_DllContest_00007658
#include "types.h"
#include "DllContest/ContestStateTask.h"

typedef Unk_ContestStepTask Task;
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" s32 sub_DllContest_00000238(void*, u32, void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" void sub_DllContest_0000A408(void*, int, int);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static inline bool Pressed(Task* t) { u32 keys = sub_DllContest_0000B4D8(t->m_6C); return (keys & t->m_84->GetMask()) != 0; }
extern "C" int sub_DllContest_00007658(Task* t)
{
  switch (t->m_state) {
  case 0:
    { Unk_ContestStepTarget* s = t->m_80;
    sub_DllContest_00000238(s->m_C, 0x37, s->m_18);
    sub_DllContest_00000248(t->m_7C, s->m_18, 0); }
    t->m_state++; break;
  case 1:
    if (sub_DllContest_000001F0(t->m_7C) == 0) { sub_DllContest_000001F8(t->m_7C); t->m_state++; }
    break;
  case 2: {
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    u32 index = t->m_20;
    sub_DllContest_0000A408(t->m_6C, Unk_ContestScreenSlot(*t->m_70), 2);
    Unk_ContestStepEntry* e = &t->m_74[index];
    e->m_flags |= 4;
    t->m_state++; break;
  }
  case 3:
    if (Pressed(t)) { t->m_state = 0; return 1; }
    break;
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
