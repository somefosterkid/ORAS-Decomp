//! 0x001F9854 sub_main_001F9854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 * sub_main_001F9854(undefined4 *param_1,int param_2)
{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x23c;
  }
  else {
    uVar1 = 0x23d;
  }
  *param_1 = 1;
  param_1[1] = uVar1 | 0xf0000;
  return param_1 + 2;
}

