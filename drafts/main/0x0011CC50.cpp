//@flags: fpreg
//! 0x0011CC50 sub_main_0011CC50
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_flow_0010D5B4_A6.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0011CC50(undefined1 *param_1,undefined4 *param_2,Unk_main_flow_0010D5B4_A6 *param_3, undefined4 param_4,undefined1 param_5,undefined1 param_6,int param_7)
{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1 + 0x14), (const u32 *) &*(undefined4 *)(param_1 + 0x34));
  }
  else {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(param_1 + 0x14) = *param_2;
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    *(undefined4 *)(param_1 + 0x20) = uVar6;
  }
  fVar1 = param_3->m_0;
  fVar3 = param_3->m_4;
  fVar5 = param_3->m_8;
  fVar7 = param_3->m_c;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = fVar3;
  *(float *)(param_1 + 0x2c) = fVar5;
  *(float *)(param_1 + 0x30) = fVar7;
  if (param_7 != 0) {
    *(float *)(param_1 + 0x34) = fVar1;
    *(float *)(param_1 + 0x38) = fVar3;
    *(float *)(param_1 + 0x3c) = fVar5;
    *(float *)(param_1 + 0x40) = fVar7;
  }
  param_1[0x46] = 0;
  param_1[0x48] = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  param_1[0x45] = param_5;
  *param_1 = param_6;
  return;
}

