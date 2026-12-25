//! 0x00452364 sub_main_00452364
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00452364(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)
{
  (**(code **)(*param_5 + 0xc))
            (param_5,param_3,param_2,
             *(int *)(param_1 + 0x14) +
             (uint)*(ushort *)(*(int *)(param_1 + 0x20) + param_4 * 4 + 2) * 0x4c,0);
  return;
}

