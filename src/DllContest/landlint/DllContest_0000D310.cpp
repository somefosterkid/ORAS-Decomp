//! DllContest:0x0000D310 sub_DllContest_0000D310
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "proto/sub_DllContest_00000238.h"

typedef Unk_ContestStepTask Task;
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" void sub_DllContest_0000664C(Task*, u32, u32, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, int, s32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

extern "C" int sub_DllContest_0000D310(Task* t)
{
  const s32& one = 1;  // needed for the match
  switch (t->m_state) {
  case 0:
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, t->m_14 + t->m_18, *p, t->m_20); }
    if (t->m_74[t->m_20].m_C < 3) t->m_4C = one; else t->m_4C = 0;
    t->m_state++; break;
  case 1:
    if ((sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask()) != 0) t->m_state++;
    break;
  case 2:
    if (t->m_4C != 0) {
      void* text = sub_DllContest_0000A0F4(t->m_80, 0x51, t->m_68->m_CF4->m_2C[t->m_20]);
      sub_DllContest_00000248(t->m_7C, text, 0);
    } else {
      Unk_ContestStepTarget* s = t->m_80;
      sub_DllContest_00000238(s->m_C, 0x69, s->m_18);
      sub_DllContest_00000248(t->m_7C, s->m_18, 0);
    }
    t->m_state++; break;
  case 3:
    if (sub_DllContest_000001F0(t->m_7C) == 0) { sub_DllContest_000001F8(t->m_7C); t->m_state++; }
    break;
  case 4:
    if (t->m_4C != 0) {
       sub_DllContest_0000664C(t, 1, *t->m_70, t->m_20);
      t->m_state++; break;
    }
    t->m_state = 0;
    return 1;
  case 5:
    if (sub_DllContest_0000B4D8(t->m_6C) == 0) break;
    t->m_state = 0;
    return 1;
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
