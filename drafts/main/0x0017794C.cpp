//! 0x0017794C sub_main_0017794C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" void sub_main_00171F74(undefined4 *param_1,int param_2);
extern "C" void sub_main_001733E4(undefined4 *, undefined4 param_2, undefined4 *);
extern "C" undefined4 *sub_main_00179B5C(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_00179C10(int param_1, u8 *);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern int data_00177B74;
extern undefined4 data_00177B78;
extern undefined4 data_00177B7C;
extern "C" undefined4 * sub_main_0017794C(int *param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3; undefined4 *iVar3_p;
  int iVar4; undefined4 *iVar4_p; u8 *iVar4_p2;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *iVar10;
  
  iVar10 = ((undefined4 * *)param_1)[1];
  iVar3 = (int)((ulonglong)((longlong)data_00177B74 * (longlong)(param_1[2] - *param_1)) >> 0x20);
  uVar8 = (iVar3 >> 4) - (iVar3 >> 0x1f);
  iVar4 = (int)((ulonglong)((longlong)data_00177B74 * (longlong)(iVar10 - *param_1)) >> 0x20);
  iVar3 = iVar4 >> 4;
  uVar5 = iVar3 - (iVar4 >> 0x1f);
  if (uVar8 <= uVar5) {
    uVar8 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
    if (uVar8 < uVar5 + 0x20) {
      uVar8 = uVar5 + 0x20;
    }
    puVar7 = (undefined4 *)sub_main_00184910(uVar8 * 0x28);
    uVar2 = data_00177B7C;
    uVar1 = data_00177B78;
    puVar6 = puVar7;
    for (iVar3 = *param_1; iVar3 != param_2; iVar3 = iVar3 + 0x28) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = uVar1;
        puVar6[1] = *(undefined4 *)(iVar3 + 4);
        iVar10 = sub_main_00179B5C(puVar6 + 2,(undefined4 *)(iVar3 + 8));
        *(undefined4 *)(iVar10 + -8) = uVar2;
      }
      puVar6 = puVar6 + 10;
    }
    iVar3 = (int)((ulonglong)((longlong)data_00177B74 * (longlong)(param_2 - *param_1)) >> 0x20);
    if (puVar7 + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 10 != (undefined4 *)0x0) {
      sub_main_00171F74(puVar7 + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 10,param_3);
    }
    iVar10 = ((undefined4 * *)param_1)[1];
    iVar3 = (int)((ulonglong)((longlong)data_00177B74 * (longlong)(param_2 - *param_1)) >> 0x20);
    puVar6 = puVar7 + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 10;
    for (; param_2 != (int)(iVar10); param_2 = param_2 + 0x28) {
      puVar9 = puVar6 + 10;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar1;
        puVar6[0xb] = *(undefined4 *)(param_2 + 4);
        iVar3_p = sub_main_00179B5C(puVar6 + 0xc,(undefined4 *)(param_2 + 8));
        *(undefined4 *)((u8 *)iVar3_p + -8) = uVar2;
      }
      puVar6 = puVar9;
    }
    puVar6 = (undefined4 *)*param_1;
    puVar9 = (undefined4 *)param_1[1];
    iVar3 = (int)((ulonglong)((longlong)data_00177B74 * (longlong)((int)puVar9 - (int)puVar6)) >>
                 0x20);
    for (; puVar6 != puVar9; puVar6 = puVar6 + 10) {
      (**(code **)*puVar6)(puVar6);
    }
    sub_main_00160F18((void *)(*param_1));
    *param_1 = (int)puVar7;
    param_1[1] = (int)(puVar7 + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 10 + 10);
    param_1[2] = (int)(puVar7 + uVar8 * 10);
    return puVar7 + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 10 + 10;
  }
  ((undefined4 * *)param_1)[1] = iVar10 + 0x28;
  iVar4_p = iVar10;
  if (iVar10 != 0) {
    sub_main_00171F74(iVar10,(int)(iVar10 + -0x28));
  }
  while (param_2 != (int)((u8 *)iVar4_p + -0x28)) {
    *(undefined4 *)(iVar10 + -0x24) = *(undefined4 *)((u8 *)iVar4_p + -0x4c);
    sub_main_00179C10((int)(iVar10 + -0x20),(u8 *)iVar4_p + -0x48);
    iVar10 = iVar10 + -0x28;
    iVar4_p2 = (u8 *)iVar4_p + -0x28;
  }
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
  puVar6 = (undefined4 *)(param_2 + 8);
  if ((undefined4 *)(param_3 + 8) != puVar6) {
    if (*(int *)(param_2 + 0x24) == 0) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
    }
    else {
      iVar3 = *(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x14);
      *(int *)(param_2 + 0x1c) = iVar3;
      *(int *)(param_2 + 0x18) = iVar3;
    }
    iVar3 = *(int *)(param_3 + 0x18);
    if (*(int *)(param_3 + 0x1c) == iVar3) {
      iVar10 = 0;
    }
    else {
      iVar10 = (undefined4 *)(*(int *)(param_3 + 0x1c) - iVar3);
    }
    sub_main_001733E4(puVar6,iVar3,iVar10);
    return puVar6;
  }
  return puVar6;
}

