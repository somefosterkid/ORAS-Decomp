//@flags: fpregO2
//! 0x00466E68 sub_main_00466E68
#include "types.h"
#include "main/Unk_sub_main_00466E68_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00466E68 sub_main_00466E68
extern "C" void sub_main_00466E68(Unk_sub_main_00466E68_Arg0 *param_1, undefined4 *param_2, undefined2 param_3, undefined2 param_4) {
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar3 = param_2[3];
  uVar7 = param_2[7];
  param_1->m_70 = *param_2;
  param_1->m_74 = uVar1;
  param_1->m_78 = uVar2;
  param_1->m_7C = uVar3;
  param_1->m_80 = uVar4;
  param_1->m_84 = uVar5;
  param_1->m_88 = uVar6;
  param_1->m_8C = uVar7;
  uVar2 = param_2[10];
  uVar4 = param_2[0xc];
  uVar3 = param_2[0xb];
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  uVar4 = param_2[0xc];
  uVar5 = param_2[0xd];
  uVar6 = param_2[0xe];
  uVar7 = param_2[0xf];
  param_1->m_90 = param_2[8];
  param_1->m_94 = uVar1;
  param_1->m_98 = uVar2;
  param_1->m_9C = uVar3;
  param_1->m_A0 = uVar4;
  param_1->m_A4 = uVar5;
  param_1->m_A8 = uVar6;
  param_1->m_AC = uVar7;
  uVar1 = param_2[0x11];
  uVar2 = param_2[0x12];
  uVar3 = param_2[0x13];
  uVar5 = param_2[0x15];
  uVar6 = param_2[0x16];
  uVar7 = param_2[0x17];
  uVar4 = param_2[0x14];
  param_1->m_B0 = param_2[0x10];
  param_1->m_B4 = uVar1;
  param_1->m_B8 = uVar2;
  param_1->m_BC = uVar3;
  param_1->m_C0 = uVar4;
  param_1->m_C4 = uVar5;
  param_1->m_C8 = uVar6;
  param_1->m_CC = uVar7;
  param_1->m_D0 = param_3;
  param_1->m_D2 = param_4;
  return;
}

