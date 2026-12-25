//@flags: O2
//! DllField:0x00073D18 sub_DllField_00073D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000006B0(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00002C68(...);
//! DllField:0x00073D18 sub_DllField_00073D18
extern "C" void sub_DllField_00073D18(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 uVar1;
  undefined4 param_4_c82 = param_4;
  undefined4 param_3_t40 = param_3;
  undefined4 param_3_c = param_3_t40;
  __align(8) undefined1 auStack_28 [20];
  
  undefined4 param_4_c26 = param_4_c82;
  
  uVar1 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 4) + 0x34))(*(int **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 4));
  sub_DllField_000006B0(auStack_28,param_4_c26,uVar1);
  sub_DllField_00002C68(param_2,param_3_c,auStack_28,param_5,0);
  sub_DllField_000006B8(auStack_28);
  return;
}

