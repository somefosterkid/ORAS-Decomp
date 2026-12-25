//! DllField:0x00005D88 sub_DllField_00005D88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000188(...);
extern "C" undefined4 sub_DllField_00000198(...);
extern "C" int sub_DllField_000001A0(...);
extern "C" int sub_DllField_000001A8(...);
extern "C" int sub_DllField_000001B0(...);
extern "C" int sub_DllField_000001B8(...);
extern "C" byte sub_DllField_000001C0(...);
extern "C" undefined4 * sub_DllField_000001C8(...);
extern "C" int sub_DllField_000001D0(...);
extern "C" int sub_DllField_000001D8(...);
extern "C" undefined4 sub_DllField_00094234(...);
extern "C" void sub_DllField_000EB920(...);
extern u8 data_DllField_00106A34[];
extern u8 data_DllField_00106A44[];
extern u8 data_DllField_00106A7C[];
extern u8 data_DllField_00106A8C[];
extern u8 data_DllField_00106AAC[];
extern u8 data_DllField_00106ABC[];
extern "C" void sub_DllField_00005D88(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3; u8 *iVar3_p;
  byte bVar4;
  undefined4 uVar5; undefined4 *uVar5_p;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 **ppuVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 uVar19;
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
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_86;
  undefined4 *puStack_80;
  undefined4 *puStack_70;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 *puStack_54;
  undefined4 *puStack_54_c;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38; u8 *iStack_38_p;
  uint uStack_34;
  undefined1 auStack_30 [12];
  
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = sub_DllField_00000198(auStack_30,((int *)""));
  sub_DllField_000001A0(param_1 + 8,uVar5);
  sub_DllField_000001A8(auStack_30);
  *(undefined2 *)(param_1 + 0x10) = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uVar5 = sub_DllField_00094234(auStack_68,3,&uStack_44);
  sub_DllField_000001B0(param_1 + 0x34,uVar5);
  uVar5 = ((undefined4)data_DllField_00106A44);
  auStack_68[0] = ((undefined4)data_DllField_00106A44);
  sub_DllField_00000188(uStack_60);
  sub_DllField_00000188(uStack_44);
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uVar6 = sub_DllField_00094234(auStack_68,3,&uStack_44);
  sub_DllField_000001B0(param_1 + 0x48,uVar6);
  auStack_68[0] = uVar5;
  sub_DllField_00000188(uStack_60);
  sub_DllField_00000188(uStack_44);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0x5a;
  *(undefined4 *)(param_1 + 100) = 0;
  ppuVar16 = (undefined4 **)(param_1 + 0x68);
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  uStack_48 = 0;
  puVar12 = puStack_50;
  puVar14 = puStack_4c;
  if (&puStack_50 != ppuVar16) {
    puVar14 = *(undefined4 **)(param_1 + 0x6c);
    for (puVar12 = *ppuVar16; puVar12 != puVar14; puVar12 = puVar12 + 2) {
      (**(code **)*puVar12)(puVar12);
    }
    iVar7 = ((int)puStack_4c - (int)puStack_50 & 0xfffffff8U) + (int)*ppuVar16;
    *(int *)(param_1 + 0x6c) = iVar7;
    *(int *)(param_1 + 0x70) = iVar7;
    puVar12 = puStack_50;
    puVar14 = puStack_4c;
  }
  for (; puVar15 = puStack_4c, puVar12 != puStack_4c; puVar12 = puVar12 + 2) {
    puStack_4c = puVar14;
    (**(code **)*puVar12)(puVar12);
    puVar14 = puStack_4c;
    puStack_4c = puVar15;
  }
  puStack_4c = puVar14;
  sub_DllField_00000188(puStack_50);
  sub_DllField_000001B8(param_1 + 0x14);
  uStack_e4 = (undefined2)((undefined2)0xFFFF);
  uStack_e2 = 1;
  uStack_e8 = ((undefined4)data_DllField_00106A7C);
  bVar4 = sub_DllField_000001C0(param_1 + 0x80,&uStack_e8);
  puStack_d8 = (undefined1 *)0x0;
  puStack_dc = (undefined4 *)0x0;
  iStack_c4 = (uint)bVar4 << 8;
  puStack_d4 = (undefined1 *)0x0;
  puStack_d0 = (undefined1 *)0x0;
  puStack_cc = (undefined1 *)0x0;
  uStack_c8 = 0;
  iStack_38_p = param_1;
  puVar14 = (undefined4 *)sub_DllField_000001C8(0xc);
  uVar5_p = sub_DllField_000001C8(0x700);
  ((undefined4 * *)puVar14)[2] = uVar5_p;
  iVar7 = ((int)0x66666667);
  *(undefined4 * *)puVar14 = puStack_dc;
  puVar14[1] = 0x20;
  puStack_cc = (undefined1 *)puVar14[2];
  puStack_d0 = puStack_cc + 0x700;
  puStack_d4 = puStack_cc + 0x38;
  *(undefined4 *)(puStack_cc + 8) = 0;
  *(undefined4 *)(puStack_cc + 0xc) = 0;
  *puStack_cc = 0;
  *(undefined4 *)(puStack_cc + 4) = 0;
  *(undefined1 **)(puStack_cc + 8) = puStack_cc;
  *(undefined1 **)(puStack_cc + 0xc) = puStack_cc;
  puVar15 = *(undefined4 **)((u8 *)iStack_38_p + 0x74);
  puVar17 = *(undefined4 **)((u8 *)iStack_38_p + 0x78);
  puVar12 = puVar15;
  puStack_dc = puVar14;
  if (puVar15 != puVar17) {
    do {
      (**(code **)*puVar12)(puVar12);
      puVar12 = puVar12 + 10;
    } while (puVar12 != puVar17);
    iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar17 - (int)puVar15)) >> 0x20);
    *(int *)((u8 *)iStack_38_p + 0x78) =
         *(int *)((u8 *)iStack_38_p + 0x78) + ((iVar7 >> 4) - (iVar7 >> 0x1f)) * -0x28;
  }
  uVar2 = ((undefined4)data_DllField_00106ABC);
  uVar1 = ((undefined4)data_DllField_00106A8C);
  uVar6 = ((undefined4)data_DllField_00106AAC);
  uVar5 = ((undefined4)data_DllField_00106A34);
  puVar13 = *(undefined1 **)(puStack_cc + 8);
  if (puVar13 != puStack_cc) {
    do {
      uStack_9c = 0;
      uStack_9b = 0;
      uStack_9a = 0;
      uStack_a0 = uVar5;
      uStack_94 = 0;
      uStack_88 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_86 = 0;
      uStack_a8 = uVar6;
      uStack_a4 = puVar13[0x10];
      sub_DllField_000001D0(&uStack_a0,puVar13 + 0x18);
      iVar3_p = iStack_38_p;
      iVar7 = ((int)0x66666667);
      piVar18 = (int *)((u8 *)iStack_38_p + 0x74);
      puVar12 = *(undefined4 **)((u8 *)iStack_38_p + 0x78);
      if (puVar12 == *(undefined4 **)((u8 *)iStack_38_p + 0x7c)) {
        puStack_80 = &uStack_a8;
        iVar11 = (int)((ulonglong)
                       ((longlong)((int)0x66666667) *
                       (longlong)((int)*(undefined4 **)((u8 *)iStack_38_p + 0x7c) - *piVar18)) >> 0x20);
        iVar9 = (int)((ulonglong)((longlong)((int)0x66666667) * (longlong)((int)puVar12 - *piVar18)) >>
                     0x20);
        uVar10 = (iVar9 >> 4) - (iVar9 >> 0x1f);
        puStack_70 = puVar12;
        if (uVar10 < (uint)((iVar11 >> 4) - (iVar11 >> 0x1f))) {
          *(undefined4 **)((u8 *)iStack_38_p + 0x78) = puVar12 + 10;
          puVar14 = puVar12;
          puVar15 = puVar12;
          if (puVar12 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar12 + -9);
            *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar12 + -7);
            *(undefined1 *)((int)puVar12 + 0xd) = *(undefined1 *)((int)puVar12 + -0x1b);
            *(undefined1 *)((int)puVar12 + 0xe) = *(undefined1 *)((int)puVar12 + -0x1a);
            puVar12[4] = puVar12[-6];
            puVar12[5] = puVar12[-5];
            puVar12[6] = puVar12[-4];
            puVar12[7] = puVar12[-3];
            *(undefined1 *)(puVar12 + 8) = *(undefined1 *)(puVar12 + -2);
            *(undefined2 *)((int)puVar12 + 0x22) = *(undefined2 *)((int)puVar12 + -6);
            puVar12[2] = uVar5;
            *puVar12 = uVar6;
          }
          while (puVar12 != puVar15 + -10) {
            sub_DllField_000001D8(puVar14 + -10);
            puVar14 = puVar14 + -10;
            puVar15 = puVar15 + -10;
          }
          sub_DllField_000001D8(puStack_70,puStack_80);
        }
        else {
          uStack_34 = uVar10 + (uVar10 >> 1) + (uVar10 >> 3);
          if (uStack_34 < uVar10 + 0x20) {
            uStack_34 = uVar10 + 0x20;
          }
          puStack_54 = (undefined4 *)sub_DllField_000001C8(uStack_34 * 0x28);
          puStack_54_c = puStack_54;
          puVar14 = puStack_54_c;
          for (puVar12 = (undefined4 *)*piVar18; puVar12 != puStack_70; puVar12 = puVar12 + 10) {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = uVar2;
              *(undefined1 *)(puVar14 + 1) = *(undefined1 *)(puVar12 + 1);
              puVar14[2] = uVar1;
              *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(puVar12 + 3);
              *(undefined1 *)((int)puVar14 + 0xd) = *(undefined1 *)((int)puVar12 + 0xd);
              *(undefined1 *)((int)puVar14 + 0xe) = *(undefined1 *)((int)puVar12 + 0xe);
              uVar19 = puVar12[5];
              puVar14[4] = puVar12[4];
              puVar14[5] = uVar19;
              puVar14[6] = puVar12[6];
              puVar14[7] = puVar12[7];
              *(undefined1 *)(puVar14 + 8) = *(undefined1 *)(puVar12 + 8);
              *(undefined2 *)((int)puVar14 + 0x22) = *(undefined2 *)((int)puVar12 + 0x22);
              puVar14[2] = uVar5;
              *puVar14 = uVar6;
            }
            puVar14 = puVar14 + 10;
          }
          iVar9 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puStack_70 - *piVar18)) >>
                       0x20);
          puVar12 = puStack_54_c + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar2;
            *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puStack_80 + 1);
            puVar12[2] = uVar1;
            *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puStack_80 + 3);
            *(undefined1 *)((int)puVar12 + 0xd) = *(undefined1 *)((int)puStack_80 + 0xd);
            *(undefined1 *)((int)puVar12 + 0xe) = *(undefined1 *)((int)puStack_80 + 0xe);
            puVar12[4] = uStack_98;
            puVar12[5] = uStack_94;
            puVar12[6] = uStack_90;
            puVar12[7] = uStack_8c;
            *(undefined1 *)(puVar12 + 8) = *(undefined1 *)(puStack_80 + 8);
            *(undefined2 *)((int)puVar12 + 0x22) = *(undefined2 *)((int)puStack_80 + 0x22);
            puVar12[2] = uVar5;
            *puVar12 = uVar6;
          }
          puVar15 = *(undefined4 **)((u8 *)iVar3_p + 0x78);
          iVar9 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puStack_70 - *piVar18)) >>
                       0x20);
          puVar12 = puStack_54_c + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
          for (puVar14 = puStack_70; puVar14 != puVar15; puVar14 = puVar14 + 10) {
            puVar17 = puVar12 + 10;
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = uVar2;
              *(undefined1 *)(puVar12 + 0xb) = *(undefined1 *)(puVar14 + 1);
              puVar12[0xc] = uVar1;
              *(undefined1 *)(puVar12 + 0xd) = *(undefined1 *)(puVar14 + 3);
              *(undefined1 *)((int)puVar12 + 0x35) = *(undefined1 *)((int)puVar14 + 0xd);
              *(undefined1 *)((int)puVar12 + 0x36) = *(undefined1 *)((int)puVar14 + 0xe);
              uVar19 = puVar14[5];
              puVar12[0xe] = puVar14[4];
              puVar12[0xf] = uVar19;
              puVar12[0x10] = puVar14[6];
              puVar12[0x11] = puVar14[7];
              *(undefined1 *)(puVar12 + 0x12) = *(undefined1 *)(puVar14 + 8);
              *(undefined2 *)((int)puVar12 + 0x4a) = *(undefined2 *)((int)puVar14 + 0x22);
              puVar12[0xc] = uVar5;
              *puVar17 = uVar6;
            }
            puVar12 = puVar17;
          }
          puVar14 = *(undefined4 **)((u8 *)iVar3_p + 0x78);
          puVar12 = (undefined4 *)*piVar18;
          iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)((int)puVar14 - (int)puVar12)) >>
                       0x20);
          puStack_80 = (undefined4 *)((iVar7 >> 4) - (iVar7 >> 0x1f));
          for (; puVar12 != puVar14; puVar12 = puVar12 + 10) {
            (**(code **)*puVar12)(puVar12);
          }
          sub_DllField_00000188(*piVar18);
          *piVar18 = (int)puStack_54_c;
          *(undefined4 **)((u8 *)iVar3_p + 0x78) = puStack_54_c + (int)puStack_80 * 10 + 10;
          *(undefined4 **)((u8 *)iVar3_p + 0x7c) = puStack_54_c + uStack_34 * 10;
        }
      }
      else {
        *(undefined4 **)((u8 *)iStack_38_p + 0x78) = puVar12 + 10;
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = uVar2;
          *(undefined1 *)(puVar12 + 1) = uStack_a4;
          puVar12[2] = uVar1;
          *(undefined1 *)(puVar12 + 3) = uStack_9c;
          *(undefined1 *)((int)puVar12 + 0xd) = uStack_9b;
          *(undefined1 *)((int)puVar12 + 0xe) = uStack_9a;
          puVar12[4] = uStack_98;
          puVar12[5] = uStack_94;
          puVar12[6] = uStack_90;
          puVar12[7] = uStack_8c;
          *(undefined1 *)(puVar12 + 8) = uStack_88;
          *(undefined2 *)((int)puVar12 + 0x22) = uStack_86;
          puVar12[2] = uVar5;
          *puVar12 = uVar6;
        }
      }
      uStack_a8 = uVar2;
      puVar8 = *(undefined1 **)(puVar13 + 0xc);
      if (*(undefined1 **)(puVar13 + 0xc) == (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(puVar13 + 4);
        if (puVar13 == *(undefined1 **)(puVar8 + 0xc)) {
          do {
            puVar13 = puVar8;
            puVar8 = *(undefined1 **)(puVar13 + 4);
          } while (puVar13 == *(undefined1 **)(puVar8 + 0xc));
        }
        if (*(undefined1 **)(puVar13 + 0xc) != puVar8) {
          puVar13 = puVar8;
        }
      }
      else {
        do {
          puVar13 = puVar8;
          puVar8 = *(undefined1 **)(puVar13 + 8);
        } while (*(undefined1 **)(puVar13 + 8) != (undefined1 *)0x0);
      }
    } while (puVar13 != puStack_cc);
  }
  if (puStack_cc != (undefined1 *)0x0) {
    puStack_bc = puStack_cc;
    uStack_c0 = *(undefined4 *)(puStack_cc + 8);
    sub_DllField_000EB920(auStack_b8,&puStack_dc,&uStack_c0,&puStack_bc);
    *(undefined1 **)(puStack_cc + 0xc) = puStack_d8;
    puStack_d8 = puStack_cc;
    piVar18 = (int *)(puStack_dc);
    while (piVar18 != (int *)0x0) {
      puStack_dc = (undefined4 *)*piVar18;
      sub_DllField_00000188(piVar18[2]);
      sub_DllField_00000188(piVar18);
      piVar18 = (int *)(puStack_dc);
    }
  }
  return;
}

