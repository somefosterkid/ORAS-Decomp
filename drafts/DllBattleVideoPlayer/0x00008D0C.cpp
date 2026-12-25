//! DllBattleVideoPlayer:0x00008D0C sub_DllBattleVideoPlayer_00008D0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_000001E0(int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(int, int);
extern "C" void sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000390(...);
extern "C" int sub_DllBattleVideoPlayer_00000398(int, int, int, int, int, int);
extern "C" void sub_DllBattleVideoPlayer_00000440(void* a, void* b, u32 c, u32 d);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000688(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000690(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000698(int);
extern "C" int sub_DllBattleVideoPlayer_000006E8(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000700(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000728(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000730(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000738(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000740(int);
extern "C" int sub_DllBattleVideoPlayer_00000748(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000750(int, int, int, bool, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000C8A8(undefined4 param_1,undefined4 param_2,int param_3);
extern u8 data_000097D8[];
extern u8 data_000097DC[];
extern int data_000097E0;
extern u8 data_000097E4[];
extern u8 data_000097E8[];
extern u8 data_000097F0[];
extern u8 data_000097F4[];
extern int data_000097F8;
extern "C" void sub_DllBattleVideoPlayer_00008D0C(u8 *param_1,u8 *param_2,int param_3)
{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  uint3 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_30 = param_1;
  iStack_2c = param_2;
  iStack_28 = param_3;
  switch(*(undefined1 *)(param_2 + 0x28)) {
  case 0:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xef,0x30,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,1);
    uVar6 = *(undefined4 *)(param_1 + 8);
code_r0x000090a8:
    sub_DllBattleVideoPlayer_00000440(uVar6,1,0xf1,0);
    break;
  case 1:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf4,0x31,0);
    uVar6 = sub_DllBattleVideoPlayer_0000C8A8(param_1,*(undefined1 *)(param_2 + 0x29),0);
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf2,uVar6,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
    break;
  case 2:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf4,0x31,0);
    uVar6 = sub_DllBattleVideoPlayer_0000C8A8(param_1,*(undefined1 *)(param_2 + 0x29),1);
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf2,uVar6,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
    break;
  case 3:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf4,0x37,0);
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf2,0x38,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
    break;
  case 4:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf4,0x37,0);
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf2,0x39,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
    break;
  case 5:
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf4,0x37,0);
    sub_DllBattleVideoPlayer_00000700(*(undefined4 *)(param_1 + 8),1,0xf2,0x3a,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
    break;
  case 7:
  case 8:
    iVar12 = sub_DllBattleVideoPlayer_00000730(param_2 + 0x78);
    if (iVar12 == 0) {
      sub_DllBattleVideoPlayer_00000728(*(undefined4 *)(param_1 + 8),1,0xef,param_2 + 0x2e);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,1);
      uVar6 = *(undefined4 *)(param_1 + 8);
      goto code_r0x000090a8;
    }
    sub_DllBattleVideoPlayer_00000728(*(undefined4 *)(param_1 + 8),1,0xf4,param_2 + 0x2e);
    sub_DllBattleVideoPlayer_00000728(*(undefined4 *)(param_1 + 8),1,0xf2,param_2 + 0x78);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xee,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0xf1,1);
  }
  uVar6 = sub_DllBattleVideoPlayer_0000C8A8(param_1,*(undefined1 *)(param_2 + 0x29),0);
  uVar15 = *(uint *)(param_1 + 8);
  sub_DllBattleVideoPlayer_00000700(uVar15,1,0x11c,uVar6,0);
  uVar10 = (uint)*(char *)(param_2 + 0x2c);
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0x142U);
  switch(*(undefined1 *)(param_2 + 0x29)) {
  case 0:
    uVar10 = 0;
    do {
      sVar4 = *(short *)(param_2 + uVar10 * 2 + 0x17c);
      iVar7 = *(int *)(data_000097DC + uVar10 * 4);
      iVar12 = *(int *)(data_000097D8 + uVar10 * 4);
      if (sVar4 == 0) {
        sub_DllBattleVideoPlayer_00000440
                  (*(undefined4 *)(param_1 + 8),1,
                   *(undefined4 *)(data_000097E0 + iVar12 * 0xc + iVar7 * 4));
      }
      else {
        iVar13 = param_2 + uVar10;
        bVar1 = *(byte *)(iVar13 + 0x1ac);
        uVar3 = *(undefined1 *)(iVar13 + 0x194);
        uVar8 = *(undefined1 *)(iVar13 + 0x1a0);
        uVar16 = 0;
        iVar13 = data_000097E0 + iVar12 * 0xc;
        sub_DllBattleVideoPlayer_00000440
                  (*(undefined4 *)(param_1 + 8),1,*(undefined4 *)(iVar13 + iVar7 * 4));
        iVar12 = param_1 + (iVar12 * 3 + iVar7) * 0x14;
        uVar6 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(param_1 + 8),1);
        uVar6 = sub_DllBattleVideoPlayer_00000738(uVar6,*(undefined4 *)(iVar13 + iVar7 * 4));
        *(undefined4 *)(iVar12 + 0x28) = 0;
        *(undefined4 *)(iVar12 + 0x2c) = uVar6;
        *(uint *)(iVar12 + 0x20) = ((u32)(uVar8) << 24 | (u32)((u32)(((u32)(uVar3) << 16 | (u32)(u16)(sVar4))) & 0xFFFFFF));
        *(uint *)(iVar12 + 0x24) = uVar15 & 0xffff0000 | (uint)bVar1;
        *(undefined1 *)(iVar12 + 0x30) = 1;
        *(undefined1 *)(iVar12 + 0x31) = 0;
        uVar15 = uVar16;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0xc);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    uVar15 = 0;
    do {
      sVar4 = *(short *)(param_2 + uVar15 * 2 + 0x17c);
      iVar7 = *(int *)(data_000097E8 + uVar15 * 4);
      iVar12 = *(int *)(data_000097E4 + uVar15 * 4);
      if (sVar4 == 0) {
        uVar10 = 0;
        sub_DllBattleVideoPlayer_00000440
                  (*(undefined4 *)(param_1 + 8),1,
                   *(undefined4 *)(data_000097E0 + iVar12 * 0xc + iVar7 * 4));
      }
      else {
        iVar13 = param_2 + uVar15;
        uVar3 = *(undefined1 *)(iVar13 + 0x194);
        bVar1 = *(byte *)(iVar13 + 0x1ac);
        uVar8 = *(undefined1 *)(iVar13 + 0x1a0);
        uVar16 = uVar10 & 0xffff0000;
        iVar13 = data_000097E0 + iVar12 * 0xc;
        uVar10 = 0;
        sub_DllBattleVideoPlayer_00000440
                  (*(undefined4 *)(param_1 + 8),1,*(undefined4 *)(iVar13 + iVar7 * 4));
        iVar12 = param_1 + (iVar12 * 3 + iVar7) * 0x14;
        uVar6 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(param_1 + 8),1);
        uVar6 = sub_DllBattleVideoPlayer_00000738(uVar6,*(undefined4 *)(iVar13 + iVar7 * 4));
        *(undefined4 *)(iVar12 + 0x28) = 0;
        *(undefined4 *)(iVar12 + 0x2c) = uVar6;
        *(uint *)(iVar12 + 0x20) = ((u32)(uVar8) << 24 | (u32)((u32)(((u32)(uVar3) << 16 | (u32)(u16)(sVar4))) & 0xFFFFFF));
        *(uint *)(iVar12 + 0x24) = uVar16 | bVar1;
        *(undefined1 *)(iVar12 + 0x30) = 1;
        *(undefined1 *)(iVar12 + 0x31) = 0;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0xc);
    break;
  default:
    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
  }
  uVar6 = 0x12AU;
  uStack_38 = 0;
  switch(*(undefined1 *)(param_2 + 0x29)) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar5 = 0x101;
    break;
  case 4:
    cVar2 = *(char *)(param_2 + 3);
    if (cVar2 == '\x01' || cVar2 == '\x02') {
      uStack_38 = 0x1010101;
      goto LAB_000093a0;
    }
    if (cVar2 != '\x03') {
      if (cVar2 == '\x04') {
        uStack_38 = 0x1000101;
      }
      goto LAB_000093a0;
    }
    uVar5 = 1;
    break;
  default:
    goto LAB_000093a0;
  }
  uStack_38 = (uint)uVar5;
LAB_000093a0:
  bVar17 = *(char *)(param_2 + 0x28) == '\x01' || *(char *)(param_2 + 0x28) == '\x02';
  if (bVar17) {
    uStack_38._0_2_ = (ushort)(byte)uStack_38;
    uStack_38 = uStack_38 & 0xffffff;
    sub_DllBattleVideoPlayer_00000398
              (*(undefined4 *)(param_1 + 8),0,*(undefined2 *)(param_2 + 0x1b8),4,1,1);
    sub_DllBattleVideoPlayer_00000748(*(undefined4 *)(param_1 + 8),1,uVar6,0x27,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,uVar6);
    uVar6 = *(undefined4 *)(param_1 + 8);
  }
  else {
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0x12AU,0);
    uVar6 = *(undefined4 *)(param_1 + 8);
  }
  sub_DllBattleVideoPlayer_00000440(uVar6,1,0x128,bVar17);
  uVar10 = 0;
  do {
    iVar12 = *(int *)(data_000097F0 + uVar10 * 4);
    if (*(char *)((int)&uStack_38 + uVar10) == '\0') {
      sub_DllBattleVideoPlayer_00000440
                (*(undefined4 *)(param_1 + 8),1,*(undefined4 *)(data_000097F8 + iVar12 * 4),0);
      uVar11 = 0;
      *(undefined1 *)(param_1 + iVar12 * 0xc + 300) = 0;
      puVar14 = (undefined4 *)(data_000097F4 + iVar12 * 8);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,*puVar14,0);
      uVar9 = puVar14[1];
      uVar6 = *(undefined4 *)(param_1 + 8);
    }
    else {
      iVar13 = param_2 + uVar10 * 0x14;
      iVar7 = sub_DllBattleVideoPlayer_00000740(iVar13 + 0xc4);
      bVar17 = iVar7 == 0;
      iVar7 = param_1 + iVar12 * 0xc;
      uVar3 = *(undefined1 *)(param_2 + 0x1ba);
      uVar8 = *(undefined1 *)(iVar13 + 0xd5);
      *(int *)(iVar7 + 0x124) = iVar13 + 0xc4;
      *(bool *)(iVar7 + 0x128) = bVar17;
      *(undefined1 *)(iVar7 + 0x12a) = 1;
      *(undefined1 *)(iVar7 + 299) = 0;
      *(undefined1 *)(iVar7 + 300) = 1;
      if (iStack_28 == 0 && iVar12 == 0) {
        if (*(char *)(iVar7 + 0x128) == '\0') {
          uVar8 = 0x25;
        }
        else {
          uVar8 = 0x26;
        }
        *(undefined1 *)(iVar7 + 0x12e) = uVar8;
      }
      else {
        *(undefined1 *)(iVar7 + 0x12e) = uVar8;
      }
      *(undefined1 *)(iVar7 + 0x12f) = uVar3;
      puVar14 = (undefined4 *)(data_000097F4 + iVar12 * 8);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,*puVar14,0);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,puVar14[1],1);
      uVar6 = sub_DllBattleVideoPlayer_000001E0(*(undefined4 *)(param_1 + 8),0);
      sub_DllBattleVideoPlayer_00000390(uVar6,param_2 + uVar10 * 0x1a + 0x114);
      if (2 < bVar17) {
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      }
      sub_DllBattleVideoPlayer_00000750(*(undefined4 *)(param_1 + 8),0,uVar6,bVar17,0);
      iVar7 = data_000097F8;
      sub_DllBattleVideoPlayer_000006E8
                (*(undefined4 *)(param_1 + 8),1,*(undefined4 *)(data_000097F8 + iVar12 * 4),0x22);
      uVar9 = *(undefined4 *)(iVar7 + iVar12 * 4);
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar11 = 1;
    }
    sub_DllBattleVideoPlayer_00000440(uVar6,1,uVar9,uVar11);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 4);
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0x11EU);
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,300);
  uVar6 = 0x12EU;
  if (((u8)((ulonglong)(uStack_38) >> 8)) == '\0') {
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0x120,0);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,uVar6,1);
  }
  else {
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,0x120,((u8)((ulonglong)(uStack_38) >> 24)) != '\0');
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),1,uVar6);
  }
  bVar17 = *(char *)(param_2 + 1) == '\x01';
  if (bVar17) {
    sub_DllBattleVideoPlayer_00000398
              (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(param_2 + 8),7,0,1);
    sub_DllBattleVideoPlayer_00000748(*(undefined4 *)(param_1 + 8),1,0x135,0x26,0);
    uVar6 = sub_DllBattleVideoPlayer_00000688(param_2 + 0x18);
    sub_DllBattleVideoPlayer_00000398(*(undefined4 *)(param_1 + 8),0,uVar6,4,0,1);
    uVar6 = sub_DllBattleVideoPlayer_00000690(param_2 + 0x18);
    sub_DllBattleVideoPlayer_00000398(*(undefined4 *)(param_1 + 8),1,uVar6,2,2,1);
    uVar6 = sub_DllBattleVideoPlayer_00000698(param_2 + 0x18);
    sub_DllBattleVideoPlayer_00000398(*(undefined4 *)(param_1 + 8),2,uVar6,2,2,1);
    sub_DllBattleVideoPlayer_00000748(*(undefined4 *)(param_1 + 8),1,0x131,0x24,0);
    uVar6 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 8);
  }
  sub_DllBattleVideoPlayer_00000440(uVar6,1,0x130,bVar17);
  sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),1,0,1,1);
  return;
}

