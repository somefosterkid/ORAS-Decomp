//@flags: fpregO2
//! 0x00476AF0 sub_main_00476AF0
#include "types.h"
#include "main/Unk_sub_main_00476AF0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00476AF0(Unk_sub_main_00476AF0_Arg0 *param_1, u32 *param_2, float in_s0) {

  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  param_1->m_2d4 = in_s0;
  param_1->m_2c4 = uVar1;
  param_1->m_2c8 = uVar2;
  param_1->m_2cc = uVar3;
  param_1->m_2d0 = uVar4;
  param_1->m_343 = 1;
  return;
}

