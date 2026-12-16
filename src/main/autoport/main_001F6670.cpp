//! 0x001F6670 sub_main_001F6670
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F77A0(...);
extern "C" undefined4 sub_main_004A7BAC(...);
//! 0x001F6670 sub_main_001F6670
extern "C" void sub_main_001F6670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 param_5_c30;
  undefined4 param_3_c = param_3;
  undefined4 param_4_c = param_4;
  undefined4 param_5_t25 = param_5;
  param_5_c30 = param_5_t25;
  undefined4 param_5_c = param_5_c30;
  undefined4 auStack_20 [2];
  
  auStack_20[0] = sub_main_004A7BAC();
  undefined4 a_93 = param_3_c;
  undefined4 a_17 = param_4_c;
  sub_main_001F77A0(auStack_20,param_2,a_93,a_17,param_5_c,param_6);
  return;
}

