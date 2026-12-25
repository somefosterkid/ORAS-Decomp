//! 0x004E77C4 sub_main_004E77C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004E77C4(undefined4 *param_1,u8 *param_2,uint param_3)
{
  f32 ir_r12;
  f32 uVar1;
  f32 uVar2;
  f32 uVar3;
  
  if (3 <= param_3) {
      u32 zero = 0;
      ((u32 *)param_1)[2] = zero;
      ((u32 *)param_1)[3] = zero;
      *(u32 *)param_1 = zero;
    ((u32 *)param_1)[1] = 0;
    return;
  }
  param_2 = param_2 + param_3 * 0x10;
  uVar1 = *(f32 *)(param_2 + 0x1c);
  uVar2 = *(f32 *)(param_2 + 0x20);
  uVar3 = *(f32 *)(param_2 + 0x24);
  *(f32 *)param_1 = *(f32 *)(param_2 + 0x18);
  ((f32 *)param_1)[1] = uVar1;
  ((f32 *)param_1)[2] = uVar2;
  ((f32 *)param_1)[3] = uVar3;
  return;
}

