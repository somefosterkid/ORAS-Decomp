//! DllGts:0x000049DC sub_DllGts_000049DC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000004FC(...);
//! DllGts:0x000049DC sub_DllGts_000049DC
extern "C" undefined4 sub_DllGts_000049DC(u8 *param_1)
{
  undefined4 uVar1;
  
  if (!(*(char *)(0xe0 + param_1) == '\0')) {
    sub_DllGts_000004FC(**(undefined4 **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x30));
    uVar1 = 0x1b;
  } else {
    uVar1 = 0x19;
  }
  return uVar1;
}

