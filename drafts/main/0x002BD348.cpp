//@flags: O2
//! 0x002BD348 sub_main_002BD348
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002BD1D4(u8 *, int, int);
extern "C" int sub_main_002C25B4(u8 *, int, int, int);
extern "C" int sub_main_002C2640(...);
extern "C" undefined4 sub_main_002BD348(u8 *param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5)
{
  u8 *param_1_c = param_1;
  u8 *iVar1;
  undefined4 uVar2;
  u8 *iVar3;
  
  iVar3 = param_1_c + 0x160;
  sub_main_002C25B4(iVar3, param_2, param_3, param_4);
  iVar1 = param_1_c + param_2 * 0x18;
  *(short *)(iVar1 + 0x40) = (short)param_3;
  *(int *)(iVar1 + 0x48) = (int)param_5;
  *(int *)(iVar1 + 0x4c) = (int)((ulonglong)param_5 >> 0x20);
  *(undefined1 *)(iVar1 + 0x3c) = 2;
  *(short *)(iVar1 + 0x42) = (short)param_4;
  if (param_3 != 0) {
    uVar2 = sub_main_002BD1D4(param_1_c, param_3, param_4);
    sub_main_002C2640(iVar3);
    return uVar2;
  }
  sub_main_002C2640(iVar3,0,param_4);
  return 1;
}

