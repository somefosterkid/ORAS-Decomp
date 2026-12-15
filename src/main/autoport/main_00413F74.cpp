//! 0x004142E0 sub_main_004142E0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00413414(int param_1,int param_2);
extern "C" int sub_main_00415BA0(...);
extern "C" void sub_main_004142E0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = sub_main_00413414(param_1,param_3);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  sub_main_00415BA0(param_1,uVar1,(int)uVar2,uVar1,param_2,param_3);
  return;
}

