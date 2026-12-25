//! 0x0018FF68 sub_main_0018FF68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0017E30C(u8*, int, int, int, int, int, int, int);
extern undefined4 *data_00617278;
//! 0x0018FF68 sub_main_0018FF68
extern "C" uint sub_main_0018FF68(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  u8* param_1_c70;
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = data_00617278;
  uVar2 = (**(code **)(*(int *)*data_00617278 + 8))((int *)*data_00617278,param_5);
  param_1_c70 = param_1;
  uVar3 = sub_main_0017E30C(param_1_c70,param_2,param_3,param_4,uVar2,param_6,param_7,1);
  if ((uVar3 & 0x80000000) == 0) {
    uVar3 = 0;
    *(undefined1 *)(param_1_c70 + 5) = 1;
  }
  else {
    (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,uVar2,1);
  }
  return uVar3;
}

