//! 0x002A5AC4 sub_main_002A5AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002A5AC4(s32 unused1, s32 unused, u8 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = ((undefined4)0xA000001);
  *(undefined4 *)(param_1 + 0x10) = ((int)0xE3510000);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 0x6f;
  if (3 < *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
  }
  return;
}

