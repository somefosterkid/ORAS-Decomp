//@flags: fpreg
//! DllField:0x000D9C58 sub_DllField_000D9C58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x000D9C58 sub_DllField_000D9C58
extern "C" void sub_DllField_000D9C58(u8 *param_1,float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  { u8 *sb0 = param_1 + 0x24; fVar1 = *(float *)(sb0 + 0x0);
  fVar2 = *(float *)(sb0 + 0x4); }
  fVar6 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x20);
  u8 * param_1_t91 = param_1;
  fVar4 = *(float *)(param_1_t91 + 0x34);
  float param_2_t97 = fVar1 * fVar4 - fVar2 * fVar3;
  *param_2 = param_2_t97;
  param_2[1] = fVar2 * fVar6 - fVar5 * fVar4;
  param_2[2] = fVar5 * fVar3 - fVar1 * fVar6;
  return;
}

