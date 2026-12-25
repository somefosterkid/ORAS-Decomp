//! 0x00104B82 sub_main_00104B82
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFA58(...);
//! 0x00104B82 sub_main_00104B82
extern "C" uint sub_main_00104B82(s32 unused, int *param_1, undefined4 param_2, undefined4 param_3, byte *param_4)
{
  s8 k71 = 0xfffffff;
  uint uVar2;
  u16 k51 = 0xf0000000;
  byte *pbVar1;
  byte *pbStack_10 = param_4;
  (**(code **)(*param_1 + 0x10))(&pbStack_10,param_1,param_2,param_3);
  uVar2 = 0;
  { pbVar1 = pbStack_10; for (;;) { if (!( pbVar1 != pbStack_10 + *(int *)(pbStack_10 + -4))) break; 
    uVar2 = uVar2 * 0x10 + (uint)*pbVar1;
    if ((uVar2 & 0xf0000000) != 0) {
      uVar2 = ((int)(uVar2 & (u32)(u32)k51) >> 0x18 ^ uVar2) & k71;
    }
} }
  sub_main_002FFA58(&pbStack_10);
  return uVar2;
}

