//@flags: O2
//! DllField:0x00029800 sub_DllField_00029800
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_00029800(undefined4 param_1, float *param_2, float *param_3, float *param_4, float in_s0)
{

  *param_2 = *param_3 + in_s0 * (*param_4 - *param_3);
  param_2[1] = param_3[1] + in_s0 * (param_4[1] - param_3[1]);
  param_2[2] = param_3[2] + in_s0 * (param_4[2] - param_3[2]);
  param_2[3] = param_3[3] + in_s0 * (param_4[3] - param_3[3]);
  param_2[4] = param_3[4] + in_s0 * (param_4[4] - param_3[4]);
  param_2[5] = param_3[5] + in_s0 * (param_4[5] - param_3[5]);
  param_2[6] = param_3[6] + in_s0 * (param_4[6] - param_3[6]);
  param_2[7] = param_3[7] + in_s0 * (param_4[7] - param_3[7]);
  param_2[8] = param_3[8] + in_s0 * (param_4[8] - param_3[8]);
  param_2[9] = param_3[9] + in_s0 * (param_4[9] - param_3[9]);
  param_2[10] = param_3[10] + in_s0 * (param_4[10] - param_3[10]);
  param_2[0xb] = param_3[0xb] + in_s0 * (param_4[0xb] - param_3[0xb]);
  param_2[0xc] = param_3[0xc] + in_s0 * (param_4[0xc] - param_3[0xc]);
  param_2[0xd] = param_3[0xd] + in_s0 * (param_4[0xd] - param_3[0xd]);
  param_2[0xe] = param_3[0xe] + in_s0 * (param_4[0xe] - param_3[0xe]);
  param_2[0xf] = param_3[0xf] + in_s0 * (param_4[0xf] - param_3[0xf]);
  return;
}

