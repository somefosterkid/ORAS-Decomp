//@flags: fpreg
//! DllGts:0x00000FC4 sub_DllGts_00000FC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(...);
extern "C" undefined4 sub_DllGts_00000194(...);
extern "C" int sub_DllGts_0000019C(...);
extern "C" int sub_DllGts_000001A4(...);
extern "C" int sub_DllGts_000001AC(...);
extern "C" int sub_DllGts_000001B4(...);
extern "C" byte sub_DllGts_000001BC(...);
extern "C" undefined4 * sub_DllGts_000001C4(...);
extern "C" int sub_DllGts_000001CC(...);
extern "C" int sub_DllGts_000001D4(...);
extern "C" int * sub_DllGts_00011638(...);
extern "C" undefined4 sub_DllGts_00011840(...);
extern "C" void sub_DllGts_0001C560(...);
extern u8 data_DllGts_00020070[];
extern u8 data_DllGts_00020080[];
extern u8 data_DllGts_000200E0[];
extern u8 data_DllGts_00020100[];
extern u8 data_DllGts_00020130[];
extern u8 data_DllGts_000201C0[];
extern int data_000012EC;
extern "C" void sub_DllGts_00000FC4(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3; u8 *iVar3_p;
  byte bVar4;
  undefined4 uVar5; undefined4 *uVar5_p;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined1 uStack_e2;
  undefined4 *puStack_dc;
  undefined1 *puStack_d8;
  undefined1 *puStack_d4;
  undefined1 *puStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_b8 [4];
  undefined4 *puStack_b4;
  undefined4 *puStack_ac;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  undefined4 *puStack_94;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined2 uStack_66;
  int iStack_5c;
  int iStack_58; u8 *iStack_58_p;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = sub_DllGts_00000194(auStack_48,&data_000012EC);
  sub_DllGts_0000019C(param_1 + 8,uVar5);
  sub_DllGts_000001A4(auStack_48);
  *(undefined2 *)(param_1 + 0x10) = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uVar5 = sub_DllGts_00011840(auStack_a8,3,&uStack_54);
  sub_DllGts_000001AC(param_1 + 0x34,uVar5);
  uVar5 = ((undefined4)data_DllGts_00020080);
  auStack_a8[0] = ((undefined4)data_DllGts_00020080);
  sub_DllGts_0000018C(uStack_a0);
  sub_DllGts_0000018C(uStack_54);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uVar6 = sub_DllGts_00011840(auStack_a8,3,&uStack_54);
  sub_DllGts_000001AC(param_1 + 0x48,uVar6);
  auStack_a8[0] = uVar5;
  sub_DllGts_0000018C(uStack_a0);
  sub_DllGts_0000018C(uStack_54);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0x5a;
  *(undefined4 *)(param_1 + 100) = 0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  sub_DllGts_00011638(param_1 + 0x68,&puStack_34);
  puVar7 = puStack_30;
  for (puVar16 = puStack_34; puVar16 != puVar7; puVar16 = puVar16 + 2) {
    (**(code **)*puVar16)(puVar16);
  }
  sub_DllGts_0000018C(puStack_34);
  sub_DllGts_000001B4(param_1 + 0x14);
  uStack_e4 = (undefined2)((undefined2)0xFFFF);
  uStack_e2 = 1;
  uStack_e8 = ((undefined4)data_DllGts_000200E0);
  bVar4 = sub_DllGts_000001BC(param_1 + 0x80,&uStack_e8);
  puStack_d8 = (undefined1 *)0x0;
  puStack_dc = (undefined4 *)0x0;
  iStack_c4 = (uint)bVar4 << 8;
  puStack_d4 = (undefined1 *)0x0;
  puStack_d0 = (undefined1 *)0x0;
  puStack_cc = (undefined1 *)0x0;
  uStack_c8 = 0;
  iStack_58_p = param_1;
  puVar7 = (undefined4 *)sub_DllGts_000001C4(0xc);
  uVar5_p = sub_DllGts_000001C4(0x700);
  ((undefined4 * *)puVar7)[2] = uVar5_p;
  iVar8 = ((int)0x66666667);
  *(undefined4 * *)puVar7 = puStack_dc;
  puVar7[1] = 0x20;
  puStack_cc = (undefined1 *)puVar7[2];
  puStack_d0 = puStack_cc + 0x700;
  puStack_d4 = puStack_cc + 0x38;
  *(undefined4 *)(puStack_cc + 8) = 0;
  *(undefined4 *)(puStack_cc + 0xc) = 0;
  *puStack_cc = 0;
  *(undefined4 *)(puStack_cc + 4) = 0;
  *(undefined1 **)(puStack_cc + 8) = puStack_cc;
  *(undefined1 **)(puStack_cc + 0xc) = puStack_cc;
  puVar15 = *(undefined4 **)((u8 *)iStack_58_p + 0x74);
  puVar13 = *(undefined4 **)((u8 *)iStack_58_p + 4);
  puVar16 = puVar15;
  puStack_dc = puVar7;
  if (puVar15 != puVar13) {
    do {
      (**(code **)*puVar16)(puVar16);
      puVar16 = puVar16 + 10;
    } while (puVar16 != puVar13);
    iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)((int)puVar13 - (int)puVar15)) >> 0x20);
    *(int *)((u8 *)iStack_58_p + 4) =
         *(int *)((u8 *)iStack_58_p + 4) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * -0x28;
  }
  uVar2 = ((undefined4)data_DllGts_000201C0);
  uVar1 = ((undefined4)data_DllGts_00020100);
  uVar6 = ((undefined4)data_DllGts_00020130);
  uVar5 = ((undefined4)data_DllGts_00020070);
  if ((puVar14 = *(undefined1 **)(puStack_cc + 8)) != puStack_cc) {
    do {
      uStack_7c = 0;
      uStack_7b = 0;
      uStack_7a = 0;
      uStack_80 = uVar5;
      uStack_74 = 0;
      uStack_68 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_66 = 0;
      uStack_88 = uVar6;
      uStack_84 = puVar14[0x10];
      sub_DllGts_000001CC(&uStack_80,puVar14 + 0x18);
      iVar3_p = iStack_58_p;
      iVar8 = ((int)0x66666667);
      piVar17 = (int *)((u8 *)iStack_58_p + 0x74);
      puVar16 = *(undefined4 **)((u8 *)iStack_58_p + 4);
      if (puVar16 == *(undefined4 **)((u8 *)iStack_58_p + 0x7c)) {
        puStack_b4 = &uStack_88;
        iVar12 = (int)((ulonglong)
                       ((longlong)((int)0x66666667) *
                       (longlong)((int)*(undefined4 **)((u8 *)iStack_58_p + 0x7c) - *piVar17)) >> 0x20);
        iVar10 = (int)((ulonglong)((longlong)((int)0x66666667) * (longlong)((int)puVar16 - *piVar17)) >>
                      0x20);
        uVar11 = (iVar10 >> 4) - (iVar10 >> 0x1f);
        puStack_ac = puVar16;
        if (uVar11 < (uint)((iVar12 >> 4) - (iVar12 >> 0x1f))) {
          *(undefined4 **)((u8 *)iStack_58_p + 4) = puVar16 + 10;
          puVar7 = puVar16;
          puVar13 = puVar16;
          if (puVar16 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar16 + 1) = *(undefined1 *)(puVar16 + -9);
            *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar16 + -7);
            *(undefined1 *)((int)puVar16 + 0xd) = *(undefined1 *)((int)puVar16 + -0x1b);
            *(undefined1 *)((int)puVar16 + 0xe) = *(undefined1 *)((int)puVar16 + -0x1a);
            puVar16[4] = puVar16[-6];
            puVar16[5] = puVar16[-5];
            puVar16[6] = puVar16[-4];
            puVar16[7] = puVar16[-3];
            *(undefined1 *)(puVar16 + 8) = *(undefined1 *)(puVar16 + -2);
            *(undefined2 *)((int)puVar16 + 0x22) = *(undefined2 *)((int)puVar16 + -6);
            puVar16[2] = uVar5;
            *puVar16 = uVar6;
          }
          while (puVar16 != puVar13 + -10) {
            sub_DllGts_000001D4(puVar7 + -10);
            puVar7 = puVar7 + -10;
            puVar13 = puVar13 + -10;
          }
          sub_DllGts_000001D4(puStack_ac,puStack_b4);
        }
        else {
          uStack_40 = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
          if (uStack_40 < uVar11 + 0x20) {
            uStack_40 = uVar11 + 0x20;
          }
          puStack_94 = (undefined4 *)sub_DllGts_000001C4(uStack_40 * 0x28);
          puVar7 = puStack_94;
          for (puVar16 = (undefined4 *)*piVar17; puVar16 != puStack_ac; puVar16 = puVar16 + 10) {
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = uVar2;
              *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar16 + 1);
              puVar7[2] = uVar1;
              *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(puVar16 + 3);
              *(undefined1 *)((int)puVar7 + 0xd) = *(undefined1 *)((int)puVar16 + 0xd);
              *(undefined1 *)((int)puVar7 + 0xe) = *(undefined1 *)((int)puVar16 + 0xe);
              uVar18 = puVar16[5];
              puVar7[4] = puVar16[4];
              puVar7[5] = uVar18;
              puVar7[6] = puVar16[6];
              puVar7[7] = puVar16[7];
              *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar16 + 8);
              *(undefined2 *)((int)puVar7 + 0x22) = *(undefined2 *)((int)puVar16 + 0x22);
              puVar7[2] = uVar5;
              *puVar7 = uVar6;
            }
            puVar7 = puVar7 + 10;
          }
          iVar10 = (int)((ulonglong)((longlong)iVar8 * (longlong)((int)puStack_ac - *piVar17)) >>
                        0x20);
          puVar16 = puStack_94 + ((iVar10 >> 4) - (iVar10 >> 0x1f)) * 10;
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = uVar2;
            *(undefined1 *)(puVar16 + 1) = *(undefined1 *)(puStack_b4 + 1);
            puVar16[2] = uVar1;
            *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puStack_b4 + 3);
            *(undefined1 *)((int)puVar16 + 0xd) = *(undefined1 *)((int)puStack_b4 + 0xd);
            *(undefined1 *)((int)puVar16 + 0xe) = *(undefined1 *)((int)puStack_b4 + 0xe);
            puVar16[4] = uStack_78;
            puVar16[5] = uStack_74;
            puVar16[6] = uStack_70;
            puVar16[7] = uStack_6c;
            *(undefined1 *)(puVar16 + 8) = *(undefined1 *)(puStack_b4 + 8);
            *(undefined2 *)((int)puVar16 + 0x22) = *(undefined2 *)((int)puStack_b4 + 0x22);
            puVar16[2] = uVar5;
            *puVar16 = uVar6;
          }
          puVar13 = *(undefined4 **)((u8 *)iVar3_p + 4);
          iVar10 = (int)((ulonglong)((longlong)iVar8 * (longlong)((int)puStack_ac - *piVar17)) >>
                        0x20);
          puVar16 = puStack_94 + ((iVar10 >> 4) - (iVar10 >> 0x1f)) * 10;
          for (puVar7 = puStack_ac; puVar7 != puVar13; puVar7 = puVar7 + 10) {
            puVar15 = puVar16 + 10;
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = uVar2;
              *(undefined1 *)(puVar16 + 0xb) = *(undefined1 *)(puVar7 + 1);
              puVar16[0xc] = uVar1;
              *(undefined1 *)(puVar16 + 0xd) = *(undefined1 *)(puVar7 + 3);
              *(undefined1 *)((int)puVar16 + 0x35) = *(undefined1 *)((int)puVar7 + 0xd);
              *(undefined1 *)((int)puVar16 + 0x36) = *(undefined1 *)((int)puVar7 + 0xe);
              uVar18 = puVar7[5];
              puVar16[0xe] = puVar7[4];
              puVar16[0xf] = uVar18;
              puVar16[0x10] = puVar7[6];
              puVar16[0x11] = puVar7[7];
              *(undefined1 *)(puVar16 + 0x12) = *(undefined1 *)(puVar7 + 8);
              *(undefined2 *)((int)puVar16 + 0x4a) = *(undefined2 *)((int)puVar7 + 0x22);
              puVar16[0xc] = uVar5;
              *puVar15 = uVar6;
            }
            puVar16 = puVar15;
          }
          puVar16 = (undefined4 *)*piVar17;
          puVar7 = *(undefined4 **)((u8 *)iVar3_p + 4);
          iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)((int)puVar7 - (int)puVar16)) >>
                       0x20);
          iStack_5c = (iVar8 >> 4) - (iVar8 >> 0x1f);
          for (; puVar16 != puVar7; puVar16 = puVar16 + 10) {
            (**(code **)*puVar16)(puVar16);
          }
          sub_DllGts_0000018C(*piVar17);
          *piVar17 = (int)puStack_94;
          *(undefined4 **)((u8 *)iVar3_p + 4) = puStack_94 + iStack_5c * 10 + 10;
          *(undefined4 **)((u8 *)iVar3_p + 0x7c) = puStack_94 + uStack_40 * 10;
        }
      }
      else {
        *(undefined4 **)((u8 *)iStack_58_p + 4) = puVar16 + 10;
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = uVar2;
          *(undefined1 *)(puVar16 + 1) = uStack_84;
          puVar16[2] = uVar1;
          *(undefined1 *)(puVar16 + 3) = uStack_7c;
          *(undefined1 *)((int)puVar16 + 0xd) = uStack_7b;
          *(undefined1 *)((int)puVar16 + 0xe) = uStack_7a;
          puVar16[4] = uStack_78;
          puVar16[5] = uStack_74;
          puVar16[6] = uStack_70;
          puVar16[7] = uStack_6c;
          *(undefined1 *)(puVar16 + 8) = uStack_68;
          *(undefined2 *)((int)puVar16 + 0x22) = uStack_66;
          puVar16[2] = uVar5;
          *puVar16 = uVar6;
        }
      }
      uStack_88 = uVar2;
      puVar9 = *(undefined1 **)(puVar14 + 0xc);
      if (*(undefined1 **)(puVar14 + 0xc) == (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(puVar14 + 4);
        if (puVar14 == *(undefined1 **)(puVar9 + 0xc)) {
          do {
            puVar14 = puVar9;
            puVar9 = *(undefined1 **)(puVar14 + 4);
          } while (puVar14 == *(undefined1 **)(puVar9 + 0xc));
        }
        if (*(undefined1 **)(puVar14 + 0xc) != puVar9) {
          puVar14 = puVar9;
        }
      }
      else {
        do {
          puVar14 = puVar9;
          puVar9 = *(undefined1 **)(puVar14 + 8);
        } while (*(undefined1 **)(puVar14 + 8) != (undefined1 *)0x0);
      }
    } while (puVar14 != puStack_cc);
  }
  if (puStack_cc != (undefined1 *)0x0) {
    puStack_bc = puStack_cc;
    uStack_c0 = *(undefined4 *)(puStack_cc + 8);
    sub_DllGts_0001C560(auStack_b8,&puStack_dc,&uStack_c0,&puStack_bc);
    *(undefined1 **)(puStack_cc + 0xc) = puStack_d8;
    puStack_d8 = puStack_cc;
    piVar17 = (int *)(puStack_dc);
    while (piVar17 != (int *)0x0) {
      puStack_dc = (undefined4 *)*piVar17;
      sub_DllGts_0000018C(piVar17[2]);
      sub_DllGts_0000018C(piVar17);
      piVar17 = (int *)(puStack_dc);
    }
  }
  return;
}

