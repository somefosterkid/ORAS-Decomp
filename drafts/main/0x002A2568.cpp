//! 0x002A2568 sub_main_002A2568
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_002A2568(u8 *param_1)
{
  uint uStack_18 [3];
  uint uStack_18_s;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x24) != 2) {
    sub_main_001788F4( 0xE59F0058,0x2f,0xe000000e,0);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  sub_main_00178848(uStack_18);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(uint *)(param_1 + 0x18) = uStack_18_s - *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x1c) =
       iStack_14 - (*(int *)(param_1 + 0x14) + (uint)(uStack_18_s < *(uint *)(param_1 + 0x10)));
  return 1;
}

