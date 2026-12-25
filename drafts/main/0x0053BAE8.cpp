//@flags: fpregO2
//! 0x0053BAE8 sub_main_0053BAE8
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102EF2(...);
extern "C" void sub_main_00147190(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" void sub_main_0017119C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_0026CE00(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_00597540[];
extern u32 data_0059766C[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern int data_0053C1EC;
extern "C" void sub_main_0053BAE8(int *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8, u8 *param_9,uint *param_10,undefined4 param_11,undefined1 *param_12)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iStack_88[3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *puStack_6c;
  int aiStack_60 [2];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [4];
  undefined4 auStack_48 [9];
  
  iVar3 = sub_main_0017F058();
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  } else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_48,iVar4 + 0x58);
  *(undefined4 *)(param_2 + 0x68) = param_3;
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  *(undefined4 *)(param_2 + 0x70) = param_5;
  *(undefined4 *)(param_2 + 0x78) = param_6;
  *(undefined1 *)(param_2 + 0x74) = param_7;
  puVar14 = (uint *)(param_2 + 0x3e0);
  *(undefined4 *)(param_2 + 0x10c) = param_8;
  if (param_10 != puVar14) {
    puVar8 = (undefined4 *)*param_10;
    uVar10 = (int)param_10[1] - (int)puVar8;
    puVar5 = (undefined4 *)*puVar14;
    uVar13 = (int)uVar10 >> 2;
    if ((uint)(*(int *)(param_2 + 1000) - (int)puVar5 >> 2) < uVar13) {
      uVar10 = *(int *)(param_2 + 4) - (int)puVar5 >> 2;
      uVar9 = uVar10 + (uVar10 >> 1) + (uVar10 >> 3);
      if (uVar9 < uVar10 + 0x20) {
        uVar9 = uVar10 + 0x20;
      }
      if (uVar13 < uVar9) {
        uVar13 = uVar9;
      }
      puVar6 = (undefined4 *)sub_main_00184910(uVar13 << 2);
      puVar11 = (undefined4 *)param_10[1];
      puVar8 = puVar6;
      for (puVar5 = (undefined4 *)*param_10; puVar5 != puVar11; puVar5 = puVar5 + 1) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar5;
        }
        puVar8 = puVar8 + 1;
      }
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = *puVar14;
      if (uVar9 < uVar10) {
        puVar11 = (undefined4 *)(uVar10 - uVar9);
      }
      if (uVar9 < uVar10) {
        uVar12 = ((uint)puVar11 & 7) >> 2;
      }
      else {
        uVar12 = 0;
      }
      for (iVar4 = uVar12 + 1; iVar4 < ((int)(uVar10 - uVar9) >> 2) + 1; iVar4 = iVar4 + 2) {
      }
      sub_main_00160F18(uVar9);
      *puVar14 = (uint)puVar6;
      puVar5 = puVar6 + uVar13;
      *(uint *)(param_2 + 4) = (param_10[1] - *param_10 & 0xfffffffc) + (int)puVar6;
    }
    else {
      uVar9 = *(int *)(param_2 + 4) - (int)puVar5 >> 2;
      if (uVar9 < uVar13) {
        puVar6 = puVar8 + uVar9;
        if (0 < (int)puVar6 - (int)puVar8 >> 2) {
          iVar4 = 0;
          if (puVar8 < puVar6) {
            iVar3 = -(((int)puVar6 - (int)puVar8) * 0x20000000 >> 0x1f);
            if (iVar3 == 1) {
              iVar4 = 1;
              *puVar5 = *puVar8;
            }
          }
          else {
            iVar3 = 0;
          }
          for (; iVar3 < (int)puVar6 - (int)puVar8 >> 2; iVar3 = iVar3 + 2) {
            puVar5[iVar4] = puVar8[iVar4];
            puVar5[iVar4 + 1] = puVar8[iVar4 + 1];
            iVar4 = iVar4 + 2;
          }
        }
        *(uint *)(param_2 + 4) = (param_10[1] - *param_10 & 0xfffffffc) + *puVar14;
        puVar6 = (undefined4 *)param_10[1];
        puVar8 = (undefined4 *)(*puVar14 + uVar9 * 4);
        for (puVar5 = (undefined4 *)(*param_10 + uVar9 * 4); puVar5 != puVar6; puVar5 = puVar5 + 1)
        {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *puVar5;
          }
          puVar8 = puVar8 + 1;
        }
        goto LAB_0053bbe0;
      }
      if (0 < (int)uVar13) {
        iVar4 = 0;
        if (puVar8 < (undefined4 *)param_10[1]) {
          iVar3 = -((int)(uVar10 * 0x20000000) >> 0x1f);
          if (iVar3 == 1) {
            iVar4 = 1;
            *puVar5 = *puVar8;
          }
        }
        else {
          iVar3 = 0;
        }
        for (; iVar3 < (int)uVar13; iVar3 = iVar3 + 2) {
          puVar5[iVar4] = puVar8[iVar4];
          puVar5[iVar4 + 1] = puVar8[iVar4 + 1];
          iVar4 = iVar4 + 2;
        }
        puVar5 = (undefined4 *)((int)puVar5 + (uVar10 & 0xfffffffc));
      }
      puVar8 = *(undefined4 **)(param_2 + 4);
      if (puVar5 < puVar8) {
        uVar10 = (int)puVar8 - (int)puVar5;
      }
      if (puVar5 < puVar8) {
        uVar13 = (uVar10 & 7) >> 2;
      }
      else {
        uVar13 = 0;
      }
      iVar3 = uVar13 + 1;
      iVar4 = (int)puVar8 - (int)puVar5 >> 2;
      if (iVar3 < iVar4 + 1) {
        do {
          iVar3 = iVar3 + 2;
        } while (iVar3 < iVar4 + 1);
      }
      puVar5 = (undefined4 *)((param_10[1] - *param_10 & 0xfffffffc) + *puVar14);
      *(undefined4 **)(param_2 + 4) = puVar5;
    }
    *(undefined4 **)(param_2 + 1000) = puVar5;
  }
