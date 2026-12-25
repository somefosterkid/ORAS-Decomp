//@flags: fpreg
//! 0x0019B9FC sub_main_0019B9FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0019B9FC(undefined4 *param_1,undefined4 *param_2)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  uVar7 = param_2[6];
  uVar8 = param_2[7];
  *param_1_c = 0;
  param_1_c[1] = 0;
  param_1_c[4] = 0;
  param_1_c[5] = 0;
  param_1_c[8] = 0;
  param_1_c[9] = 0;
  param_1_c[0xc] = 0;
  param_1_c[0xd] = 0;
  param_1_c[3] = uVar1;
  param_1_c[2] = uVar2;
  param_1_c[7] = uVar3;
  param_1_c[6] = uVar4;
  param_1_c[0xb] = uVar5;
  param_1_c[10] = uVar6;
  param_1_c[0xf] = uVar7;
  param_1_c[0xe] = uVar8;
  return;
}

