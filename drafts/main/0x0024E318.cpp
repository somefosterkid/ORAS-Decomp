//@flags: fpreg
//! 0x0024E318 sub_main_0024E318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B0C[];
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0024E318(s32 unused, undefined4 *param_1)
{
  int *piVar1;
  int *iVar2;
  undefined4 *piVar3;
  
  piVar3 = param_1 + 1;
  *param_1 = ((int)data_005D6B0C);
  *piVar3 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  piVar1 = (int *)sub_main_00184910(0xc);
  const int &k1 = 1;
  iVar2 = sub_main_00184910(0xc);
  ((int * *)piVar1)[2] = iVar2;
  *piVar1 = *piVar3;
  piVar1[1] = k1;
  *piVar3 = (int)piVar1;
  iVar2 = ((int * *)piVar1)[2];
  ((int * *)param_1)[3] = iVar2;
  ((int * *)param_1)[4] = iVar2 + 0xc;
  ((int * *)param_1)[5] = iVar2;
  ((int * *)param_1)[3] = iVar2 + 0xc;
  *(int * *)(iVar2)= iVar2;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  piVar1 = (int *)(param_1 + 7);
  *piVar1 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  piVar3 = (undefined4 *)((int *)sub_main_00184910(0xc));
  iVar2 = sub_main_00184910(0xc);
  ((int * *)piVar3)[2] = iVar2;
  *piVar3 = *piVar1;
  piVar3[1] = 1;
  *piVar1 = (int)piVar3;
  iVar2 = ((int * *)piVar3)[2];
  ((int * *)param_1)[9] = iVar2;
  ((int * *)param_1)[10] = iVar2 + 0xc;
  iVar2 = ((int * *)param_1)[9];
  ((int * *)param_1)[0xb] = iVar2;
  ((int * *)param_1)[9] = iVar2 + 0xc;
  *(int * *)(iVar2)= iVar2;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  return param_1;
}

