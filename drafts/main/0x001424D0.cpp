//! 0x001424D0 sub_main_001424D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_001424D0(int param_1,undefined4 param_2,int param_3)
{
  bool bVar1;
  
  bVar1 = param_1 == 0x400;
  if (!bVar1) {
    param_3 = param_1 + -0x401;
    bVar1 = param_3 == 0;
  }
  if (bVar1) {
    param_1 = param_1 + -0x400;
  }
  else {
    if (param_3 != 0xf) {
      return;
    }
    param_1 = 2;
  }
  *(int *)(data_0066E008 + 0x124) = param_1;
  return;
}

