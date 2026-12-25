//! DllGts:0x00006D18 sub_DllGts_00006D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(...);
extern "C" undefined4 * sub_DllGts_000001C4(...);
extern "C" undefined8 sub_DllGts_000004B4(...);
extern "C" undefined4 sub_DllGts_000004D4(...);
extern "C" int sub_DllGts_0000052C(...);
extern "C" int sub_DllGts_00000584(...);
extern "C" undefined4 sub_DllGts_000005FC(...);
extern "C" int sub_DllGts_0000065C(...);
extern "C" int sub_DllGts_00000664(...);
extern "C" int sub_DllGts_0000066C(...);
extern "C" int sub_DllGts_0000067C(...);
extern "C" int sub_DllGts_00000684(...);
extern "C" undefined4 sub_DllGts_0000068C(...);
extern "C" undefined4 sub_DllGts_00000694(...);
extern "C" int sub_DllGts_0000069C(...);
extern "C" void sub_DllGts_00010654(...);
extern "C" undefined1 * sub_DllGts_0001090C(...);
extern "C" int sub_DllGts_00011A14(...);
extern "C" int sub_DllGts_00011AD0(undefined4 *param_1);
extern int data_0000711C;
extern int data_0001EC04;
extern int data_00007124;
extern int data_00020050;
extern int data_00007130;
extern undefined4 data_00020020;
extern undefined4 data_000200C0;
extern undefined4 data_00020040;
extern undefined4 data_00020090;
extern undefined4 data_00007144;
extern "C" void sub_DllGts_00006D18(u8 *param_1,int *param_2,int *param_3)
{
  int *param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5; undefined4 *iVar5_p; u8 *iVar5_p2;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [28];
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = (int)((ulonglong)((longlong)data_0000711C * (longlong)(param_2_c[1] - *param_2_c)) >> 0x20);
  iVar3 = (iVar3 >> 1) - (iVar3 >> 0x20);
  if (iVar3 == 0) {
    iStack_110 = iVar3;
    sub_DllGts_0000052C(9,data_0001EC04,data_0001EC04,0);
  }
  puVar4 = (undefined4 *)*param_2_c;
  uStack_30 = *puVar4;
  uStack_2c = puVar4[1];
  uStack_28 = puVar4[2];
  iVar3 = sub_DllGts_0000065C(&uStack_30);
  if (iVar3 != 0) {
    uVar9 = param_3[1] - *param_3;
    iVar3 = (int)((longlong)(int)uVar9 * (longlong)data_00007124 + ((ulonglong)uVar9 << 0x20) >>
                 0x20);
    if (iVar3 >> 7 == iVar3 >> 0x20) {
      iVar3 = (int)((longlong)(int)uVar9 * (longlong)data_00007124 + ((ulonglong)uVar9 << 0x20) >>
                   0x20);
      iStack_110 = (iVar3 >> 7) - (iVar3 >> 0x20);
      sub_DllGts_0000052C(9,((int *)""),((int *)""),0);
    }
    iVar10 = *param_3;
    auStack_108[0] = data_00020050;
    uStack_100 = *(undefined4 *)(iVar10 + 8);
    uStack_fc = *(undefined4 *)(iVar10 + 0xc);
    uStack_f8 = *(undefined4 *)(iVar10 + 0x10);
    uStack_f4 = *(undefined4 *)(iVar10 + 0x14);
    iVar3 = sub_DllGts_0000067C(auStack_f0,iVar10 + 0x18);
    *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar10 + 0x20);
    iVar3 = sub_DllGts_00000584(iVar3 + 0xc,iVar10 + 0x24);
    iVar3 = sub_DllGts_00011A14(iVar3 + 0x20,iVar10 + 0x44);
    iVar3 = sub_DllGts_00011A14(iVar3 + 0x14,iVar10 + 0x58);
    iVar3 = sub_DllGts_00000684(iVar3 + 0x18,iVar10 + 0x70);
    iVar3 = sub_DllGts_00000684(iVar3 + 8,iVar10 + 0x78);
    *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar10 + 0x80);
    *(undefined1 *)(iVar3 + 10) = *(undefined1 *)(iVar10 + 0x82);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar10 + 0x84);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar10 + 0x88);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar10 + 0x8c);
    iVar3 = sub_DllGts_00000684(iVar3 + 0x18,iVar10 + 0x90);
    iVar3 = sub_DllGts_00000684(iVar3 + 8,iVar10 + 0x98);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    uVar9 = *(int *)(iVar10 + 0xa4) - *(int *)(iVar10 + 0xa0) >> 3;
    uVar6 = 0x20;
    if (0x20 < uVar9) {
      uVar6 = uVar9;
    }
    iVar5_p = sub_DllGts_000001C4(uVar6 << 3);
    *(undefined4 * *)(iVar3 + 8) = iVar5_p;
    iVar12 = *(int *)(iVar10 + 0xa4);
    for (iVar11 = *(int *)(iVar10 + 0xa0); iVar11 != iVar12; iVar11 = iVar11 + 8) {
      if (iVar5_p != 0) {
        sub_DllGts_0000067C(iVar5_p,iVar11);
      }
      iVar5_p2 = (u8 *)iVar5_p + 8;
    }
    iVar5 = *(int *)(iVar10 + 0xa4);
    iVar12 = *(int *)(iVar10 + 0xa0);
    iVar11 = *(int *)(iVar3 + 8);
    *(uint *)(iVar3 + 0x10) = iVar11 + uVar6 * 8;
    *(uint *)(iVar3 + 0xc) = (iVar5 - iVar12 & 0xfffffff8U) + iVar11;
    piVar13 = (int *)(iVar3 + 0x14);
    *piVar13 = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    iVar11 = (int)((ulonglong)
                   ((longlong)data_00007130 *
                   (longlong)(*(int *)(iVar10 + 0xb0) - *(int *)(iVar10 + 0xac))) >> 0x20);
    uVar6 = (iVar11 >> 4) - (iVar11 >> 0x20);
    uVar9 = 0x20;
    if (0x20 < uVar6) {
      uVar9 = uVar6;
    }
    puVar4 = (undefined4 *)sub_DllGts_000001C4(uVar9 * 0x28);
    *piVar13 = (int)puVar4;
    uVar2 = data_00020090;
    uVar1 = data_00020040;
    uVar8 = data_000200C0;
    uVar7 = data_00020020;
    iStack_3c = *(int *)(iVar10 + 0xb0);
    for (iVar11 = *(int *)(iVar10 + 0xac); iVar11 != iStack_3c; iVar11 = iVar11 + 0x28) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar7;
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar11 + 4);
        puVar4[2] = uVar8;
        uVar14 = *(undefined4 *)(iVar11 + 0x14);
        puVar4[4] = *(undefined4 *)(iVar11 + 0x10);
        puVar4[5] = uVar14;
        puVar4[6] = *(undefined4 *)(iVar11 + 0x18);
        uVar14 = *(undefined4 *)(iVar11 + 0x24);
        puVar4[8] = *(undefined4 *)(iVar11 + 0x20);
        puVar4[2] = uVar1;
        puVar4[9] = uVar14;
        *puVar4 = uVar2;
      }
      puVar4 = puVar4 + 10;
    }
    iVar10 = (int)((ulonglong)
                   ((longlong)data_00007130 *
                   (longlong)(*(int *)(iVar10 + 0xb0) - *(int *)(iVar10 + 0xac))) >> 0x20);
    *(uint *)(iVar3 + 0x1c) = *piVar13 + uVar9 * 0x28;
    uVar7 = data_00007144;
    *(int *)(iVar3 + 0x18) = *piVar13 + ((iVar10 >> 4) - (iVar10 >> 0x20)) * 0x28;
    *(undefined4 *)(iVar3 + -0x98) = uVar7;
    iStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    sub_DllGts_0001090C(&iStack_50,0,0);
    iStack_110 = iStack_d4;
    uStack_10c = uStack_d0;
    sub_DllGts_00010654(&iStack_50,iStack_50,&iStack_110,&uStack_10c);
    iVar3 = iStack_50;
    uVar7 = sub_DllGts_0000068C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28));
    uVar8 = sub_DllGts_000005FC();
    uStack_40 = *(undefined4 *)(iVar3 + 0x44);
    uStack_38 = *(undefined4 *)(iVar3 + 0x48);
    uStack_34 = *(undefined4 *)(iVar3 + 0x4c);
    uVar15 = sub_DllGts_000004B4(uVar8);
    uVar8 = 0;
    if ((int)uVar15 != 0) {
      uVar8 = sub_DllGts_00000694((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0);
    }
    sub_DllGts_0000069C(uVar7,iVar3,uVar8);
    *(undefined1 *)(param_1 + 0xe0) = 1;
    sub_DllGts_0001090C(&iStack_50,iStack_50,uStack_4c);
    sub_DllGts_0000018C(iStack_50);
    sub_DllGts_00011AD0(auStack_108);
    return;
  }
  iVar3 = sub_DllGts_00000664(&uStack_30);
  if ((iVar3 != 0xef13) && (iVar3 != 0xef14 && iVar3 != 0xef17)) {
    uVar7 = sub_DllGts_000004D4();
    sub_DllGts_0000066C(uVar7,&uStack_30);
    return;
  }
  *(undefined1 *)(param_1 + 0xe0) = 1;
  return;
}

