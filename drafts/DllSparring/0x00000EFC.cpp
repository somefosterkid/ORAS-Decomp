//! DllSparring:0x00000EFC sub_DllSparring_00000EFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllSparring_00000180(u32 size, void* heap);
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" int sub_DllSparring_000001D8(int);
extern "C" int sub_DllSparring_000001E0(int);
extern "C" undefined2 sub_DllSparring_000001E8(int);
extern "C" undefined1 sub_DllSparring_000001F0(int);
extern "C" undefined1 sub_DllSparring_000001F8(int);
extern "C" undefined1 sub_DllSparring_00000200(int);
extern "C" undefined4 sub_DllSparring_00000208(int);
extern "C" int sub_DllSparring_00000210(int);
extern "C" int sub_DllSparring_00000218(int, undefined4 *);
extern "C" int sub_DllSparring_00000220(...);
extern "C" int sub_DllSparring_00000228(int, int, int, int);
extern "C" int sub_DllSparring_00000230(int, int, int, int, int);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllSparring_00000240(int);
extern "C" int sub_DllSparring_00000248(...);
extern "C" int sub_DllSparring_00000250(undefined4 *);
extern "C" int sub_DllSparring_00000258(float *);
extern "C" int sub_DllSparring_00000260(...);
extern "C" int sub_DllSparring_00000268(...);
extern "C" int sub_DllSparring_00000270(...);
extern "C" void sub_DllSparring_0000CC44(int *param_1,int param_2);
extern "C" void sub_DllSparring_0000CF5C(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5);
extern "C" void sub_DllSparring_0000CFD8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5);
extern "C" void sub_DllSparring_0000D050(int param_1,int param_2);
extern "C" void sub_DllSparring_0000D690(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 *param_5, int param_6,undefined1 param_7);
extern "C" int sub_DllSparring_0000D744(int *param_1,int param_2,undefined1 param_3);
extern "C" void sub_DllSparring_0000D858(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined1 param_7,undefined1 param_8);
extern "C" undefined4 sub_DllSparring_0000D9CC(int *param_1,uint param_2,undefined4 param_3);
extern "C" int * sub_DllSparring_0000DB50(int *param_1,uint param_2,undefined4 param_3,code *param_4);
extern int data_000012F4;
extern u8 data_000012FC[];
extern int data_00001724;
extern int data_00001728;
extern int data_00001A58;
extern u8 data_00001A60[];
extern int data_00001A64;
extern "C" undefined4 sub_DllSparring_00000EFC(int *param_1)
{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  longlong lVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uStack_5c = 0;
  if (*(int *)param_1[0x58] == 0) {
    sub_DllSparring_000001D0(0, 0, 0);
  }
  iVar12 = data_00001728;
  iVar10 = data_000012F4;
  uVar5 = 0.000000000e+00f;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  lVar17 = (ulonglong)0x3F800000U << 0x20;
  switch(param_1[0xaf]) {
  case 0:
    param_1[0x3a] = 0x45A8C000U;
    iVar12 = sub_DllSparring_0000DB50(param_1[0x61],0);
    param_1[0x54] = iVar12;
    piVar8 = (int *)sub_DllSparring_0000DB50(param_1[0x61],0x21);
    if (*(int *)*param_1 == 0) {
      uVar3 = 0xb;
    }
    else {
      uVar3 = *(undefined4 *)(data_000012FC + param_1[0x14] * 4);
    }
    piVar6 = (int *)sub_DllSparring_0000DB50(param_1[0x61],uVar3);
    iVar12 = sub_DllSparring_0000DB50(param_1[0x61],0x22);
    param_1[0x56] = iVar12;
    iVar12 = sub_DllSparring_000001D8(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    iVar9 = sub_DllSparring_000001E0(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    iVar12 = iVar12 + iVar9;
    if (2 < iVar12) {
      iVar12 = 2;
    }
    (**(code **)(*piVar8 + 0x98))(piVar8,1);
    (**(code **)(*piVar8 + 0x24))(piVar8,iVar12,1,0xffffffff,1);
    piVar4 = (int *)(**(code **)(*piVar8 + 0x18))(piVar8);
    (**(code **)(*piVar4 + 0x3c))(piVar4,1);
    (**(code **)(*piVar6 + 0x98))(piVar6,1);
    (**(code **)(*(int *)param_1[0x56] + 0x98))((int *)param_1[0x56],0);
    sub_DllSparring_0000D9CC(param_1[0x50],0x21,0);
    sub_DllSparring_0000D9CC(param_1[0x50],uVar3,0);
    sub_DllSparring_0000D9CC(param_1[0x50],0x22,0);
    piVar4 = (int *)sub_DllSparring_00000180(0x20,param_1[0x48]);
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(piVar4 + 1) = 1;
      *piVar4 = iVar10;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 3;
      piVar4[6] = 5;
      *(undefined1 *)(piVar4 + 7) = 0;
      *(undefined1 *)((int)piVar4 + 0x1d) = 0;
      *(undefined1 *)((int)piVar4 + 0x1e) = 0;
    }
    uVar2 = sub_DllSparring_000001E8(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    uStack_84 = ((u32)(((u16)((ulonglong)(uStack_84) >> 16))) << 16 | (u32)(u16)(uVar2));
    uVar1 = sub_DllSparring_000001F0(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    uStack_84._0_3_ = ((u32)(uVar1) << 16 | (u32)(u16)((undefined2)uStack_84));
    uVar1 = sub_DllSparring_000001F8(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    uStack_84 = ((u32)(uVar1) << 24 | (u32)((u32)((uint3)uStack_84) & 0xFFFFFF));
    uVar1 = sub_DllSparring_00000200(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    uStack_80 = ((u32)(uStack_80._1_3_) << 8 | (u32)(u8)(uVar1));
    uStack_7c = sub_DllSparring_00000208(*(undefined4 *)(*param_1 + param_1[0x9a] * 4 + 0x20));
    sub_DllSparring_0000D858
              (piVar4,*(undefined4 *)(*(int *)param_1[6] + 0xc),
               *(undefined4 *)(*(int *)(*(int *)param_1[6] + 8) + 0x38),param_1[0x4c],param_1[0x4e],
               &uStack_84,0,1);
    (**(code **)(*(int *)param_1[0x54] + 0x14))((int *)param_1[0x54],piVar4);
    sub_DllSparring_0000D9CC(param_1[0x50],0);
    iVar10 = sub_DllSparring_0000DB50(param_1[0x61],0x24);
    param_1[0x55] = iVar10;
    piVar4 = (int *)sub_DllSparring_0000DB50(param_1[0x61],0x25);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4);
    (**(code **)(*piVar4 + 0x3c))(piVar4,0);
    (**(code **)(*(int *)param_1[0x55] + 0x98))((int *)param_1[0x55],0);
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x55] + 0x18))((int *)param_1[0x55]);
    (**(code **)(*piVar4 + 0x3c))(piVar4,0);
    sub_DllSparring_0000D9CC(param_1[0x50],0x24,0);
    iVar9 = param_1[0x13];
    iVar10 = param_1[0x54];
    iVar14 = param_1[0x55];
    iVar12 = param_1[0x56];
    *(int *)(iVar10 + 0x3c) = iVar9;
    *(int **)(iVar10 + 0xa4) = piVar8;
    *(int *)(iVar10 + 0x34) = iVar9;
    *(int *)(iVar10 + 0x38) = iVar9;
    *(int *)(iVar10 + 0xa8) = iVar14;
    *(int *)(iVar10 + 0xac) = iVar12;
    *(int *)(iVar10 + 0xec) = iVar9;
    *(int **)(iVar10 + 0xb0) = piVar6;
    uStack_90 = uVar5;
    uStack_8c = uVar5;
    uStack_88 = uVar5;
    (**(code **)(*piVar6 + 0x5c))(piVar6,&uStack_90);
    piVar8 = (int *)(**(code **)(**(int **)(iVar10 + 0xb0) + 0x18))(*(int **)(iVar10 + 0xb0));
    (**(code **)(*piVar8 + 0x1c))(piVar8);
    (**(code **)(*(int *)param_1[0x54] + 0x24))((int *)param_1[0x54],0,1,0xffffffff,1);
    (**(code **)(*(int *)param_1[0x54] + 0x98))((int *)param_1[0x54],0);
    break;
  case 1:
    uStack_78 = 0.000000000e+00f;
    fStack_74 = -4.000000000e+01f;
    fStack_70 = (float)0.000000000e+00f;
    piVar8 = (int *)sub_DllSparring_0000DB50(param_1[0x61],0x26);
    sub_DllSparring_0000D744(param_1[0x51],0x55,0);
    sub_DllSparring_0000D690(piVar8,&uStack_78,param_1[0x51],0x55,0,0xffffffff,0);
    (**(code **)(*piVar8 + 0x98))(piVar8,0);
    sub_DllSparring_0000D9CC(param_1[0x50],0x26,0);
    piVar8 = (int *)sub_DllSparring_0000DB50(param_1[0x61],0x23);
    (**(code **)(*piVar8 + 0x98))(piVar8,0);
    piVar6 = (int *)(**(code **)(*piVar8 + 0x18))(piVar8);
    (**(code **)(*piVar6 + 0x3c))(piVar6,0);
    (**(code **)(*piVar8 + 0x34))(&uStack_68,piVar8);
    uStack_78 = uStack_68;
    fStack_70 = (float)uStack_60;
    fStack_74 = fStack_64 + 4.250000000e+00f;
    (**(code **)(*piVar8 + 0x30))(piVar8,&uStack_78);
    sub_DllSparring_0000D9CC(param_1[0x50],0x23,0);
    iVar10 = data_00001724;
    uVar7 = 0;
    do {
      sub_DllSparring_0000DB50(param_1[0x61],*(undefined4 *)(iVar10 + param_1[0x14] * 4));
      sub_DllSparring_0000DB50(param_1[0x61],0x11);
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x18);
    break;
  case 2:
    iVar10 = 0;
    do {
      sub_DllSparring_0000D744(param_1[0x51],*(undefined4 *)(iVar12 + iVar10 * 8),0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x19);
    break;
  case 3:
    iVar10 = 0;
    do {
      sub_DllSparring_0000DB50(param_1[0x61],3);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x20);
    iVar10 = 0;
    do {
      sub_DllSparring_0000DB50(param_1[0x61],4);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x20);
    break;
  case 4:
    sub_DllSparring_0000D050(param_1,0);
    break;
  case 5:
    iVar12 = param_1[0x58];
    if (*(int *)(iVar12 + 4) == 0) {
      sub_DllSparring_000001D0(0, 0, 0);
    }
    puVar11 = *(undefined2 **)(iVar12 + 4);
    iVar12 = param_1[0x58];
    if (*(int *)(iVar12 + 8) == 0) {
      sub_DllSparring_000001D0(0, 0, 0);
    }
    iVar9 = *(int *)(iVar12 + 8);
    iVar12 = 0;
    uVar3 = 0x42400000U;
    do {
      piVar8 = (int *)sub_DllSparring_0000DB50(param_1[0x61],2);
      fStack_74 = *(float *)(iVar9 + 4);
      fStack_70 = fStack_74;
      fStack_6c = fStack_74;
      (**(code **)(*piVar8 + 0x5c))(piVar8,&fStack_74);
      uVar18 = (undefined4)((ulonglong)lVar17 >> 0x20);
      piVar8 = (int *)param_1[0x57];
      iVar14 = iVar12 * 0x24;
      iVar16 = iVar12 * 0x24;
      iVar19 = iVar12 * 0x24;
      *(undefined1 *)(*piVar8 + iVar12 * 0x24) = 0;
      *(int *)(*piVar8 + iVar12 * 0x24 + 4) = iVar12;
      iVar12 = iVar12 + 1;
      *(undefined4 *)(*piVar8 + iVar14 + 0xc) = 0x30;
      *(undefined4 *)(*piVar8 + iVar16 + 0x10) = uVar3;
      *(undefined4 *)(*piVar8 + iVar19 + 0x14) = uVar3;
    } while (iVar12 < 3);
    piVar8 = (int *)sub_DllSparring_0000DB50(param_1[0x61],1);
    piVar6 = (int *)sub_DllSparring_00000180(0x20,param_1[0x49]);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 1) = 1;
      piVar6[2] = 0;
      *piVar6 = iVar10;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 3;
      piVar6[6] = 0;
      *(undefined1 *)(piVar6 + 7) = 0;
      *(undefined1 *)((int)piVar6 + 0x1d) = 0;
      *(undefined1 *)((int)piVar6 + 0x1e) = 0;
    }
    uStack_80 = uStack_80 & 0xffffff00;
    uStack_7c = 0;
    uStack_84._0_3_ = ((u32)((char)*(undefined4 *)(puVar11 + 0x74)) << 16 | (u32)(u16)(*puVar11));
    uStack_84 = (uint)(uint3)uStack_84;
    sub_DllSparring_0000D858
              (piVar6,*(undefined4 *)(*(int *)param_1[6] + 0xc),
               *(undefined4 *)(*(int *)(*(int *)param_1[6] + 8) + 0x38),param_1[0x4d],param_1[0x4f],
               &uStack_84,puVar11[0x5e] & 0xff,1);
    uVar13 = *(undefined4 *)(piVar6[4] + 0x1d4);
    uVar3 = 0x40000000U;
    uVar15 = 0x41C80000U;
    sub_DllSparring_00000210(uVar13);
    uStack_58 = uVar18;
    uStack_54 = uVar18;
    uStack_50 = uVar15;
    uStack_4c = uVar3;
    sub_DllSparring_00000218(uVar13,&uStack_58);
    (**(code **)(*piVar8 + 0x14))(piVar8,piVar6);
    (**(code **)(*piVar8 + 0xc0))(piVar8,0);
    fStack_64 = *(float *)(puVar11 + 0x72);
    fStack_74 = *(float *)(puVar11 + 2);
    fStack_70 = fStack_74;
    fStack_6c = fStack_74;
    uStack_68 = uVar5;
    uStack_60 = uVar5;
    (**(code **)(*piVar8 + 0x44))(piVar8,&uStack_68);
    (**(code **)(*piVar8 + 0x5c))(piVar8,&fStack_74);
    piVar8[0x2f] = (uint)*(byte *)(puVar11 + 0xc);
    param_1[0x40] = (int)piVar6;
    param_1[0x41] = param_1[0x5a];
    uVar5 = (**(code **)(*piVar6 + 0x40))(piVar6);
    sub_DllSparring_00000220(uVar5,data_00001A58,param_1 + 0x40);
    sub_DllSparring_0000D9CC(param_1[0x50],1,0);
    sub_DllSparring_0000CFD8(param_1[0x57],5,5,0xf6,1);
    sub_DllSparring_0000CFD8(param_1[0x57],6,6,0xaa,1);
    uVar5 = (u32)(param_1[0xe]);
    sub_DllSparring_0000CF5C(param_1[0x57],6,uVar5,param_1[0x77],0);
    uVar7 = 0;
    do {
      iVar10 = *(int *)param_1[6];
      sub_DllSparring_00000228(*(undefined4 *)(iVar10 + 4),0,uVar7 + 4,0);
      sub_DllSparring_00000230(*(undefined4 *)(iVar10 + 4),0,uVar7 + 4,0,1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < 7);
    sub_DllSparring_0000CC44(param_1[0x57],*(undefined4 *)param_1[6]);
    piVar8 = (int *)param_1[0x5a];
    iVar10 = param_1[0x5b];
    *piVar8 = param_1[0x58];
    piVar8[1] = iVar10;
    iVar12 = param_1[0x58];
    iVar9 = param_1[0x50];
    iVar14 = param_1[0x53];
    iVar10 = param_1[0x5b];
    *(undefined4 *)(iVar10 + 0x6d0) = *(undefined4 *)param_1[6];
    *(int *)(iVar10 + 0x6d4) = iVar12;
    *(int *)(iVar10 + 0x6d8) = iVar9;
    *(int *)(iVar10 + 0x6dc) = iVar14;
    iVar12 = param_1[0x59];
    iVar10 = param_1[0x5c];
    iVar9 = param_1[0x50];
    iVar21 = param_1[0x53];
    iVar22 = param_1[0x51];
    iVar16 = param_1[0x58];
    iVar14 = param_1[0x39];
    iVar19 = param_1[0x5a];
    iVar20 = param_1[0x5b];
    if (iVar12 == 0) {
      sub_DllSparring_00000238(0, 0, 0);
    }
    *(int *)(iVar10 + 0xc) = iVar9;
    *(int *)(iVar10 + 0x18) = iVar16;
    *(int *)(iVar10 + 0x1c) = iVar19;
    *(int *)(iVar10 + 0x20) = iVar20;
    *(int *)(iVar10 + 0x10) = iVar21;
    *(int *)(iVar10 + 0x14) = iVar22;
    *(int *)(iVar10 + 0x24) = iVar12;
    *(int *)(iVar10 + 0x30) = iVar14;
    if ((*(char *)(iVar12 + 0x32) != '\0') && (*(char *)(iVar12 + 0x34) == '\0')) {
      uVar5 = sub_DllSparring_00000240(*(undefined4 *)(iVar12 + 0x10));
      *(undefined4 *)(iVar10 + 0x2c) = uVar5;
    }
    break;
  case 6:
    sub_DllSparring_00000248(param_1[0x5d],0x120003U);
    uStack_90 = *(undefined4 *)(data_00001A60 + 0x3ec);
    uStack_8c = *(undefined4 *)(data_00001A60 + 0x3f0);
    uStack_88 = *(undefined4 *)(data_00001A60 + 0x3f4);
    fStack_6c = *(float *)(data_00001A60 + 0x400);
    fStack_74 = *(float *)(data_00001A60 + 0x3f8);
    fStack_70 = *(float *)(data_00001A60 + 0x3fc);
    sub_DllSparring_00000250(&uStack_90);
    sub_DllSparring_00000258(&fStack_74);
    iVar10 = data_00001A64;
    piVar8 = (int *)param_1[0x50];
    iVar12 = 0;
    if (0 < piVar8[1]) {
      do {
        uVar7 = 0;
        do {
          piVar6 = *(int **)(*piVar8 + iVar12 * 0x14 + 0x10);
          if ((piVar6 != (int *)0x0) &&
             (*(int *)(*piVar8 + iVar12 * 0x14) == *(int *)(iVar10 + uVar7 * 4))) {
            (**(code **)(*piVar6 + 0x80))(piVar6,1);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xf);
        iVar12 = iVar12 + 1;
      } while (iVar12 < piVar8[1]);
    }
    uVar7 = 0;
    do {
      sub_DllSparring_00000260(uVar7 & 0xff);
      sub_DllSparring_00000268(uVar7 & 0xff);
      sub_DllSparring_00000270(uVar7 & 0xff);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 0x3e);
    uStack_5c = 1;
  default:
    goto LAB_00001a48;
  }
  param_1[0xaf] = param_1[0xaf] + 1;
LAB_00001a48:
  return uStack_5c;
}

