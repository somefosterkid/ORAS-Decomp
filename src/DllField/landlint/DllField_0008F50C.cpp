//@flags: fpregO2
//! DllField:0x0008F50C sub_DllField_0008F50C
#include "types.h"
#include "DllField/Unk_sub_DllField_0008F50C_Arg1.h"
#include "DllField/Unk_sub_DllField_0008F50C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllField:0x0008F50C sub_DllField_0008F50C
extern "C" void sub_DllField_0008F50C(Unk_sub_DllField_0008F50C_Arg0 *param_1, Unk_sub_DllField_0008F50C_Arg1 *param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  
  uVar3 = param_2->m_14;
  uVar1 = param_2->m_c;
  uVar2 = param_2->m_10;
  uVar3 = param_2->m_14;
  uVar4 = param_2->m_18;
  uVar5 = param_2->m_1c;
  uVar6 = param_2->m_20;
  uVar7 = param_2->m_24;
  param_1->m_8 = param_2->m_8;
  param_1->m_c = uVar1;
  param_1->m_10 = uVar2;
  param_1->m_14 = uVar3;
  param_1->m_18 = uVar4;
  param_1->m_1c = uVar5;
  param_1->m_20 = uVar6;
  param_1->m_24 = uVar7;
  uVar1 = param_2->m_28;
  uVar2 = param_2->m_2c;
  param_1->m_30 = param_2->m_30;
  param_1->m_28 = uVar1;
  param_1->m_2c = uVar2;
  return;
}

