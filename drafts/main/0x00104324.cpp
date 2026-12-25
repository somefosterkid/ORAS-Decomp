//! 0x00104324 sub_main_00104324
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00300C70(...);
extern "C" uint sub_main_004F2E74(...);
extern "C" uint sub_main_00104324(u8 *param_1,uint param_2,uint param_3,undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  
  *(uint *)(param_1 + 0x10) = param_2;
  param_2 = *(uint *)(param_1 + 0x14) & param_2;
  if ((param_2 & param_3) != 0) {
    for (piVar2 = (int *)0x6ad490; *piVar2 != 0; piVar2 = piVar2 + 1) {
    }
    uVar1 = sub_main_004F2E74(0,0x6ad490,"...",param_2,param_4);
    uVar1 = uVar1 >> 0x14;
    sub_main_00300C70(0xf,uVar1);
    sub_main_00300C70(0xe,uVar1);
    sub_main_00300C70(0x10,uVar1);
    sub_main_00300C70(0x11,uVar1,"...");
  }
  return param_2;
}

