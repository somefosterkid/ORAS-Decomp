//@flags: O2
//! 0x002907A0 sub_main_002907A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0027EC48(...);
extern "C" int sub_main_0027EA5C(...);
extern int data_005D7994;
extern "C" void sub_main_002907A0(u8 *param_1,undefined4 param_2,undefined4 *param_3)
{
  undefined4 auStack_28 [7];
  
  auStack_28[0] = data_005D7994;
  auStack_28[4] = 0;
  auStack_28[5] = 0;
  auStack_28[2] = *param_3;
  auStack_28[3] = param_3[1];
  sub_main_0027EC48(param_1 + 0x18,param_2,auStack_28);
  return;
}

