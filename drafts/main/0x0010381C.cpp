//@flags: thumb5Os
//! 0x0010381C sub_main_0010381C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0010381C(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined2 uStack_18;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  (**(code **)(*param_1 + 0xc))
            (param_1,param_2,&uStack_18,auStack_16,&uStack_14,param_3,param_4,param_5);
  return;
}

