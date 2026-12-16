//@flags: fpreg
//! DllLiveCup:0x00005478 sub_DllLiveCup_00005478
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000498(...);
//! DllLiveCup:0x00005478 sub_DllLiveCup_00005478
extern "C" void sub_DllLiveCup_00005478(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  undefined4 uVar1;
  
  sub_DllLiveCup_00000498(param_1,0,0xb7,param_2);
  sub_DllLiveCup_00000498(param_1,0,0xb9,param_3);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000328(uVar1,0,0x1c7,1);
  if (param_4 != 0) {
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0x1d1, 0);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar1,0,0x175,1);
    return;
  }
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000328(uVar1,0,0x1d1,1);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000328(uVar1,0,0x175, 0);
  return;
}

