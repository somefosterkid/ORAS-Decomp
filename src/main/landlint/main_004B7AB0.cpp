//@flags: fpreg
//! 0x004B7AB0 sub_main_004B7AB0
#include "types.h"
#include "main/Unk_sub_main_004B7AB0_Arg2.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x004B7AB0 sub_main_004B7AB0
extern "C" void sub_main_004B7AB0(Unk_main_vtable_005DB9B4 *param_1, u32 *param_2, Unk_sub_main_004B7AB0_Arg2 *param_3) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  
  uVar3 = param_3->m_14;
  uVar1 = param_3->m_c;
  uVar2 = param_3->m_10;
  uVar3 = param_3->m_14;
  uVar4 = param_3->m_18;
  uVar5 = param_3->m_1c;
  uVar6 = param_3->m_20;
  uVar7 = param_3->m_24;
  *param_2 = param_3->m_8;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = uVar4;
  param_2[5] = uVar5;
  param_2[6] = uVar6;
  param_2[7] = uVar7;
  uVar1 = param_3->m_2c;
  uVar2 = param_3->m_30;
  uVar3 = param_3->m_34;
  uVar4 = param_3->m_38;
  uVar5 = param_3->m_3c;
  uVar6 = param_3->m_40;
  uVar7 = param_3->m_44;
  param_2[8] = param_3->m_28;
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar5;
  param_2[0xe] = uVar6;
  param_2[0xf] = uVar7;
  return;
}