LAB_0053bbe0:
  uVar2 = ((undefined4)data_005DAC48);
  piVar1 = data_00597540;
  *(undefined4 *)(param_2 + 0x3ec) = param_11;
  *param_12 = 0;
  *(undefined1 **)(param_2 + 0x3f8) = param_12;
  if (param_9 == 0) {
    u8 *iStack_64;
    *(undefined4 *)(param_2 + 0x120) = 0;
    *(undefined4 *)(param_2 + 0x124) = 0;
    *(undefined4 *)(param_2 + 0x128) = 0;
    *(undefined4 *)(param_2 + 0x134) = 0;
    *(undefined4 *)(param_2 + 300) = 0;
    *(undefined4 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(param_2 + 0x27c) = 0;
    sub_main_003016E0(param_2 + 0x138,0x140);
    sub_main_0017119C(iStack_88);
    aiStack_60[0] = *piVar1;
    iStack_64 = param_2 + 0x120;
    uVar7 = (**(code **)(iStack_88[0] + 0x18))(iStack_88,&iStack_64,aiStack_60,1);
    *(undefined4 *)(param_2 + 0x278) = uVar7;
  }
  else {
    u8 *iStack_64;
    u8 *iStack_68;
    sub_main_0017119C(iStack_88);
    iStack_68 = param_9;
    iStack_64 = *(u8 * *)piVar1;
    iVar4 = (**(code **)(iStack_88[0] + 0x18))(iStack_88,&iStack_68,&iStack_64,1);
    if (((iVar4 != *(int *)(param_9 + 0x158)) ||
        (iVar4 = sub_main_00102EF2(param_9 + 0x18,0,0x140), iVar4 == 0)) ||
       (iVar4 = sub_main_002FF220(param_9 + 0x18), iVar4 == 0)) {
      iStack_68 = *(u8 * *)&data_0053C1EC;
      sub_main_00173464(iStack_88,&iStack_68);
      auStack_48[0] = uVar2;
      sub_main_0017363C(auStack_48);
      iStack_58 = iStack_88[0];
      iStack_54 = iStack_88[1];
      iStack_50 = iStack_88[2];
      goto LAB_0053bdb8;
    }
    sub_00145334(param_2 + 0x120,param_9,0x160);
  }
  sub_00145334(param_2 + 0x280,param_2 + 0x120,0x160);
  iVar4 = sub_main_0017F058();
  iVar4 = sub_main_00171FCC(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(param_2 + 0x68));
  sub_main_0026CE00(param_2 + 0x80,*(undefined4 *)(iVar4 + 0x74));
  uStack_74 = *data_0059766C;
  uStack_70 = data_0059766C[1];
  puStack_6c = ((int *)"");
  uStack_78 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_2,&uStack_78);
  auStack_4c[0] = 1;
  sub_main_00147190(&iStack_58,auStack_4c);
  auStack_48[0] = uVar2;
  sub_main_0017363C(auStack_48);
LAB_0053bdb8:
  *param_1 = iStack_58;
  param_1[1] = iStack_54;
  param_1[2] = iStack_50;
  return;
}

