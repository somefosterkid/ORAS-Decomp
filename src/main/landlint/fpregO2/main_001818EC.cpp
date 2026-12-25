//@flags: fpregO2
//! 0x001818EC sub_main_001818EC
#include "types.h"
#include "main/sub_main_0017A854.h"
#include "main/sub_main_001753A4.h"
#include "main/Unk_sub_main_001818EC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


//! 0x001818EC sub_main_001818EC
extern "C" void sub_main_001818EC(Unk_sub_main_001818EC_Arg0 *param_1, u32 *param_2, u32 *param_3) {
  u32 uVar1;
  u32 uVar1_s2;
  u32 uVar1_s3;
  Unk_main_0066E9A0 *uVar1_s4;
  u32 uVar2;
  u32 uVar2_s2;
  u32 uVar2_s3;
  u32 uVar3;
  u32 uVar3_s2;
  u32 uVar4;
  u32 uVar4_s2;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  param_1->m_170 = param_2[2];
  param_1->m_168 = uVar1;
  param_1->m_16c = uVar2;
  uVar1_s2 = param_3[1];
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  uVar2_s2 = param_3[2];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  param_1->m_17c = *param_3;
  param_1->m_180 = uVar1_s2;
  param_1->m_184 = uVar2_s2;
  param_1->m_188 = uVar3;
  param_1->m_18c = uVar4;
  param_1->m_190 = uVar5;
  param_1->m_194 = uVar6;
  param_1->m_198 = uVar7;
  uVar1_s3 = param_3[9];
  uVar2_s3 = param_3[10];
  uVar3_s2 = param_3[0xb];
  uVar4_s2 = param_3[0xc];
  param_1->m_19c = param_3[8];
  param_1->m_1a0 = uVar1_s3;
  param_1->m_1a4 = uVar2_s3;
  param_1->m_1a8 = uVar3_s2;
  param_1->m_1ac = uVar4_s2;
  param_1->m_164 = 1;
  uVar1_s4 = sub_main_001753A4();
  sub_main_0017A854(uVar1_s4,&param_1->m_50);
  param_1->m_166 = 1;
  return;
}

