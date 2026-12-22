//@flags: fpreg
//! 0x003C4E04 sub_main_003C4E04
#include "main/Unk_main_003C4E04.h"
extern "C" Unk_main_003C4E04 *sub_main_003C4E04(Unk_main_003C4E04 *p)
{
  for (int i = 0; i < p->m_count; i++) {
    delete p->m_items[i];
  }
  delete[] p->m_items;
  return p;
}

