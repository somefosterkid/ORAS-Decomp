//@flags: O2
//! 0x00200AB8 sub_main_00200AB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FF68(...);
extern "C" void sub_main_0012FF84(...);
extern "C" undefined4 sub_main_00200AFC(...);
//! 0x00200AB8 sub_main_00200AB8
extern "C" undefined4 sub_main_00200AB8(undefined4 param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  
  if (param_3 != 0) {
    uVar1 = sub_main_00200AFC(auStack_18,param_2 + 0x20);
    int a_72 = param_3;
    sub_main_0012FF84(a_72,uVar1);
  }
  if (param_2 == -0x20) {
    sub_main_0012FF68();
  }
  else {
    sub_main_0012FF84();
  }
  return param_1;
}

