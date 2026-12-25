//! 0x0018BEA0 sub_main_0018BEA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001004B8(...);
extern "C" int sub_main_00179A00(...);
extern "C" void sub_main_0018BEA0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 auStack_218 [512];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  sub_main_001004B8(auStack_218,0x100,param_2,&uStack_8);
  sub_main_00179A00(param_1,auStack_218);
  return;
}

