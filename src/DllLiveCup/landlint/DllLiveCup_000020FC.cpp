//@flags: fpreg
//! DllLiveCup:0x000020FC sub_DllLiveCup_000020FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_00000398(...);
extern "C" void sub_DllLiveCup_000020FC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 uVar1;
  
  sub_DllLiveCup_00000388(param_1,1,3,0x30);
  sub_DllLiveCup_00000388(param_1,1,0x47,0x31);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,1,0x49,0x32,param_2,2,0,0,1);
  sub_DllLiveCup_00000388(param_1,1,0x4d,0x33);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,1,0x4b,0x34,param_3,2,0,0,1);
  sub_DllLiveCup_00000388(param_1,1,0x51,0x35);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,1,0x4f,0x36,param_4,2,0,0,1);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar1,1,0x4f,0x36,param_5,2,1,0,1);
  return;
}

