//! 0x0013E238 sub_main_0013E238
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001484D4(float *, int);
extern "C" void sub_main_0014C7A4(...);
extern "C" undefined4 sub_main_0014CDB4(...);
extern "C" undefined4 sub_main_0013E238(u8 *param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, float *param_10, float in_s0, float in_s1)
{
  undefined4 param_6_c = param_6;
  int iVar1;
  undefined4 uVar2;


  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  param_5 = param_5 + param_2 * 4;
  param_3 = param_5 + param_3;
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = ((ulonglong)(in_s1) << 32 | (ulonglong)(u32)(in_s0));
  uStack_60 = *(undefined4 *)(iVar1 + param_3 * 4);
  uStack_5c = *(undefined4 *)(param_3 * 4 + 0x30 + iVar1);
  uStack_58 = *(undefined4 *)(iVar1 + param_3 * 4 + 0x60);
  uStack_54 = ((undefined4)0x3F800000);
  param_5 = param_5 + param_4;
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_50 = *(undefined4 *)(iVar1 + param_5 * 4);
  uStack_4c = *(undefined4 *)(param_5 * 4 + 0x30 + iVar1);
  uStack_48 = *(undefined4 *)(iVar1 + param_5 * 4 + 0x60);
  uStack_44 = ((undefined4)0x3F800000);
  uVar2 = ((undefined4)0x3F800000);
  fVar5 = 0.0f;
  sub_main_0014C7A4(param_6_c,&uStack_60,&uStack_50, 0);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_5c = *(undefined4 *)(param_3 * 4 + 0xc0 + iVar1);
  uStack_58 = *(undefined4 *)(iVar1 + param_3 * 4 + 0xf0);
  uStack_60 = *(undefined4 *)(param_3 * 4 + 0x90 + iVar1);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_48 = *(undefined4 *)(iVar1 + param_5 * 4 + 0xf0);
  uStack_50 = *(undefined4 *)(param_5 * 4 + 0x90 + iVar1);
  uStack_4c = *(undefined4 *)(param_5 * 4 + 0xc0 + iVar1);
  uStack_54 = uVar2;
  uStack_44 = uVar2;
  sub_main_0014C7A4(param_7,&uStack_60,&uStack_50, 0);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_5c = *(undefined4 *)(param_3 * 4 + 0x150 + iVar1);
  uStack_58 = *(undefined4 *)(iVar1 + param_3 * 4 + 0x180);
  uStack_60 = *(undefined4 *)(param_3 * 4 + 0x120 + iVar1);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_50 = *(undefined4 *)(param_5 * 4 + 0x120 + iVar1);
  uStack_4c = *(undefined4 *)(param_5 * 4 + 0x150 + iVar1);
  uStack_48 = *(undefined4 *)(iVar1 + param_5 * 4 + 0x180);
  uStack_54 = uVar2;
  uStack_44 = uVar2;
  sub_main_0014C7A4(param_8,&uStack_60,&uStack_50, 0);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_60 = *(undefined4 *)(param_3 * 4 + 0x1b0 + iVar1);
  uStack_58 = *(undefined4 *)(iVar1 + param_3 * 4 + 0x210);
  uStack_5c = *(undefined4 *)(param_3 * 4 + 0x1e0 + iVar1);
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_48 = *(undefined4 *)(iVar1 + param_5 * 4 + 0x210);
  uStack_50 = *(undefined4 *)(param_5 * 4 + 0x1b0 + iVar1);
  uStack_4c = *(undefined4 *)(param_5 * 4 + 0x1e0 + iVar1);
  uStack_54 = uVar2;
  uStack_44 = uVar2;
  sub_main_0014C7A4(param_9,&uStack_60,&uStack_50, 0);
  iVar1 = *(int *)(param_1 + 0x44);
  fStack_70 = *(float *)(param_3 * 4 + 0x2a0 + iVar1);
  fStack_78 = *(float *)(iVar1 + param_3 * 4 + 0x240);
  fStack_74 = *(float *)(param_3 * 4 + 0x270 + iVar1);
  if ((fStack_78 != fVar5 || fStack_74 != fVar5) || fStack_70 != fVar5) {
    fStack_40 = fStack_78;
    fStack_3c = fStack_74;
    fStack_38 = fStack_70;
    sub_main_001484D4(&fStack_78, 0);
  }
  iVar1 = *(int *)(param_1 + 0x44);
  fStack_64 = *(float *)(param_5 * 4 + 0x2a0 + iVar1);
  fStack_6c = *(float *)(iVar1 + param_5 * 4 + 0x240);
  fStack_68 = *(float *)(param_5 * 4 + 0x270 + iVar1);
  fStack_40 = fStack_6c;
  fStack_3c = fStack_68;
  fStack_38 = fStack_64;
  if ((fStack_6c == fVar5 && fStack_68 == fVar5) && fStack_64 == fVar5) {
    uVar2 = 0;
  }
  else {
    uVar2 = sub_main_001484D4(&fStack_6c, 0);
  }
  fVar3 = (float)uVar4;
  *param_10 = fStack_78 + fVar3 * (fStack_6c - fStack_78);
  param_10[1] = fStack_74 + fVar3 * (fStack_68 - fStack_74);
  param_10[2] = fStack_70 + fVar3 * (fStack_64 - fStack_70);
  if (fVar5 < (float)((ulonglong)uVar4 >> 0x20)) {
    sub_main_0014CDB4(param_6_c);
    sub_main_0014CDB4(param_7);
    sub_main_0014CDB4(param_8);
    uVar2 = sub_main_0014CDB4(param_9);
  }
  return uVar2;
}

