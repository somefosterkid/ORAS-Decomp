//! 0x0044D0D4 sub_main_0044D0D4
#include "types.h"
#include "proto/sub_main_00115904.h"
#include "main/sub_main_00117564.h"
#include "main/sub_main_0011E1DC.h"
#include "main/sub_main_0044CD1C.h"
#include "main/sub_main_004CF210.h"
#include "main/Unk_main_struct_0044CD1C.h"
#include "main/Unk_main_struct_0044CD1C_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" u32 sub_main_0044D0D4(Unk_main_struct_0044CD1C *param_1) {
  Unk_main_struct_0044CD1C_4 *iVar4 = param_1->m_4;
  if (param_1->m_19 == '\0') {
    u8 b = param_1->m_8;
    u32 arg = param_1->m_10;
    if ((u32)(b - 0xf) <= (u32)0xB) {
      u32 v = sub_main_00115904(arg);
      if (sub_main_00117564(iVar4->m_4,(u32)b) == v) { sub_main_0044CD1C(param_1); return 4; }
    }
  }
  else if (sub_main_004CF210(iVar4->m_4,param_1->m_50) != 0) { sub_main_0044CD1C(param_1); return 4; }
  if (param_1->m_6d == '\x01') return 3;
  sub_main_0011E1DC(param_1,0);
  return 1;
}
