//! 0x002BB438 sub_main_002BB438
#include "types.h"
#include "main/g6t4591_objs.h"
#include "main/sub_main_002C25B4.h"
#include "main/sub_main_002C2640.h"

extern "C" u8 data_00687FF0[];

extern "C" u32 sub_main_002BB438(Unk_main_002BB438 *param_1, u32 param_2)
{
  Unk_main_002BB438 *param_1_c2 = param_1;
  Unk_main_002BB438 *param_1_c = param_1_c2;
  int iVar1;
  u8 *lock = data_00687FF0;
  
  sub_main_002C25B4(lock);
  iVar1 = 0;
  do {
    if (param_1_c->m_70[iVar1] == param_2) {
      sub_main_002C2640(lock);
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  sub_main_002C2640(lock);
  return 0;
}

