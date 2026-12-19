//! 0x00410188 sub_main_00410188
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00410188 sub_main_00410188
extern "C" void sub_main_00410188(u8 *param_1,undefined4 *param_2)
{
  if (*(int *)(param_1 + 0x20) != 0) {
    u8 * param_1_t50 = param_1;
    *(undefined4 *)(*(u8 **)(param_1_t50 + 0x2c) + 0x10) = *param_2;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    *(undefined4 *)(*(u8 **)(param_1 + 0x40) + 0xc) = *param_2;
  }
  return;
}

