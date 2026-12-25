//! 0x004B1B60 sub_main_004B1B60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_004B1798(...);
extern "C" undefined8 sub_main_004B1B60(undefined4 param_1,undefined4 param_2)
{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar3_c;
  
  uVar2 = sub_main_004B1798();
  uVar3 = sub_main_004B1798(param_2);
  uVar3_c = uVar3;
  lVar1 = (ulonglong)((uint)uVar2 - (uint)uVar3_c) * 1000;
  return ((ulonglong)(((int)((ulonglong)uVar2 >> 0x20) -
                  ((int)((ulonglong)uVar3_c >> 0x20) + (uint)((uint)uVar2 < (uint)uVar3_c))) * 1000 +
                  (int)((ulonglong)lVar1 >> 0x20)) << 32 | (ulonglong)(u32)((int)lVar1));
}

