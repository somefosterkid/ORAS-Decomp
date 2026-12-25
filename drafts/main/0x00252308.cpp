//! 0x00252308 sub_main_00252308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern "C" void sub_main_00252540(undefined4 *param_1, uint param_2, s32, s32);
extern "C" undefined4 sub_main_002CC80C(int param_1,int param_2,int param_3);
extern "C" void sub_main_00252308(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  sub_main_0017E9BC(param_2 + 0x105c, param_2, 0);
  uVar1 = sub_main_002CC80C(param_2 + 0x38,param_3,param_4);
  sub_main_00252540(&uStack_28,uVar1, 0, 0);
  sub_main_0017EA10(param_2 + 0x105c, 0);
  *param_1 = uStack_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  return;
}

