//@flags: fpreg
//! DllLiveCup:0x000053BC sub_DllLiveCup_000053BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000308(void);
extern "C" int sub_DllLiveCup_00000398(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllLiveCup_000003D8(void);
extern "C" void sub_DllLiveCup_000053BC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_1_c = param_1;
  undefined4 uVar1;
  
  sub_DllLiveCup_00000258();
  sub_DllLiveCup_00000308();
  sub_DllLiveCup_000003D8();
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000398(uVar1,0,0xbd,0x21,param_2,4,0,0,1);
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000398(uVar1,0,0xbd,0x21,param_3,2,1,0,1);
  uVar1 = sub_DllLiveCup_00000258(param_1_c);
  sub_DllLiveCup_00000398(uVar1,0,0xbd,0x21,param_4,2,2,0,1);
  return;
}

