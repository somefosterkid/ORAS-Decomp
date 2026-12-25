//! 0x001CBF1C sub_main_001CBF1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001CBF1C(u8 *param_1,uint param_2)
{
  undefined4 uVar1;
  
  if (param_2 >> 5 < *(uint *)(param_1 + 8)) {
    if ((*(uint *)(*(int *)(param_1 + 4) + (param_2 >> 5) * 4) & 1 << (param_2 & 0x1f)) != 0) {
      uVar1 = 1;
    } else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

