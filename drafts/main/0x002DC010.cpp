//! 0x002DC010 sub_main_002DC010
// twin of DllField:0x00083DC8 sub_DllField_00083DC8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002DC010(float *param_1,float *param_2,float *param_3)
{
  float* param_2_c14;
  float fVar6;
  float fVar3;
  float fVar5;
  float fVar1;
  float fVar2;
  float fVar4;
  
  
  fVar5 = *param_3;
  fVar6 = param_3[1];
  param_2_c14 = param_2;
  fVar1 = param_2_c14[1];
  float param_2_t54 = *param_2_c14;
  fVar4 = param_2_t54;
  fVar2 = param_3[2];
  fVar3 = param_2_c14[2];
  float param_1_t97 = fVar1 * fVar2 - fVar3 * fVar6;
  *param_1 = param_1_t97;
  
  param_1[1] = fVar3 * fVar5 - fVar4 * fVar2;
  param_1[2] = fVar4 * fVar6 - fVar1 * fVar5;
  return;
}