#include "types.h"
#include "main/Unk_sub_main_003622A0_Arg0.h"
#include "main/sub_main_00139404.h"
#include "proto/sub_main_00139DA4.h"
#include "main/sub_main_00372174.h"

//! 0x003622A0 sub_main_003622A0
extern "C" void sub_main_003622A0(Unk_sub_main_003622A0_Arg0 *p)
{
  u32 a1;
  u32 i;

  if (p->m_1c != 0) {
    for (i = 0; i < p->m_20; i++) {
      u32 b1 = p->m_1c[i].m_00;
      if (b1 != 0) {
        sub_main_00139404(p->m_08, b1);
      }
    }
    delete[] p->m_1c;
    p->m_1c = 0;
  }
  if (p->m_10 != 0) {
    for (i = 0; i < p->m_24; i++) {
      if (p->m_10[i].m_08 != 0) {
        sub_main_00139DA4(p->m_10[i].m_08);
      }
    }
    Unk_sub_main_003622A0_Arg0 *tmp = p;
    delete[] tmp->m_10;
    p->m_10 = 0;
  }
  if (p->m_0c != 0) {
    for (i = 0; i < p->m_24; i++) {
      if ((a1 = p->m_0c[i]) != 0xffff) {
        sub_main_00372174(p->m_08, a1);
      }
    }
    delete[] p->m_0c;
    p->m_0c = 0;
  }
}
