//@flags: fpreg
//! 0x004409C8 sub_main_004409C8
#include "types.h"
#include "main/Unk_sub_main_004409C8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x004409C8 sub_main_004409C8
extern "C" void sub_main_004409C8(Unk_sub_main_004409C8_Arg0 *param_1, u32 *param_2, u32 param_3, int param_4, u32 *param_5, u8 param_6, u8 param_7, u8 param_8) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  param_1->m_8 = *param_2;
  param_1->m_c = uVar1;
  param_1->m_10 = uVar2;
  param_1->m_14 = uVar3;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  param_1->m_18 = *param_5;
  param_1->m_1c = uVar1;
  param_1->m_20 = uVar2;
  param_1->m_24 = uVar3;
  param_1->m_28 = param_3;
  param_1->m_2c = param_4;
  param_1->m_30 = param_8;
  param_1->m_31 = param_7;
  param_1->m_32 = param_6;
  param_1->m_33 = param_4 != 0;
  return;
}

