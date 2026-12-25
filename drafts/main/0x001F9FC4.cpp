//! 0x001F9FC4 sub_main_001F9FC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001F9FC4(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 + 4U & 0xf) != 0) {
    iVar1 = 0x10 - (param_1 + 4U & 0xf);
  }
  param_1 = param_1 + iVar1;
  if (param_1 + 0x34U < 0x40) {
    param_1 = param_1 + 0x38;
  }
  else {
    param_1 = param_1 + 0x39;
  }
  return param_1;
}

