//@flags: O2
//! DllTradelist:0x00009FB8 sub_DllTradelist_00009FB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000838(...);
extern "C" int sub_DllTradelist_00000930(...);
extern "C" void sub_DllTradelist_00009FB8(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  u32 fpscr = 0;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  sub_DllTradelist_00000930(*(undefined4 *)(param_1 + 0xb60));
  fVar4 = *(float *)(*(int *)(param_1 + 0xb60) + 0xc4);
  uVar3 = fpscr & 0xfffffff | (uint)(0.000000000e+00f <= fVar4) << 0x1d;
  iVar2 = *(int *)(param_1 + 0x124) * 200 + -0x5f;
  fVar5 = (float)(int)(iVar2);
  if (((u8)(u32)(uVar3 >> 0x1d))) {
    uVar3 = fpscr & 0xfffffff | (uint)(fVar4 <= fVar5) << 0x1d;
    if (((u8)(u32)(uVar3 >> 0x1d))) goto LAB_0000a024;
    (float)(int)(iVar2);
  }
  sub_DllTradelist_00000838();
LAB_0000a024:
  iVar2 = *(int *)(param_1 + 0x124) * 200 + -0x5f;
  { u8 *sb0 = param_1 + 0xB64; (float)(int)(iVar2);
  sub_DllTradelist_00000838(*(undefined4 *)(sb0 + 0x0),iVar2);
  piVar1 = *(int **)(param_1 + 0xe8);
  fVar4 = *(float *)(*(int *)(sb0 + 0x0) + 0xc4); }
  if (piVar1 != (int *)0x0) {
    if ((*(float *)(param_1 + 0x12f8) != fVar4) && (*(int *)(param_1 + 0x12fc) == 0)) {
      (**(code **)(*piVar1 + 0x14))
                (piVar1,*(undefined4 *)(param_1 + 0x10c0),*(undefined4 *)(param_1 + 0x10b8),
                 (int)fVar4);
    }
    iVar2 = *(int *)(param_1 + 0x12fc) + 1;
    *(int *)(param_1 + 0x12fc) = iVar2;
    if (2 < iVar2) {
      *(undefined4 *)(param_1 + 0x12fc) = 0;
    }
    *(float *)(param_1 + 0x12f8) = fVar4;
  }
  return;
}

