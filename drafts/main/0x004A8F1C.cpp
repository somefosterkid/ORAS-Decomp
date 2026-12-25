//! 0x004A8F1C sub_main_004A8F1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint * sub_main_004A8F1C(byte *param_1,uint *param_2)
{
  byte *param_1_c = param_1;
  uint *param_2_c2 = param_2;
  uint *param_2_c = param_2_c2;
  byte bVar1;
  
  bVar1 = *param_1_c;
  *param_2_c = (uint)param_1_c[0xc] | (uint)param_1_c[0xb] << 10 | (uint)param_1_c[10] << 0x14;
  param_2_c[1] = (uint)bVar1 * 0x10 + 0x140 | 0x803f0000;
  param_2_c[2] = (uint)param_1_c[0xe] << 10 | (uint)param_1_c[0xd] << 0x14 | (uint)param_1_c[0xf];
  param_2_c[3] = (uint)param_1_c[5] << 10 | (uint)param_1_c[4] << 0x14 | (uint)param_1_c[6];
  param_2_c[4] = (uint)param_1_c[9] | (uint)param_1_c[8] << 10 | (uint)param_1_c[7] << 0x14;
  param_2_c[5] = 0;
  return param_2_c + 6;
}

