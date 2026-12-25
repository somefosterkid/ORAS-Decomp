//@flags: fpreg
//! 0x0019BA48 sub_main_0019BA48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0019BA48 sub_main_0019BA48
extern "C" void sub_main_0019BA48(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
  undefined4 param_3_c77 = param_3;
  undefined4* param_2_c9;
  undefined4 param_3_c35 = param_3_c77;
  param_2_c9 = param_2;
  undefined4 * param_2_c9_t47 = param_2_c9;
  undefined4* param_2_c62 = param_2_c9_t47;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = *param_2_c62;
  uVar2 = param_2_c62[1];
  uVar3 = param_2_c62[2];
  uVar4 = param_2_c62[3];
  uVar5 = param_2_c62[4];
  uVar6 = param_2_c62[5];
  uVar7 = param_2_c62[6];
  uVar8 = param_2_c62[7];
  param_1[1] = param_3_c35;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[4] = uVar1;
  param_1[3] = uVar2;
  param_1[8] = uVar3;
  param_1[7] = uVar4;
  param_1[0xc] = uVar5;
  param_1[0xb] = uVar6;
  param_1[0x10] = uVar7;
  param_1[0xf] = uVar8;
  return;
}

