//! 0x00242554 sub_main_00242554
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00242554 sub_main_00242554
extern "C" void sub_main_00242554(u8 *param_1,uint param_2)
{
  u8* param_1_c38;
  param_1_c38 = param_1;
  
  *(int *)(param_1_c38 + 0x20) = *(int *)(param_1_c38 + 0x20) + 1;
  *(uint *)(param_1_c38 + 0x1c) = *(int *)(param_1_c38 + 0x1c) + param_2;
  
  uint uVar1;
  uVar1 = *(uint *)(param_1_c38 + 0x14);
  if (param_2 <= *(uint *)(param_1_c38 + 0x14)) {
    uVar1 = param_2;
  }
  u8 * param_1_c38_t62 = param_1_c38;
  *(uint *)(param_1_c38_t62 + 0x14) = uVar1;
  if (param_2 <= *(uint *)(param_1_c38 + 0x18)) {
    param_2 = *(uint *)(param_1_c38 + 0x18);
  }
  *(uint *)(param_1_c38 + 0x18) = param_2;
  return;
}

