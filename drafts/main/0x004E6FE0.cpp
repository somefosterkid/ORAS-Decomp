//@flags: O2
//! 0x004E6FE0 sub_main_004E6FE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002C4628(...);
extern "C" undefined1 sub_main_004E6FE0(void)
{
  uint uVar1;
  undefined1 auStack_38 [44];
  undefined1 uStack_c;
  
  uVar1 = sub_main_002C4628(auStack_38);
  undefined1 ret = uStack_c;
  if (!(!((uVar1 & 0x80000000) != 0))) {
    uStack_c = 0;
    ret = uStack_c;
  }
  return ret;
}

