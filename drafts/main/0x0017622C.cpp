//! 0x0017622C sub_main_0017622C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017CAA0(...);
extern "C" void sub_main_0017CBA4(...);
//! 0x0017622C sub_main_0017622C
extern "C" void sub_main_0017622C(undefined4 param_1,undefined4 param_2,u8 *param_3)
{
  undefined4 param_1_c5;
  undefined4 auStack_20[4];
  
  auStack_20[2] = *(undefined4 *)(param_3 + 0x48);
  auStack_20[3] = *(undefined4 *)(param_3 + 0x4c);
  auStack_20[0] = *(undefined4 *)(param_3 + 0x44);
  auStack_20[1] = param_2;
  param_1_c5 = param_1;
  sub_main_0017CBA4(param_1_c5,auStack_20,0);
  sub_main_0017CAA0(param_1_c5,param_2,param_3);
  return;
}

