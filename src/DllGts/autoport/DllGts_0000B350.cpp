//! DllGts:0x0000B350 sub_DllGts_0000B350
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllGts_0000B350(u8 *param_1)

{
  **(undefined1 **)(param_1 + 0x10) = 2;
  *(undefined1 *)(*(u8 **)(param_1 + 0x10) + 0x4454) = 0;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)(*(u8 **)(param_1 + 0x24) + 0x654) = 0;
  return;
}

