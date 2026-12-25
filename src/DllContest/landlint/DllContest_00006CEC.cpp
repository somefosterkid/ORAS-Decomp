//! DllContest:0x00006CEC sub_DllContest_00006CEC
#include "types.h"
#include "DllContest/ContestStateTask.h"

typedef Unk_ContestStepTask Task;
extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, u32);
extern "C" u32 sub_DllContest_00000340(Unk_ContestRandom*, u32);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, u16, s32);
extern "C" void sub_DllContest_0000A244(Task*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);

extern "C" int sub_DllContest_00006CEC(Task* t)
{
  switch (t->m_state) {
  case 0: {
    t->m_48 = sub_DllContest_00000340(t->m_4->m_40->m_8, 10);
    int v = t->m_14;
    if (t->m_48 < 3) {
    } else if (t->m_48 < 6) v = 0x14;
    else if (t->m_48 < 8) v = 0x28;
    else if (t->m_48 < 9) v = 0x3C;
    else if (t->m_48 < 10) v = 0x50;
    { const u8* p = t->m_70; sub_DllContest_0000A244(t, v + t->m_18, *p, t->m_20); }
    t->m_state++; break;
  }
  case 1:
    if (Unk_ContestDiffers(sub_DllContest_0000B4D8(t->m_6C) & t->m_84->GetMask(), 0)) t->m_state++;
    break;
  case 2: {
    int id = 0;
    if (t->m_48 < 3) id = 0x49;
    else if (t->m_48 < 6) id = 0x4A;
    else if (t->m_48 < 8) id = 0x4B;
    else if (t->m_48 < 9) id = 0x4C;
    else if (t->m_48 < 10) id = 0x4D;
    { Unk_ContestStepOwner* o = t->m_68; sub_DllContest_00000248(t->m_7C, sub_DllContest_0000A0F4(t->m_80, id, o->m_CF4->m_2C[t->m_20]), 0); }
    t->m_state++; break;
  }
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
