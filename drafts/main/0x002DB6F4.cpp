//! 0x002DB6F4 sub_main_002DB6F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002DB6F4 sub_main_002DB6F4
extern "C" void sub_main_002DB6F4(float param_1,float param_2,float param_3,float param_4,float param_5, float param_6,float *param_7)
{
  float param_4_c2;
  float fVar2;
  float fVar1;
  float param_4_c;
  param_4_c2 = param_4;
  float param_4_c2_t44 = param_4_c2;
  param_4_c = param_4_c2_t44;
  float fVar3;
  
  param_7[0xe] = -1.0;
  param_7[1] = 0.0;
  param_7[3] = 0.0;
  fVar1 = 1.0 / (param_2 - param_1);
  param_7[4] = 0.0;
  param_7[7] = 0.0;
  param_7[8] = 0.0;
  param_7[9] = 0.0;
  param_7[0xc] = 0.0;
  param_7[0xd] = 0.0;
  param_7[0xf] = 0.0;
  fVar2 = 1.0 / (param_6 - param_5);
  
  *param_7 = (param_5 * 2.0 * fVar1);
  fVar3 = 1.0 / (param_4_c - param_3);
  fVar2 = 1.0 / (param_6 - param_5);
  *param_7 = param_5 * 2.0 * fVar1;
  param_7[2] = (param_2 + param_1) * fVar1;
  float fVar3_t78 = fVar3;
  param_7[5] = 2.0 * param_5 * fVar3_t78;
  float fVar3_t60 = fVar3;
  param_7[6] = (param_4_c + param_3) * fVar3_t60;
  param_7[10] = param_6 * fVar2;
  param_7[0xb] = param_6 * param_5 * fVar2;
  return;
}

