//! 0x00231774 sub_main_00231774
#include "types.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D4DF0[];
extern "C" undefined4 * sub_main_0017328C(void*);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" undefined8 sub_main_0018E400(int param_1);
extern "C" undefined4 * sub_main_002A2318(undefined4 *param_1,undefined4 param_2);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00231774(undefined4 param_1,u8 *param_2,int param_3,u8 *param_4,undefined4 param_5, u8 *param_6,undefined1 *param_7)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uStack_68;
  ushort uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined2 auStack_4c [2];
  undefined2 auStack_48 [2];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined2 auStack_3c [2];
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  *(undefined4 *)(param_7 + 0x10) = 4;
  uVar1 = ((undefined4)0x12345678);
  uVar3 = ((undefined4)0x9999);
  uVar6 = 0;
  switch (param_3) {
  case 1:
      {
    if (param_6 != 0) {
      uVar2 = *(uint *)(param_2 + 0xe4);
      uStack_68 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
      uStack_64 = *(ushort *)(param_2 + 0xe2) << 8 | *(ushort *)(param_2 + 0xe2) >> 8;
      uStack_60 = ((u32)(((u16)((ulonglong)(uStack_60) >> 16))) << 16 | (u32)(u16)(uStack_64));
      uVar6 = (**(code **)(**(int **)(param_6 + 4) + 0x14))(*(int **)(param_6 + 4),&uStack_68,6);
    }
    goto LAB_002318b4;
      }
      break;
  case 2:
      {
    uVar8 = sub_main_0018E400(param_5);
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    piVar5 = *(int **)((int)uVar8 + 0xa4);
    uVar6 = uVar3;
    if (piVar5 != (int *)0x0) {
      iVar4 = *(int *)(param_2 + 0xd8);
      if (iVar4 != 0) {
        iVar7 = *(int *)(iVar4 + 0x10);
      }
      uVar6 = uVar1;
      if (iVar4 != 0 && iVar7 != 0) {
        uStack_60 = 0;
        uStack_58 = 0;
        iStack_5c = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x18);
        uStack_54 = *(undefined4 *)(iVar4 + 0x10);
        uVar6 = (**(code **)(*piVar5 + 0x18))(piVar5,&uStack_60,&uStack_58,2);
      }
    }
    goto LAB_002318b4;
      }
      break;
  case 3:
      {
  auStack_3c[0] = *(undefined2 *)(param_2 + 0x44);
  auStack_38[0] = *(undefined1 *)(param_2 + 100);
  sub_main_002A2318(&uStack_68,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0xc)) + 3);
  { u8 *sb0 = param_4 + 0xC; iVar7 = *(int *)(sb0 + 0x0);
  iVar4 = *(int *)(sb0 + 0x4) - iVar7;
  if (iVar7 == *(int *)(sb0 + 0x4)) {
    iVar7 = 0;
  } }
  sub_main_001797F0(&uStack_68,iVar7,iVar4,0xffffffff);
  sub_main_001797F0(&uStack_68,auStack_3c,2,0xffffffff);
  sub_main_001797F0(&uStack_68,auStack_38,1,0xffffffff);
  uVar8 = sub_main_0018E400(param_5);
  iVar7 = (int)((ulonglong)uVar8 >> 0x20);
  piVar5 = *(int **)((int)uVar8 + 0xa4);
  if (piVar5 != (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0xd8);
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0x10);
    }
    if (iVar4 != 0 && iVar7 != 0) {
LAB_00231758:
      iStack_2c = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x18);
      uStack_24 = *(undefined4 *)(iVar4 + 0x10);
      iStack_30 = iStack_5c + iStack_50;
      uVar3 = (**(code **)(*piVar5 + 0x18))(piVar5,&iStack_30,auStack_28,2);
    }
    else {
      uVar3 = uVar1;
      if (uStack_58 != 0) {
        if (iVar4 != 0) goto LAB_00231758;
        uVar3 = (**(code **)(*piVar5 + 0x14))(piVar5,iStack_5c + iStack_50,uStack_58);
      }
    }
  }
  sub_main_0017328C(&uStack_68);
  uVar6 = uVar3;
LAB_002318b4:
  *param_7 = (char)uVar6;
  param_7[1] = (char)((uint)uVar6 >> 8);
  param_7[2] = (char)((uint)uVar6 >> 0x10);
  param_7[3] = (char)((uint)uVar6 >> 0x18);
  return;
      }
      break;
  default:
      {
    if (param_3 == 7) {
      auStack_4c[0] = 0;
      auStack_48[0] = *(undefined2 *)(param_2 + 0x44);
      auStack_44[0] = *(undefined1 *)(param_2 + 0x65);
      auStack_40[0] = *(undefined1 *)(param_2 + 0x25);
      auStack_3c[0] = ((u32)(*(u8 *)((u8 *)&auStack_3c[0] + 1)) << 8 | (u32)(u8)(*(undefined1 *)(param_2 + 0x26)));
      if (*(int *)(param_2 + 0xd8) != 0) {
        auStack_4c[0] = (undefined2)*(undefined4 *)(*(int *)(param_2 + 0xd8) + 0x10);
      }
      uStack_60 = ((undefined4)data_005D4DF0);
      iStack_5c = 2;
      sub_main_00300CDC(&uStack_58,auStack_48);
      iStack_5c = 3;
      sub_main_00300CDC((int)&uStack_58 + 2,auStack_44,1);
      iStack_5c = 4;
      sub_main_00300CDC((int)&uStack_58 + 3,auStack_40,1);
      iStack_5c = 5;
      sub_main_00300CDC(&uStack_54,auStack_3c,1);
      iStack_5c = 7;
      sub_main_00300CDC((int)&uStack_54 + 1,auStack_4c,2);
      iVar7 = iStack_5c;
      iVar4 = sub_main_0018E400(param_5);
      piVar5 = *(int **)(iVar4 + 0xa4);
      uVar6 = uVar3;
      if (piVar5 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,&uStack_58,iVar7);
      }
    }
    goto LAB_002318b4;
      }
      break;
  }
}

