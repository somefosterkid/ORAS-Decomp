//! 0x002018D4 sub_main_002018D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00201A10(...);
extern "C" void sub_main_00201C98(...);
extern "C" void sub_main_002018D4(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 auStack_10[2];
  u8 *iStack_8;
  
  auStack_10[0] = param_2;
  auStack_10[1] = param_3;
  iStack_8 = param_1;
  sub_main_00201C98(param_1 + 0x18,sub_main_00201A10,auStack_10, 0);
  return;
}

