//@flags: fpreg
//! 0x0019B898 sub_main_0019B898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0019B898 sub_main_0019B898
extern "C" void sub_main_0019B898(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
  undefined4*param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar1 = *param_2_c;
  uVar2 = param_2_c[1];
  uVar3 = param_2_c[2];
  uVar4 = param_2_c[3];
  uVar5 = param_2_c[4];
  uVar6 = param_2_c[5];
  uVar7 = param_2_c[6];
  uVar8 = param_2_c[7];
  uVar9 = param_2_c[8];
  uVar10 = param_2_c[9];
  uVar11 = param_2_c[10];
  uVar12 = param_2_c[0xb];
  param_1[1] = param_3;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[4] = uVar1;
  param_1[3] = uVar2;
  param_1[2] = uVar3;
  param_1[8] = uVar4;
  param_1[7] = uVar5;
  param_1[6] = uVar6;
  param_1[0xc] = uVar7;
  param_1[0xb] = uVar8;
  param_1[10] = uVar9;
  param_1[0x10] = uVar10;
  param_1[0xf] = uVar11;
  param_1[0xe] = uVar12;
  return;
}

