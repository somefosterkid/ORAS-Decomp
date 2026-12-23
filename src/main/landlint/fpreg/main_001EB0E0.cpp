//@flags: fpreg
//! 0x001EB0E0 sub_main_001EB0E0
#include "main/Unk_main_001EB0E0.h"
#include "Unk_PointList35F0C4.h"
extern "C" void sub_main_001EB0E0(Unk_main_001EB0E0 *p)
{
  Unk_main_001EB0E0*p_c = p;
  p_c->m_101CB0 = 0;
  p_c->m_101CB4 = 0;
  for (int i = 0; i < 32; i++) {
    sub_main_003016E0(p_c->m_slots[i], sizeof(p_c->m_slots[i]));
    p_c->m_used[i] = 0;
  }
}
