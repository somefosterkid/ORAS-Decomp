//! 0x001957D4 sub_main_001957D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_001950E0(...);
extern "C" undefined8 sub_main_001957D4(undefined4 param_1,uint param_2,uint param_3,int param_4)
{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_3 >> 0xb | param_2 << 0x15;
  uVar2 = sub_main_001950E0(param_1,param_2 >> 0xb,uVar1,param_4 + -0x3c01);
  if (((uint)uVar2 & 0x7fffffff) + 1 < 0x800) {
    return ((ulonglong)(uVar1) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar2 >> 0x20) + (uint)uVar2 * 0x100000));
  }
  return 0x7ff00000;
}

