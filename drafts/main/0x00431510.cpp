//! 0x00431510 sub_main_00431510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0013FA78(...);
extern "C" void sub_main_00169B10(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4, int param_5,int param_6,undefined1 param_7);
extern u8 data_005E0138[];
extern undefined4 data_005DFE3C;
extern "C" undefined4 sub_main_00431510(int *param_1,undefined2 param_2,int param_3,int param_4)
{
  int iVar1; undefined4 *iVar1_p;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int aiStack_1c [2];
  
  if ((char)param_1[1] == '\0') {
    param_1[10] = param_3;
    param_1[0xb] = param_4;
    *(undefined2 *)(param_1 + 0xc) = param_2;
    iVar1_p = sub_main_0013FA78(((int)0x52D0),param_1[2],1);
    if (iVar1_p != 0) {
      *(undefined4 *)((u8 *)iVar1_p + 0x52b0) = 0;
      *(undefined4 *)((u8 *)iVar1_p + 0x52c0) = 0;
      *(undefined4 *)((u8 *)iVar1_p + 0x52bc) = 0;
      *(undefined4 *)((u8 *)iVar1_p + 0x52c4) = 0;
      *(undefined1 *)((u8 *)iVar1_p + 0x52c8) = 0;
    }
    ((undefined4 * *)param_1)[8] = iVar1_p;
    puVar2 = (undefined4 *)sub_main_0013FA78(4,param_1[2],1);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar2 = ((undefined4 *)data_005E0138);
    }
    param_1[9] = (int)puVar2;
    *(int *)(param_1[8] + 0x52b0) = param_1[3];
    *(int *)(param_1[8] + 0x52b8) = param_1[9];
    iVar1 = *(int *)(data_005E0138 + param_1[8]);
    if (iVar1 != 0) {
      aiStack_1c[0] = param_1[8] + 0x5140;
      sub_main_00169B10(aiStack_1c,*(undefined1 *)(iVar1 + 0x22),*(undefined1 *)(iVar1 + 0x2c),
                        *(undefined1 *)(iVar1 + 0x2d),*(undefined4 *)(iVar1 + 8),
                        *(undefined4 *)(iVar1 + 0xc),2);
    }
    puVar2 = (undefined4 *)sub_main_0013FA78(0x88,param_1[2],1);
    uVar5 = ((undefined4)&data_005DFE3C);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)param_1[4];
      puVar4 = (undefined4 *)param_1[5];
      iVar1 = param_1[8];
      *puVar2 = 0;
      puVar2[2] = uVar5;
      puVar2[4] = 0;
      puVar2[5] = 0;
      *(undefined1 *)(puVar2 + 6) = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      uVar5 = puVar3[1];
      uVar6 = puVar3[2];
      uVar7 = puVar3[3];
      uVar8 = puVar3[4];
      uVar9 = puVar3[5];
      uVar10 = puVar3[6];
      uVar11 = puVar3[7];
      puVar2[0xc] = *puVar3;
      puVar2[0xd] = uVar5;
      puVar2[0xe] = uVar6;
      puVar2[0xf] = uVar7;
      puVar2[0x10] = uVar8;
      puVar2[0x11] = uVar9;
      puVar2[0x12] = uVar10;
      puVar2[0x13] = uVar11;
      uVar5 = puVar4[1];
      puVar2[0x14] = *puVar4;
      puVar2[0x15] = uVar5;
      uVar5 = data_005DFE3C;
      puVar2[0x16] = iVar1;
      puVar2[0x18] = uVar5;
      puVar2[0x1a] = 0;
      puVar2[0x1b] = 0;
      puVar2[0x1c] = 0x1e;
      *(undefined1 *)((int)puVar2 + 0x75) = 0;
      *(undefined1 *)(puVar2 + 0x1d) = 0;
      puVar2[0x1e] = 0;
      puVar2[0x1f] = 0;
      *(undefined1 *)(puVar2 + 0x20) = 0;
      *(undefined1 *)((int)puVar2 + 0x81) = 0;
      *(undefined1 *)((int)puVar2 + 0x82) = 0;
      *(undefined1 *)((int)puVar2 + 0x83) = 0;
    }
    puVar3 = (undefined4 *)param_1[0x18];
    param_1[6] = (int)puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(puVar3,puVar2);
    }
  }
  if (param_1[6] == 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
    return 0;
  }
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return 1;
}

