//@flags: O2
//! 0x0014AFE0 sub_main_0014AFE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00142C0C(...);
extern "C" int sub_main_001499F4(...);
extern "C" void sub_main_00149A20(...);
extern "C" void sub_main_00149A4C(...);
extern "C" uint sub_main_00164A34(int param_1);
extern "C" undefined8 sub_main_00300CDC(...);
extern uint data_0014B3CC;
extern char data_0014B3D0[];
extern int data_0014B3D4;
extern uint data_0014B3D8;
extern uint data_0014B3DC;
extern uint data_0014B3E0[];
extern int data_0014B3E4;
extern int data_0014B3E8;
extern int data_0014B3EC;
extern int data_0014B3F0;
extern int data_0014B7D8;
extern undefined4 data_0014B7DC[];
extern u8 data_0014B7E0[];
extern int data_0014B7E4;
extern int data_0014B7E8;
extern int data_0014B7EC;
extern undefined4 data_0014B7F0;
extern "C" void sub_main_0014AFE0(u8 *param_1,uint *param_2,undefined4 param_3,u8 *param_4, undefined4 param_5,int param_6)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7; u8 *iVar7_p;
  int iVar8; u8 *iVar8_p; u8 *iVar8_p2; u8 *iVar8_p3;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  int iVar19; u8 *iVar19_p;
  char cVar20;
  char cVar21;
  uint *puVar22;
  bool bVar23;
  byte bVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  ulonglong uVar27;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  char cStack_4d;
  char acStack_4c [8];
  int iStack_44;
  int iStack_34; u8 *iStack_34_p;
  undefined4 uStack_30; uint *uStack_30_p;
  undefined4 uStack_2c;
  int iStack_28; u8 *iStack_28_p;
  
  uVar11 = data_0014B3CC;
  uVar27 = (ulonglong)data_0014B3CC;
  iVar7_p = param_4 + *(int *)(param_4 + 4) * 4;
  iVar19_p = *(int *)(param_4 + 8) + param_4;
  *(uint * *)(param_1 + 0x67c) = param_2;
  uVar16 = data_0014B3DC;
  uVar14 = data_0014B3D8;
  iVar5 = data_0014B3D4;
  pcVar10 = data_0014B3D0;
  iStack_34_p = param_1;
  uStack_30_p = param_2;
  uStack_2c = param_3;
  iStack_28_p = param_4;
  if (param_6 != 0) {
    if (*data_0014B3D0 == '\0') {
      iVar8 = 0;
      do {
        iVar18 = 6;
        puVar4 = (undefined4 *)(iVar5 + iVar8 * 0x60);
        puVar13 = puVar4 + 1;
        puVar15 = puVar4 + 2;
        puVar17 = puVar4 + 3;
        puVar22 = data_0014B3E0;
        do {
          uVar12 = *puVar22;
          uVar26 = (float)(int)(iVar8);
          uVar25 = (float)(int)(uVar12);
          *puVar4 = uVar26;
          puVar4 = puVar4 + 4;
          *puVar13 = uVar25;
          uVar9 = uVar14;
          if ((uVar12 & 1) == 0) {
            uVar9 = uVar11;
          }
          puVar13 = puVar13 + 4;
          *puVar15 = uVar9;
          uVar9 = uVar16;
          if (uVar12 + 1 < 3) {
            uVar9 = uVar11;
          }
          iVar18 = iVar18 + -1;
          puVar15 = puVar15 + 4;
          *puVar17 = uVar9;
          puVar17 = puVar17 + 4;
          puVar22 = puVar22 + 1;
        } while (iVar18 != 0);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x1a);
      *pcVar10 = '\x01';
    }
    sub_main_00300CDC(param_2,data_0014B3D4,0x9c0);
    sub_main_00142C0C(uStack_30_p,0x9c0);
  }
  *(undefined4 *)(param_1 + 0x678) = uStack_2c;
  uVar11 = *(uint *)((u8 *)iVar7_p + 0x14);
  iVar5 = (uVar11 >> 7) * 0x84;
  if ((uVar11 & 0x7f) != 0) {
    iVar5 = iVar5 + ((uVar11 & 0x7f) + 4 & 0xfffffffe);
  }
  uVar11 = *(uint *)((u8 *)iVar7_p + 0x1c);
  iVar8 = (uVar11 >> 7) * 0x84;
  if ((uVar11 & 0x7f) != 0) {
    iVar8 = iVar8 + ((uVar11 & 0x7f) + 4 & 0xfffffffe);
  }
  iVar5 = (iVar5 + iVar8 + *(int *)((u8 *)iVar19_p + 0x1c) * 6) * 4 + 0x308;
  sub_main_00149A20(param_1 + 4,uStack_2c,iVar5,1);
  sub_main_00149A20(param_1 + 0x14,*(int *)(param_1 + 0x678) + iVar5,0xd8,1);
  sub_main_001499F4(param_1 + 4,data_0014B3E4,0x140);
  iVar5 = data_0014B3E8;
  uVar14 = 0;
  iVar8_p = *(int *)((u8 *)iVar7_p + 0x10) + (u8 *)iVar7_p + 8;
  uVar11 = *(uint *)((u8 *)iVar7_p + 0x14);
  if (uVar11 != 0) {
    do {
      uVar16 = uVar11 - uVar14;
      uStack_9c = *(undefined4 *)(iVar5 + 0x35c);
      if (0x7f < uVar16) {
        uVar16 = 0x80;
      }
      uStack_94 = uVar16 * 0x100000 - 0x100000 | 0xf02cc;
      uStack_98 = *(undefined4 *)((u8 *)iVar8_p + uVar14 * 4);
      uStack_a0 = uVar14;
      sub_main_001499F4(param_1 + 4,&uStack_a0,0x10);
      sub_main_001499F4(param_1 + 4,(u8 *)iVar8_p + uVar14 * 4 + 4,uVar16 * 4 + -4);
      sub_main_00149A4C(param_1 + 4,8);
      uVar11 = *(uint *)((u8 *)iVar7_p + 0x14);
      uVar14 = uVar14 + uVar16;
    } while (uVar14 < uVar11);
  }
  sub_main_001499F4(param_1 + 4,data_0014B3E8,8);
  uVar14 = 0;
  iVar8_p2 = *(int *)((u8 *)iVar7_p + 0x6C) + (u8 *)iVar7_p + 8;
  uVar11 = *(uint *)((u8 *)iVar7_p + 0x1c);
  if (uVar11 != 0) {
    do {
      uVar16 = uVar11 - uVar14;
      uStack_9c = *(undefined4 *)(iVar5 + 0x36c);
      if (0x7f < uVar16) {
        uVar16 = 0x80;
      }
      uStack_94 = uVar16 * 0x100000 - 0x100000 | data_0014B3EC;
      uStack_98 = *(undefined4 *)((u8 *)iVar8_p2 + uVar14 * 8);
      uStack_a0 = uVar14;
      sub_main_001499F4(param_1 + 4,&uStack_a0,0x10);
      uVar11 = 1;
      if (1 < uVar16) {
        do {
          sub_main_001499F4(param_1 + 4,(u8 *)iVar8_p2 + (uVar14 + uVar11) * 8,4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar16);
      }
      sub_main_00149A4C(param_1 + 4,8);
      uVar11 = *(uint *)((u8 *)iVar7_p + 0x1c);
      uVar14 = uVar14 + uVar16;
    } while (uVar14 < uVar11);
  }
  uVar25 = (undefined4)uVar27;
  iVar7 = *(int *)((u8 *)iVar19_p + 0x6C);
  uVar11 = 0;
  if (*(int *)((u8 *)iVar19_p + 0x1c) != 0) {
    do {
      iStack_ac = *(int *)(iVar5 + 0x37c);
      uStack_9c = *(undefined4 *)(iVar5 + 0x38c);
      iVar8_p3 = iVar7 + (u8 *)iVar19_p + uVar11 * 0x14;
      uStack_b0 = *(ushort *)((u8 *)iVar8_p3 + 2) & 0xff;
      uStack_a8 = (*(uint *)((u8 *)iVar8_p3 + 0xc) & 0xffffff) >> 0x10 | *(int *)((u8 *)iVar8_p3 + 0x10) << 8;
      uStack_a4 = *(int *)((u8 *)iVar8_p3 + 0xc) << 0x10 | (*(uint *)((u8 *)iVar8_p3 + 8) & 0xffffff) >> 8;
      uStack_a0 = *(uint *)((u8 *)iVar8_p3 + 4) & 0xffffff | *(int *)((u8 *)iVar8_p3 + 8) << 0x6C;
      sub_main_001499F4(param_1 + 4,&uStack_b0,0x6C);
      uVar25 = (undefined4)uVar27;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)((u8 *)iVar19_p + 0x1c));
  }
  uVar11 = sub_main_00164A34(*(undefined4 *)(param_1 + 0x67c));
  uStack_a8 = *(undefined4 *)(data_0014B3F0 + 0x88);
  uStack_a4 = *(undefined4 *)(data_0014B3F0 + 0x8c);
  uStack_98 = *(undefined4 *)(data_0014B3F0 + 0x98);
  uStack_94 = *(undefined4 *)(data_0014B3F0 + 0x9c);
  iStack_ac = (uVar11 >> 4) << 1;
  uVar16 = uVar11 - (uVar11 & 0xfffffff0) & 0xfffffff;
  uStack_a0 = 0;
  uStack_9c = uVar16;
  iStack_44 = iStack_ac;
  sub_main_001499F4(param_1 + 4,&iStack_ac,0x1c,&iStack_ac,uVar16);
  sub_main_001499F4(param_1 + 4,data_0014B7D8,0x94);
  uStack_9c = *(undefined4 *)(data_0014B3E8 + 0x3a4);
  uStack_b0 = *(uint *)(data_0014B3E8 + 0x390);
  iStack_ac = *(int *)(data_0014B3E8 + 0x394);
  uStack_a8 = *(undefined4 *)(data_0014B3E8 + 0x398);
  uStack_a4 = *(undefined4 *)(data_0014B3E8 + 0x39c);
  uStack_a0 = *(uint *)((u8 *)iVar19_p + 8) | 0x7fff0000;
  sub_main_001499F4(param_1 + 4,&uStack_b0,0x6C);
  iVar5 = data_0014B3E8;
  uVar14 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  do {
    puVar4 = &uStack_b4 + uVar14;
    acStack_4c[uVar14] = '\0';
    uVar14 = uVar14 + 1;
    *(undefined4 * *)puVar4 = data_0014B7DC;
  } while (uVar14 < 7);
  iVar7 = *(int *)((u8 *)iVar19_p + 0x28);
  uVar9 = 0;
  uVar14 = *(uint *)((u8 *)iVar19_p + 0x2c);
  bVar23 = uVar14 == 7;
  if (uVar14 < 8) {
    bVar23 = uVar14 == 0;
  }
  if (!bVar23) {
    do {
      puVar6 = (ushort *)(iVar7 + (u8 *)iVar19_p + uVar9 * 8);
      if (*puVar6 != 9) {
        acStack_4c[puVar6[1]] = '\x01';
        uVar1 = *puVar6;
        uVar2 = puVar6[2];
        uVar3 = puVar6[1];
        *(char *)((int)&uStack_98 + (uint)uVar1) = (char)uVar2;
        iVar8 = (uint)uVar3 * 4;
        cVar20 = *(char *)(data_0014B7E0 + (uint)uVar1);
        if ((uVar2 & 1) != 0) {
          *(char *)(&uStack_b4 + uVar3) = cVar20;
          cVar20 = cVar20 + '\x01';
        }
        cVar21 = cVar20;
        if ((puVar6[2] & 2) != 0) {
          cVar21 = cVar20 + '\x01';
          *(char *)((int)&uStack_b4 + iVar8 + 1) = cVar20;
        }
        cVar20 = cVar21;
        if ((puVar6[2] & 4) != 0) {
          cVar20 = cVar21 + '\x01';
          *(char *)((int)&uStack_b4 + iVar8 + 2) = cVar21;
        }
        if ((puVar6[2] & 8) != 0) {
          *(char *)((int)&uStack_b4 + iVar8 + 3) = cVar20;
        }
      }
      uVar14 = *(uint *)((u8 *)iVar19_p + 0x2c);
      uVar9 = uVar9 + 1;
      if (7 < uVar14) {
        uVar14 = 7;
      }
    } while (uVar9 < uVar14);
  }
  iStack_58 = 0;
  iVar7 = 0;
  iVar8 = 3;
  pcVar10 = &cStack_4d;
  do {
    if (acStack_4c[0] != '\0') {
      iStack_58 = iStack_58 + 1;
    }
    acStack_4c[0] = pcVar10[3];
    if (pcVar10[2] != '\0') {
      iVar7 = iVar7 + 1;
    }
    iVar8 = iVar8 + -1;
    pcVar10 = pcVar10 + 2;
  } while (iVar8 != 0);
  iStack_58 = iStack_58 + iVar7;
  uStack_84 = *(undefined4 *)(data_0014B3E8 + 0x3ac);
  uStack_7c = *(undefined4 *)(data_0014B3E8 + 0x3b4);
  uStack_78 = *(undefined4 *)(data_0014B3E8 + 0x3b8);
  uStack_74 = *(undefined4 *)(data_0014B3E8 + 0x3bc);
  uStack_70 = *(undefined4 *)(data_0014B3E8 + 0x3c0);
  uStack_6c = *(undefined4 *)(data_0014B3E8 + 0x3c4);
  if (acStack_4c[6] != '\0') {
    iStack_58 = iStack_58 + 1;
  }
  uStack_64 = *(undefined4 *)(data_0014B3E8 + 0x3cc);
  uStack_5c = *(undefined4 *)(data_0014B3E8 + 0x3d4);
  uStack_54 = *(undefined4 *)(data_0014B3E8 + 0x3dc);
  iStack_80 = iStack_58 + -1;
  uStack_88 = (uint)*(ushort *)((u8 *)iVar19_p + 0x12);
  iStack_68 = iStack_80;
  iStack_60 = iStack_80;
  sub_main_001499F4(param_1 + 4,&uStack_88,0x38);
  uStack_8c = *(undefined4 *)(iVar5 + 0x14);
  uStack_90 = uStack_b4;
  sub_main_001499F4(param_1 + 4,&uStack_90,8);
  sub_main_001499F4(param_1 + 4,&uStack_b0,0x6C);
  bVar24 = (uStack_98 & 1) != 0;
  if ((uStack_98 & 2) != 0) {
    bVar24 = bVar24 + 1;
  }
  if ((uStack_98 & 4) != 0) {
    bVar24 = bVar24 + 1;
  }
  if ((uStack_98 & 8) != 0) {
    bVar24 = bVar24 + 1;
  }
  uVar14 = uStack_94 >> 0x6C;
  bVar23 = uVar14 == 0;
  if (bVar23) {
    uVar14 = uStack_98 >> 8 & 0xff;
  }
  if (!bVar23 || uVar14 != 0) {
    uVar14 = 1;
  }
  uStack_88 = (uint)(2 < bVar24) | (uint)(((u8)((ulonglong)(uStack_98) >> 16)) != '\0') << 1 |
              (uint)(((u8)((ulonglong)(uStack_98) >> 108)) != '\0') << 8 | (uint)(((u8)((ulonglong)(uStack_94) >> 8)) != '\0') << 9 |
              (uint)(((u8)((ulonglong)(uStack_94) >> 16)) != '\0') << 10 | (uint)((uStack_94 & 0xff) != 0) << 0x10 |
              uVar14 << 0x6C;
  uStack_8c = *(undefined4 *)(iVar5 + 0x3e4);
  uStack_90 = (uint)((uStack_88 & data_0014B7E4) != 0);
  uStack_84 = *(undefined4 *)(iVar5 + 0x3ec);
  sub_main_001499F4(param_1 + 4,&uStack_90,0x10);
  sub_main_001499F4(param_1 + 4,data_0014B7E8,0x90);
  iVar5 = data_0014B3F0;
  *(uint *)(param_1 + 0x680) = uVar11 & 0xfffffff0;
  uStack_a0 = *(uint *)(iVar5 + 0x98);
  uStack_9c = *(undefined4 *)(iVar5 + 0x9c);
  uStack_b0 = *(uint *)(iVar5 + 0x88);
  iStack_ac = *(int *)(iVar5 + 0x8c);
  uStack_a8 = 0;
  uStack_b4 = iStack_44;
  uStack_a4 = uVar16;
  sub_main_001499F4(param_1 + 0x14,&uStack_b4,0x1c);
  sub_main_001499F4(param_1 + 0x14,data_0014B7D8,0x94);
  sub_main_001499F4(param_1 + 0x14,data_0014B7EC,0x28);
  uVar26 = data_0014B7F0;
  *(undefined4 *)(param_1 + 0x28) = 0x80000000;
  *(undefined4 *)(param_1 + 0x2c) = uVar26;
  *(undefined4 *)(param_1 + 0x74) = uVar25;
  *(undefined4 *)(param_1 + 0x78) = uVar25;
  *(undefined4 *)(param_1 + 0x7c) = uVar25;
  *(undefined4 *)(param_1 + 0x80) = uVar25;
  *(undefined4 *)(param_1 + 0x88) = 0x80000006;
  *(undefined4 *)(param_1 + 0x8c) = uVar26;
  *(undefined4 *)(param_1 + 0x238) = 0x80000020;
  *(undefined4 *)(param_1 + 0x23c) = uVar26;
  *(undefined4 *)(param_1 + 0x448) = 0x80000040;
  *(undefined4 *)(param_1 + 0x44c) = uVar26;
  return;
}

