//@flags: fpreg
//! 0x00182BE0 sub_main_00182BE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00182BE0 sub_main_00182BE0
extern "C" void sub_main_00182BE0(float param_1,float *param_2,float param_3)
{
  float*param_2_c ;
  param_2_c = param_2;
  float fVar2;
  float fVar1;
  float fVar3;
  
  fVar1 = param_2_c[1];
  if (param_2_c[3] < param_2_c[2]) {
    float * param_2_c_t30 = param_2_c;
    fVar2 = (float)(int)(param_2_c_t30[3]);
    fVar3 = (float)(int)(param_2_c[2]);
    fVar1 = ((fVar1 - *param_2_c) * fVar2) / fVar3 + *param_2_c;
  }
  *param_2_c = fVar1;
  float param_1_t46 = param_1;
  param_2_c[1] = param_1_t46;
  param_2_c[2] = param_3;
  param_2_c[3] = 0.0;
  return;
}

