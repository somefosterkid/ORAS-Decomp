//! 0x0048D100 sub_main_0048D100
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012BCA4(...);
extern "C" void sub_main_0048D65C(...);
extern "C" void sub_main_0048D100(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = sub_main_0012BCA4(0x16);
  uVar2 = sub_main_0012BCA4(0x17);
  sub_main_0048D65C(param_1,uVar1,uVar2,param_2,param_3);
  return;
}

