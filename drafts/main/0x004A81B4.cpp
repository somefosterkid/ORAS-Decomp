//! 0x004A81B4 sub_main_004A81B4
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * sub_main_001F91C4(...);
extern "C" uint * sub_main_004A81B4(int *param_1,uint *param_2,int param_3)
{
  uint *param_2_c = param_2;
  s16 uVar1;
  int iVar2;
  u16 uVar3;
  uint *puVar4;
  
  if (param_3 != 0) {
    param_2_c = (uint *)sub_main_001F91C4(param_2_c,(param_1[1] >> 0x1f) + 1,(*(byte *)&param_1[0x28]));
  }
  iVar2 = param_1[1];
  if (0 <= iVar2) {
    sub_00145334(param_2_c,param_1[0x2d] + *(int *)(param_1[0x30] + iVar2 * 4) * 4,
                 *(int *)(param_1[0x2e] + iVar2 * 4) << 2);
    uVar1 = ((uint)0xE5922004);
    puVar4 = param_2_c + *(int *)(param_1[0x2e] + param_1[1] * 4);
    *puVar4 = param_1[0x2a] | 0x7fff0000;
    param_2_c = puVar4 + 2;
    puVar4[1] = uVar1;
  }
  sub_00145334(param_2_c,param_1[0x2d] + *(int *)(param_1[0x30] + *param_1 * 4) * 4,
               *(int *)(param_1[0x2e] + *param_1 * 4) << 2);
  uVar1 = ((uint)0xE3500078);
  param_2_c = param_2_c + *(int *)(param_1[0x2e] + *param_1 * 4);
  *param_2_c = param_1[0x29] | 0x7fff0000;
  param_2_c[1] = uVar1;
  uVar1 = ((uint)0xE1A02402);
  uVar3 = 0x100;
  if ((*(char *)&param_1[0x28]) != '\x03') {
    uVar3 = 0;
  }
  param_2_c[2] = uVar3;
  uVar3 = 0x100;
  param_2_c[3] = uVar1;
  uVar1 = ((uint)0xE1A02C22);
  if ((*(char *)&param_1[0x28]) != '\x03') {
    uVar3 = 0;
  }
  param_2_c[4] = uVar3;
  param_2_c[5] = uVar1;
  sub_00145334(param_2_c + 6,param_1[0x2b] + *(int *)(param_1[0x32] + param_1[2] * 4) * 4,
               *(int *)(param_1[0x2c] + param_1[2] * 4) << 2);
  return param_2_c + 6 + *(int *)(param_1[0x2c] + param_1[2] * 4);
}

