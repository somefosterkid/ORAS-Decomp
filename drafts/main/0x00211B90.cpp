//@flags: fpreg
//! 0x00211B90 sub_main_00211B90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018743C(...);
extern "C" void sub_main_00211A8C(...);
extern int data_005DB264;
extern "C" undefined4 sub_main_00211B90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 auStack_84 [22];
  undefined4 uStack_2c;
  undefined1 uStack_1c;
  
  auStack_84[0] = data_005DB264;
  uStack_1c = 0;
  sub_main_0018743C(auStack_84, 0);
  sub_main_00211A8C(param_1,param_2,param_3,param_4,auStack_84);
  return uStack_2c;
}

