//@flags: fpreg
//! DllSparring:0x00016E5C sub_DllSparring_00016E5C
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016E5C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllSparring:0x00016E5C sub_DllSparring_00016E5C
extern "C" void sub_DllSparring_00016E5C(Unk_sub_DllSparring_00016E5C_Arg0 *param_1, u32 *param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar1 = param_2[1];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  param_1->m_60 = *param_2;
  param_1->m_64 = uVar1;
  param_1->m_68 = uVar2;
  param_1->m_6c = uVar3;
  param_1->m_70 = uVar4;
  param_1->m_74 = uVar5;
  param_1->m_78 = uVar6;
  param_1->m_7c = uVar7;
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  param_1->m_80 = param_2[8];
  param_1->m_84 = uVar1;
  param_1->m_88 = uVar2;
  param_1->m_8c = uVar3;
  param_1->m_4c = 1;
  return;
}

