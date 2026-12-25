//! 0x002AF340 sub_main_002AF340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern u8 data_005DAC84[];
extern "C" void sub_main_00178848(uint *);
extern "C" int sub_main_00205560(undefined4 *);
extern "C" int sub_main_002AF340(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  uint uStack_20;
  int iStack_1c;
  
  *param_1 = ((int)data_005DAC84);
  iVar1 = sub_main_00205560(param_1 + 1);
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 0;
  *(undefined4 *)(iVar1 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x84) = param_4;
  *(undefined4 *)(iVar1 + 0x8c) = param_5;
  sub_main_00178848(&uStack_20);
  if ((int)param_3 < 0) {
    iStack_1c = iStack_1c - (((int)-param_3 >> 0x1f) + (uint)(uStack_20 < -param_3));
  }
  else {
    iStack_1c = iStack_1c + ((int)param_3 >> 0x1f) + (uint)(u32)(((u64)(u32)(uStack_20) + (u32)(param_3)) >> 32);
  }
  *(uint *)(iVar1 + 0x6c) = uStack_20 + param_3;
  *(int *)(iVar1 + 0x70) = iStack_1c;
  return iVar1 + -4;
}

