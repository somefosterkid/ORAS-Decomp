//! DllShinkaDemo:0x00002228 sub_DllShinkaDemo_00002228
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllShinkaDemo_00000610(...);
extern "C" void sub_DllShinkaDemo_00002228(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  if ((*(int *)(param_1 + 0x10) == 0) &&
     ((*(uint *)(param_1 + 0x14) & 1) == 0 || *(uint *)(param_1 + 0x14) == 0)) {
    sub_DllShinkaDemo_00000610(0, 0, 0);
  }
  if ((*(int *)(param_1 + 0x1c) != 0) ||
     (((*(uint *)(param_1 + 0x20) & 1) != 0 && (*(uint *)(param_1 + 0x20) != 0)))) {
    sub_DllShinkaDemo_00000610(0, 0, 0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return;
}

