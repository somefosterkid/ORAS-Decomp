//@flags: fpreg
//! DllField:0x000E5EA4 sub_DllField_000E5EA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x000E5EA4 sub_DllField_000E5EA4
extern "C" void sub_DllField_000E5EA4(u8 *param_1,float *param_2)
{
  u8* param_1_c5;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  param_1_c5 = param_1;
  
  fVar5 = *(float *)(param_1_c5 + 0x20);
  fVar4 = *(float *)(param_1_c5 + 0x34);
  fVar1 = *(float *)(param_1_c5 + 0x24);
  fVar2 = *(float *)(param_1_c5 + 0x28);
  fVar3 = *(float *)(param_1_c5 + 0x30);
  fVar6 = *(float *)(param_1_c5 + 0x2c);
  float param_2_t62 = fVar1 * fVar4 - fVar2 * fVar3;
  *param_2 = param_2_t62;
  param_2[1] = fVar2 * fVar6 - fVar5 * fVar4;
  param_2[2] = fVar5 * fVar3 - fVar1 * fVar6;
  return;
}

