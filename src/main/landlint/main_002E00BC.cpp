//! 0x002E00BC sub_main_002E00BC
#include "types.h"
#include "main/sub_main_0017444C.h"
#include "main/Unk_sub_main_002E00BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x002E00BC sub_main_002E00BC
extern "C" void sub_main_002E00BC(Unk_sub_main_002E00BC_Arg0 *param_1, u32 *param_2) {
  u32 *param_2_c = param_2;
  u32 uVar1;
  Unk_sub_main_002E00BC_Arg0 *param_1_c63 = param_1;
  
  sub_main_0017444C(param_1);
  uVar1 = param_1_c63->m_50;
  *param_2_c = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  uVar1 = param_1_c63->m_54;
  param_2_c[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_1_c63->m_58;
  param_2_c[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_1_c63->m_5c;
  param_2_c[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_1_c63->m_60;
  param_2_c[4] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  return;
}

