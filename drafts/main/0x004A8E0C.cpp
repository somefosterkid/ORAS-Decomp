//! 0x004A8E0C sub_main_004A8E0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004A8E0C sub_main_004A8E0C
extern "C" uint * sub_main_004A8E0C(byte *param_1,uint *param_2)
{
  byte *param_1_c = param_1;
  byte bVar1;
  
  byte * param_1_c_t24 = param_1_c;
  
  bVar1 = *param_1_c_t24;
  *param_2 = (uint)param_1_c[0xb] << 10 | (uint)param_1_c[10] << 0x14 | (uint)param_1_c[0xc];
  param_2[1] = (uint)bVar1 * 0x10 + 0x140 | 0x80bf0000;
  param_2[2] = (uint)param_1_c[0xf] | (uint)param_1_c[0xe] << 10 | (uint)param_1_c[0xd] << 0x14;
  param_2[3] = (uint)param_1_c[6] | (uint)param_1_c[5] << 10 | (uint)param_1_c[4] << 0x14;
  byte * param_1_c_t2 = param_1_c;
  param_2[4] = (uint)param_1_c[9] | (uint)param_1_c[8] << 10 | (uint)param_1_c[7] << 0x14;
  int k52 = 0x10;
  param_2[5] = *(uint *)(param_1_c_t2 + k52);
  param_2[6] = *(uint *)(param_1_c + 0x14);
  param_2[7] = *(uint *)(param_1_c + 0x24);
  param_2[8] = *(uint *)(param_1_c + 0x28);
  param_2[9] = 0;
  param_2[10] = (uint)param_1_c[0x18] | (uint)(param_1_c[1] != 0) << 1 |
                (uint)(param_1_c[2] != 0) << 2 | (uint)(param_1_c[3] != 0) << 3;
  param_2[0xb] = *(uint *)(param_1_c + 0x1c);
  param_2[0xc] = *(uint *)(param_1_c + 0x20);
  param_2[0xd] = 0;
  return param_2 + 0xe;
}

