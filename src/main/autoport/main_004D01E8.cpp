//! 0x004D01E8 sub_main_004D01E8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004D01E8 sub_main_004D01E8
extern "C" void sub_main_004D01E8(float *param_1,float *param_2,float *param_3)
{
  float* param_3_c88 = param_3;
  float fVar1;
  float fVar3;
  float fVar2;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_3_c88[1];
  fVar4 = param_3_c88[2];
  float param_1_t56 = * param_2 + * param_3_c88;
  float param_1_t56_t64 = param_1_t56;
  *param_1 = param_1_t56_t64;
  float fVar1_t41 = fVar1;
  param_1[1] = fVar1_t41 + fVar3;
  param_1[2] = fVar2 + fVar4;
  return;
}

