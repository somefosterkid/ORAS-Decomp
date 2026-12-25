//@flags: fpreg
//! 0x004D39B8 sub_main_004D39B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_004D3CF8[];
extern u8 data_004D3D00[];
extern "C" void sub_main_0015EB64(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_0030182C(int);
extern "C" void sub_main_004D39B8(int *param_1, uint *param_2) {
  s32 k0 = 0;
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 ua_r4;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  
  if ((param_1[4] != 0) && (*(char *)(data_004D3CF8 + 4) == '\0')) {
    sub_main_00160294(param_1[4] + 4);
  }
  uVar12 = k0;
  if (param_1[1] != 0) {
    do {
      iVar2 = *param_1 + uVar12 * 0x34;
      uVar28 = *(undefined4 *)(iVar2 + 0x30);
      uVar25 = *(undefined8 *)(iVar2 + 0x14);
      uVar26 = *(undefined8 *)(iVar2 + 0x1c);
      uVar27 = *(undefined4 *)(iVar2 + 0x24);
      puVar13 = (undefined4 *)param_2[1];
      uVar29 = *(undefined8 *)(iVar2 + 0x28);
      uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar18 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if (puVar13 == (undefined4 *)param_2[2]) {
        uVar6 = (int)((int)puVar13 - *param_2) >> 5;
        if (uVar6 < (uint)((int)((int)param_2[2] - *param_2) >> 5)) {
          param_2[1] = (uint)(puVar13 + 8);
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = puVar13[-8];
            puVar13[1] = puVar13[-7];
            puVar13[2] = puVar13[-6];
            puVar13[3] = puVar13[-5];
            puVar13[4] = puVar13[-4];
            puVar13[5] = puVar13[-3];
            puVar13[6] = puVar13[-2];
            puVar13[7] = puVar13[-1];
          }
          puVar10 = puVar13 + -8;
          iVar2 = (int)puVar10 - (int)puVar13;
          if (0 < iVar2 >> 5) {
            puVar9 = puVar13;
            if (iVar2 * 0x4000000 < 0) {
              puVar10 = puVar13 + -0x10;
              puVar9 = puVar13 + -8;
              *puVar9 = *puVar10;
              puVar13[-7] = puVar13[-0xf];
              puVar13[-6] = puVar13[-0xe];
              puVar13[-5] = puVar13[-0xd];
              puVar13[-4] = puVar13[-0xc];
              puVar13[-3] = puVar13[-0xb];
              puVar13[-2] = puVar13[-10];
              puVar13[-1] = puVar13[-9];
            }
            for (iVar2 = iVar2 >> 6; iVar2 != 0; iVar2 = iVar2 + -1) {
              uVar15 = puVar10[-7];
              uVar17 = puVar10[-6];
              uVar19 = puVar10[-5];
              uVar21 = puVar10[-4];
              uVar22 = puVar10[-3];
              uVar23 = puVar10[-2];
              uVar24 = puVar10[-1];
              puVar9[-8] = puVar10[-8];
              puVar9[-7] = uVar15;
              puVar9[-6] = uVar17;
              puVar9[-5] = uVar19;
              puVar9[-4] = uVar21;
              puVar9[-3] = uVar22;
              puVar9[-2] = uVar23;
              puVar9[-1] = uVar24;
              uVar15 = puVar10[-0xf];
              uVar17 = puVar10[-0xe];
              uVar19 = puVar10[-0xd];
              uVar21 = puVar10[-0xc];
              uVar22 = puVar10[-0xb];
              uVar23 = puVar10[-10];
              uVar24 = puVar10[-9];
              puVar9[-0x10] = puVar10[-0x10];
              puVar9[-0xf] = uVar15;
              puVar9[-0xe] = uVar17;
              puVar9[-0xd] = uVar19;
              puVar9[-0xc] = uVar21;
              puVar9[-0xb] = uVar22;
              puVar9[-10] = uVar23;
              puVar9[-9] = uVar24;
              puVar10 = puVar10 + -0x10;
              puVar9 = puVar9 + -0x10;
            }
          }
          puVar13[7] = uVar28;
          *puVar13 = (int)uVar25;
          puVar13[1] = uVar16;
          puVar13[2] = (int)uVar26;
          puVar13[3] = uVar18;
          puVar13[4] = uVar27;
          puVar13[5] = (int)uVar29;
          puVar13[6] = uVar20;
        }
        else {
          uVar14 = uVar6 + (uVar6 >> 1) + (uVar6 >> 3);
          if (uVar14 < uVar6 + 0x20) {
            uVar14 = uVar6 + 0x20;
          }
          puVar3 = (undefined4 *)sub_main_00184910(uVar14 << 5);
          puVar9 = puVar3;
          for (puVar10 = (undefined4 *)*param_2; puVar10 != puVar13; puVar10 = puVar10 + 8) {
            if (puVar9 != (undefined4 *)0x0) {
              uVar16 = puVar10[1];
              uVar18 = puVar10[2];
              uVar20 = puVar10[3];
              uVar15 = puVar10[4];
              uVar17 = puVar10[5];
              uVar19 = puVar10[6];
              uVar21 = puVar10[7];
              *puVar9 = *puVar10;
              puVar9[1] = uVar16;
              puVar9[2] = uVar18;
              puVar9[3] = uVar20;
              puVar9[4] = uVar15;
              puVar9[5] = uVar17;
              puVar9[6] = uVar19;
              puVar9[7] = uVar21;
            }
            puVar9 = puVar9 + 8;
          }
          puVar10 = (undefined4 *)(((int)puVar13 - *param_2 & 0xffffffe0) + (int)puVar3);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[7] = uVar28;
            *puVar10 = (int)uVar25;
            puVar10[1] = (int)((ulonglong)uVar25 >> 0x20);
            puVar10[2] = (int)uVar26;
            puVar10[3] = (int)((ulonglong)uVar26 >> 0x20);
            puVar10[4] = uVar27;
            puVar10[5] = (int)uVar29;
            puVar10[6] = (int)((ulonglong)uVar29 >> 0x20);
          }
          puVar9 = (undefined4 *)param_2[1];
          puVar10 = (undefined4 *)(((int)puVar13 - *param_2 & 0xffffffe0) + (int)puVar3);
          for (; puVar13 != puVar9; puVar13 = puVar13 + 8) {
            puVar4 = puVar10 + 8;
            if (puVar4 != (undefined4 *)0x0) {
              uVar16 = puVar13[1];
              uVar18 = puVar13[2];
              uVar27 = puVar13[3];
              uVar28 = puVar13[4];
              uVar20 = puVar13[5];
              uVar15 = puVar13[6];
              uVar17 = puVar13[7];
              *puVar4 = *puVar13;
              puVar10[9] = uVar16;
              puVar10[10] = uVar18;
              puVar10[0xb] = uVar27;
              puVar10[0xc] = uVar28;
              puVar10[0xd] = uVar20;
              puVar10[0xe] = uVar15;
              puVar10[0xf] = uVar17;
            }
            puVar10 = puVar4;
          }
          uVar11 = *param_2;
          uVar5 = param_2[1];
          uVar6 = uVar5;
          if (uVar11 < uVar5) {
            uVar6 = (uVar5 - uVar11) * 0x4000000;
          }
          iVar2 = (int)(uVar5 - uVar11) >> 5;
          if (uVar11 < uVar5) {
            uVar6 = uVar6 >> 0x1f;
          }
          else {
            uVar6 = k0;
          }
          for (iVar8 = uVar6 + 1; iVar8 < iVar2 + 1; iVar8 = iVar8 + 2) {
          }
          if (uVar11 != 0) {
            if (*(code **)(uVar11 - 8) == (code *)0x0) {
              sub_main_0030182C(uVar11 - 8);
            }
            else {
              (**(code **)(uVar11 - 8))();
            }
          }
          param_2[2] = (uint)(puVar3 + uVar14 * 8);
          param_2[1] = (uint)(puVar3 + iVar2 * 8 + 8);
          *param_2 = (uint)puVar3;
        }
      }
      else {
        param_2[1] = (uint)(puVar13 + 8);
        if (puVar13 != (undefined4 *)0x0) {
          puVar13[7] = uVar28;
          *puVar13 = (int)uVar25;
          puVar13[1] = uVar16;
          puVar13[2] = (int)uVar26;
          puVar13[3] = uVar18;
          puVar13[4] = uVar27;
          puVar13[5] = (int)uVar29;
          puVar13[6] = uVar20;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)param_1[1]);
  }
  iVar2 = param_1[4];
  if ((iVar2 != 0) && (*(char *)(data_004D3CF8 + 4) == '\0')) {
    piVar7 = (int *)(iVar2 + 4);
    iVar8 = *(int *)(iVar2 + 0xc) + -1;
    *(int *)(iVar2 + 0xc) = iVar8;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar2 + 8) = k0;
      do {
        iVar8 = *piVar7;
        iVar2 = -iVar8;
        bVar1 = (bool)((void)(piVar7), 1);
      } while (!bVar1);
      *piVar7 = iVar2;
      if (iVar8 != -1 && 0 < iVar2) {
        sub_main_0015EB64(*((u32 *)data_004D3D00),piVar7,k0,1,k0,k0,in_lr);
      }
      return;
    }
    return;
  }
  return;
}
