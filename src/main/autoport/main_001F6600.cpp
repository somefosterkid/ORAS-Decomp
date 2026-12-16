//! 0x001F6600 sub_main_001F6600
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001F79BC(...);
extern "C" undefined8 sub_main_004A7BAC(...);
//! 0x001F6600 sub_main_001F6600
extern "C" void sub_main_001F6600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_t23 = param_4;
  undefined4 param_4_c91 = param_4_t23;
  undefined8 uVar1 = sub_main_004A7BAC();
  
  undefined4 uStack_10;
  uStack_10 = param_4_c91;
  uStack_10 = (undefined4)uVar1;
  undefined4 a_66 = param_3;
  sub_main_001F79BC(&uStack_10,(int)((ulonglong)uVar1 >> 0x20),a_66,param_4_c91);
  return;
}

