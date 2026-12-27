//@flags: fpreg
//! DllContest:0x00007370 sub_DllContest_00007370
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/sub_DllContest_00000190.h"
#include "proto/sub_DllContest_00000238.h"

typedef Unk_ContestStepTask Task;
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" void sub_DllContest_0000A408(void*, int, int);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

static inline bool Pressed(Task* t) { u32 keys = sub_DllContest_0000B4D8(t->m_6C); return (keys & t->m_84->GetMask()) != 0; }
//! DllContest:0x00007370 sub_DllContest_00007370
extern "C" int sub_DllContest_00007370(Task* t)
{
  switch (t->m_state) {
  case 0:
    { Unk_ContestStepTarget* s = t->m_80;
    sub_DllContest_00000238(s->m_C, 0x38, s->m_18);
    sub_DllContest_00000248(t->m_7C, s->m_18, 0); }
    t->m_state++; break;
  case 1:
    if (sub_DllContest_000001F0(t->m_7C) == 0) { sub_DllContest_000001F8(t->m_7C); t->m_state++; }
    break;
  case 2: {
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    u32 index = t->m_20;
    sub_DllContest_0000A408(t->m_6C, Unk_ContestScreenSlot(*t->m_70), 2);
    Unk_ContestStepEntry* v_7460 = t->m_74;
    
    (&v_7460[index])->m_flags |= 8;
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
