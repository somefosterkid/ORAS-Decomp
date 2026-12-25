//@flags: O1
//! 0x002C2054 sub_main_002C2054
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002C422C(undefined4 param_1);
extern "C" uint sub_main_002C2054(int param_1)
{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar1 = sub_main_002C422C(param_1 + 8);
  if ((int)uVar1 < 0) {
    sub_main_002C422C(param_1 + 4);
    return uVar1;
  }
  uVar1 = sub_main_002C422C(param_1 + 4);
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = 0;
  }
  return uVar1;
}

