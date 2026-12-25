//@flags: fpreg
//! DllRandomTrade:0x00003004 sub_DllRandomTrade_00003004
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_DllRandomTrade_00000000[];
extern undefined4 data_DllRandomTrade_00005578[];
extern u32 data_DllRandomTrade_00007F38[];
extern "C" int sub_DllRandomTrade_00000198(int, int);
extern "C" undefined4 sub_DllRandomTrade_000001A0(int, int, int);
extern "C" void sub_DllRandomTrade_00000240(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllRandomTrade_00000278(int);
extern "C" undefined4 *sub_DllRandomTrade_00000308(int, u8 *, int);
extern "C" int sub_DllRandomTrade_00000358(int, int, int);
extern "C" undefined4 sub_DllRandomTrade_00000370(int);
extern "C" undefined4 sub_DllRandomTrade_00000378(int);
extern "C" int sub_DllRandomTrade_00000380(int, u8 *, int, int, int, int, int, int);
extern "C" int sub_DllRandomTrade_000006F8(undefined4 *);
extern "C" int sub_DllRandomTrade_00000700(int, int, int, int, int, int, int);
extern "C" undefined2 sub_DllRandomTrade_00000708(int);
extern "C" undefined1 sub_DllRandomTrade_00000710(int);
extern "C" undefined1 sub_DllRandomTrade_00000718(int);
extern "C" undefined1 sub_DllRandomTrade_00000720(int);
extern "C" undefined4 sub_DllRandomTrade_00000728(int);
extern "C" undefined4 sub_DllRandomTrade_00000730(int, int, int, int, int, int);
extern "C" int sub_DllRandomTrade_00000738(...);
extern "C" int sub_DllRandomTrade_00000740(...);
extern "C" int sub_DllRandomTrade_00000748(int, undefined4 *);
extern "C" void sub_DllRandomTrade_000028B4(int, undefined4 *, int);
extern "C" void sub_DllRandomTrade_00002E80(int, u8 *);
extern "C" int sub_DllRandomTrade_00003004(undefined4 param_1,u8 *param_2,int param_3,undefined4 param_4,undefined4 param_5, undefined8 param_6,undefined8 param_7)
{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_34;
  u8 *iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  iStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  puVar3 = (undefined4 *)sub_DllRandomTrade_00000308(param_1,param_2,0);
  *(undefined4 * *)puVar3 = data_DllRandomTrade_00005578;
  iVar4 = sub_DllRandomTrade_000006F8(puVar3 + 0x42b);
  *(u8 * *)(iVar4 + -0x20) = param_2;
  *(undefined4 *)(iVar4 + -0x1c) = param_5;
  *(int *)(iVar4 + -4) = (int)param_7;
  *(int *)(iVar4 + 0x94) = (int)((ulonglong)param_7 >> 0x20);
  iVar9 = iVar4 + -0x10ac;
  uVar5 = sub_DllRandomTrade_00000370(iStack_2c);
  uVar6 = sub_DllRandomTrade_00000378(iStack_2c);
  sub_DllRandomTrade_00000380
            (iVar9,param_2,uVar6,2,param_4,2,*(undefined4 *)(iStack_2c + 0x28),uVar5);
  sub_DllRandomTrade_00002E80(iVar9,param_2);
  sub_DllRandomTrade_00000700(iVar4,0,0x96,0x4e,0xfa,0xb2,0);
  *(undefined1 *)(iVar4 + 0x30) = 0;
  *(int *)(iVar4 + 0x98) = (int)param_6;
  *(int *)(iVar4 + 0x9c) = (int)((ulonglong)param_6 >> 0x20);
  iVar7 = sub_DllRandomTrade_00000198(0x10,*(undefined4 *)(param_2 + 4));
  uVar5 = 0;
  if (iVar7 != 0) {
    uVar5 = sub_DllRandomTrade_000001A0(iVar7,0xb6,*(undefined4 *)(param_2 + 4));
  }
  *(undefined4 *)(iVar4 + -0x1038) = uVar5;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uVar2 = sub_DllRandomTrade_00000708(*(undefined4 *)(iVar4 + 0x98));
  uStack_5c = ((u32)(((u16)((ulonglong)(uStack_5c) >> 16))) << 16 | (u32)(u16)(uVar2));
  uVar1 = sub_DllRandomTrade_00000710(*(undefined4 *)(iVar4 + 0x98));
  uStack_5c = (undefined4)(((u32)uStack_5c & ~(0xFFFFFFU << 0)) | (((u32)(((u32)(uVar1) << 16 | (u32)(u16)((undefined2)uStack_5c))) & 0xFFFFFFU) << 0));
  uVar1 = sub_DllRandomTrade_00000718(*(undefined4 *)(iVar4 + 0x98));
  uStack_5c = ((u32)(uVar1) << 24 | (u32)((u32)((undefined3)uStack_5c) & 0xFFFFFF));
  uVar1 = sub_DllRandomTrade_00000720(*(undefined4 *)(iVar4 + 0x98));
  uStack_58 = ((u32)((((u32)uStack_58 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(uVar1));
  uStack_54 = sub_DllRandomTrade_00000728(*(undefined4 *)(iVar4 + 0x98));
  sub_DllRandomTrade_000028B4(iVar9,&uStack_5c,0);
  *(undefined4 *)(iVar4 + -0x2c) = 0xffffffff;
  iVar7 = sub_DllRandomTrade_00000198(0x10,*(undefined4 *)(param_2 + 4));
  uVar5 = 0;
  if (iVar7 != 0) {
    uVar5 = sub_DllRandomTrade_00000730(iVar7,param_5,*(undefined4 *)(param_2 + 4),1,1,0);
  }
  *(undefined4 *)(iVar4 + -0x10) = uVar5;
  uVar5 = sub_DllRandomTrade_00000278(iVar9);
  sub_DllRandomTrade_00000358(uVar5,0,0x40);
  puVar3 = data_DllRandomTrade_00000000;
  uVar5 = ((undefined4)0x0);
  if (((*data_DllRandomTrade_00007F38 & 1) == 0) &&
     (iVar7 = sub_DllRandomTrade_00000738(data_DllRandomTrade_00007F38), uVar6 = ((undefined4)0xC3910000), iVar7 != 0)) {
    *puVar3 = uVar5;
    puVar3[1] = uVar6;
    puVar3[2] = uVar5;
    uVar6 = ((undefined4)0x3F800000);
    puVar3[3] = ((undefined4)0x3F800000);
    puVar3[4] = uVar6;
    puVar3[5] = uVar5;
    puVar3[6] = uVar5;
    puVar3[7] = uVar5;
    sub_DllRandomTrade_00000740(data_DllRandomTrade_00007F38);
  }
  uStack_60 = 1;
  uStack_6c = 0x10;
  uStack_68 = 1;
  uStack_64 = 0xffffffff;
  uStack_5f = 1;
  uStack_78 = *(undefined4 *)(param_2 + 4);
  uStack_74 = *(undefined4 *)(param_2 + 8);
  uStack_70 = *(undefined4 *)(param_2 + 0x10);
  uStack_b0 = *(undefined4 *)(iVar4 + -4);
  uStack_84 = uVar5;
  uStack_80 = uVar5;
  uStack_7c = uVar5;
  uStack_ac = sub_DllRandomTrade_00000378(iStack_2c);
  uStack_a8 = *puVar3;
  uStack_a4 = puVar3[1];
  uStack_a0 = puVar3[2];
  uStack_9c = puVar3[3];
  uStack_98 = puVar3[4];
  uStack_94 = puVar3[5];
  uStack_90 = puVar3[6];
  uStack_8c = puVar3[7];
  uStack_88 = puVar3[8];
  uStack_6c = 0x10;
  uStack_50 = ((undefined4)0x430C0000);
  uStack_4c = ((undefined4)0x42A00000);
  uStack_84 = ((undefined4)0x430C0000);
  uStack_80 = ((undefined4)0x42A00000);
  uStack_68 = 0;
  uStack_7c = uVar5;
  uStack_48 = uVar5;
  iVar8 = sub_DllRandomTrade_00000198(0x80,*(undefined4 *)(param_2 + 4));
  iVar7 = 0;
  if (iVar8 != 0) {
    iVar7 = sub_DllRandomTrade_00000748(iVar8,&uStack_b0);
  }
  *(int *)(iVar4 + -8) = iVar7;
  if (iVar7 == 0) {
    sub_DllRandomTrade_00000240(0, 0, 0);
  }
  return iVar9;
}

