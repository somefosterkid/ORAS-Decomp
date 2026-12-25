//@flags: fpregO2
//! 0x0028E86C sub_main_0028E86C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern u8 data_005D944C[];
extern "C" int * sub_main_00184910(u32 size);
extern "C" void sub_main_00203AA0(int *param_1);
static undefined4 * sub_main_0028E86C_body(undefined4 *param_1, uint param_2, undefined4 param_3, s32 k0) {
  undefined4 uVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  undefined1 *puVar4;
  bool bVar5;
  uint uStack_30;
  int iStack_2c;
  
  uVar1 = ((undefined4)data_005D944C);
  *param_1 = ((undefined4)data_005D944C);
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(char *)((int)param_1 + 0x1d) = (char)uVar1;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3_p = sub_main_00184910(0x300);
  ((int * *)piVar2)[2] = iVar3_p;
  *piVar2 = param_1[1];
  piVar2[1] = k0;
  ((int * *)param_1)[1] = piVar2;
  iVar3 = piVar2[2];
  param_1[3] = iVar3;
  param_1[4] = iVar3 + 0x300;
  puVar4 = (undefined1 *)param_1[3];
  ((undefined1 * *)param_1)[3] = puVar4 + 0x18;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  ((undefined1 * *)param_1)[5] = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  *(undefined4 *)(param_1[5] + 0xc) = param_1[5];
  sub_main_00203AA0((int *)(param_1 + 8));
  sub_main_00203AA0((int *)(&uStack_30));
  if ((int)param_2 < 0) {
    param_1[0xb] = iStack_2c - (((int)-param_2 >> 0x1f) + (uint)(uStack_30 < -param_2));
    param_1[10] = uStack_30 + param_2;
  }
  else {
    param_1[0xb] = iStack_2c + ((int)param_2 >> 0x1f) + (uint)CARRY4(uStack_30,param_2);
    param_1[10] = uStack_30 + param_2;
  }
  iVar3 = (int)((int)0xAFC8) >> 0x1f;
  bVar5 = CARRY4(((int)0xAFC8),param_1[10]);
  param_1[0xc] = ((int)0xAFC8) + param_1[10];
  param_1[0xd] = param_1[0xb] + iVar3 + (uint)bVar5;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[0xf] = 0;
  param_1[0x11] = param_3;
  param_1[0x10] = 0;
  return param_1;
}

extern "C" undefined4 * sub_main_0028E86C(undefined4 *param_1,uint param_2,undefined4 param_3) {
    return sub_main_0028E86C_body(param_1, param_2, param_3, 32);
}

