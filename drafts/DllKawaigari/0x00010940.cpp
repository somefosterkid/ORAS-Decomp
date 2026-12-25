//! DllKawaigari:0x00010940 sub_DllKawaigari_00010940
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_DllKawaigari_000001C8(int);
extern "C" undefined4 sub_DllKawaigari_00010940(int *param_1,int *param_2,double *param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  uint uVar8;
  double *pdVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  bool bVar13;
  u32 fpscr = 0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  longlong lVar25;
  
  iVar10 = 0;
  iVar7 = *param_1;
  pdVar6 = (double *)param_2[1];
  pdVar9 = (double *)param_1[1];
  lVar25 = ZEXT48(pdVar6) << 0x20;
  pdVar5 = pdVar9;
  dVar14 = 0.000000000e+00f;
  dVar22 = 0.000000000e+00f;
  dVar23 = 0.000000000e+00f;
  dVar24 = 0.000000000e+00f;
  dVar15 = 0.000000000e+00f;
  if (iVar7 != *param_2) {
    lVar25 = sub_DllKawaigari_000001C8(0);
  }
  pdVar4 = (double *)((ulonglong)lVar25 >> 0x20);
  uVar3 = (undefined4)lVar25;
  uVar8 = iVar7 - 1;
  if (-1 < (int)uVar8) {
    do {
      dVar16 = *pdVar6;
      dVar20 = *pdVar9;
      dVar17 = pdVar6[1];
      pdVar6 = pdVar6 + 2;
      dVar19 = pdVar9[1];
      pdVar9 = pdVar9 + 2;
      uVar1 = fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(dVar16 < 0.000000000e+00f) << 0x1f;
      fpscr = uVar2 | (uint)(((dVar16) != (dVar16)) || ((0.000000000e+00f) != (0.000000000e+00f))) << 0x1c;
      bVar11 = (byte)(uVar2 >> 0x1f);
      bVar12 = (byte)(fpscr >> 0x1c) & 1;
      if (bVar11 != bVar12) {
        fpscr = uVar1 | (uint)(dVar17 < 0.000000000e+00f) << 0x1f |
                   (uint)(((dVar17) != (dVar17)) || ((0.000000000e+00f) != (0.000000000e+00f))) << 0x1c;
        bVar12 = (byte)(fpscr >> 0x18);
        bVar11 = bVar12 >> 7;
        bVar12 = bVar12 >> 4 & 1;
      }
      if (bVar11 != bVar12) {
        uVar1 = fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(dVar20 < 0.000000000e+00f) << 0x1f;
        fpscr = uVar2 | (uint)(((dVar20) != (dVar20)) || ((0.000000000e+00f) != (0.000000000e+00f))) << 0x1c;
        bVar11 = (byte)(uVar2 >> 0x1f);
        bVar12 = (byte)(fpscr >> 0x1c) & 1;
        if (bVar11 != bVar12) {
          fpscr = uVar1 | (uint)(dVar19 < 0.000000000e+00f) << 0x1f |
                     (uint)(((dVar19) != (dVar19)) || ((0.000000000e+00f) != (0.000000000e+00f))) << 0x1c;
          bVar12 = (byte)(fpscr >> 0x18);
          bVar11 = bVar12 >> 7;
          bVar12 = bVar12 >> 4 & 1;
        }
        if (bVar11 != bVar12) {
          dVar14 = dVar14 + dVar16;
          dVar22 = dVar22 + dVar17;
          dVar23 = dVar23 + dVar20;
          dVar24 = dVar24 + dVar19;
          iVar10 = iVar10 + 1;
        }
      }
      uVar8 = uVar8 - 1;
    } while (uVar8 < 0x80000000);
    if (iVar10 != 0) {
      dVar19 = (double)(int)(iVar10);
      dVar20 = (double)(int)(iVar10);
      dVar17 = (double)(int)(iVar10);
      dVar16 = (double)(int)(iVar10);
      dVar14 = dVar14 / dVar19;
      dVar22 = dVar22 / dVar20;
      dVar24 = dVar24 / dVar16;
      dVar23 = dVar23 / dVar17;
      goto LAB_00010a34;
    }
  }
  uVar3 = 0xffffffff;
  dVar14 = dVar15;
  dVar22 = dVar15;
  dVar24 = dVar15;
  dVar23 = dVar15;
LAB_00010a34:
  uVar8 = iVar7 - 1;
  dVar16 = dVar15;
  dVar17 = dVar15;
  if (-1 < (int)uVar8) {
    do {
      dVar18 = *pdVar4;
      dVar21 = *pdVar5;
      dVar20 = pdVar4[1];
      pdVar4 = pdVar4 + 2;
      dVar19 = pdVar5[1];
      pdVar5 = pdVar5 + 2;
      bVar13 = ((dVar18) != (dVar18)) || ((0.000000000e+00f) != (0.000000000e+00f));
      if (dVar18 < 0.000000000e+00f) {
        bVar13 = ((dVar20) != (dVar20)) || ((0.000000000e+00f) != (0.000000000e+00f));
      }
      if ((dVar18 < 0.000000000e+00f && dVar20 < 0.000000000e+00f) != bVar13) {
        bVar13 = ((dVar21) != (dVar21)) || ((0.000000000e+00f) != (0.000000000e+00f));
        if (dVar21 < 0.000000000e+00f) {
          bVar13 = ((dVar19) != (dVar19)) || ((0.000000000e+00f) != (0.000000000e+00f));
        }
        if ((dVar21 < 0.000000000e+00f && dVar19 < 0.000000000e+00f) != bVar13) {
          dVar18 = dVar18 - dVar14;
          dVar20 = dVar20 - dVar22;
          dVar15 = dVar18 * dVar18 + dVar20 * dVar20 + dVar15;
          dVar17 = dVar18 * (dVar21 - dVar23) + dVar20 * (dVar19 - dVar24) + dVar17;
          dVar16 = (dVar18 * (dVar19 - dVar24) - dVar20 * (dVar21 - dVar23)) + dVar16;
        }
      }
      uVar8 = uVar8 - 1;
    } while (uVar8 < 0x80000000);
  }
  if (dVar15 < -7.590716356e+15f) {
    uVar3 = 0xffffffff;
  }
  else {
    dVar17 = dVar17 / dVar15;
    dVar16 = dVar16 / dVar15;
  }
  param_3[3] = dVar16;
  param_3[2] = dVar17;
  *param_3 = (dVar16 * dVar22 - dVar17 * dVar14) + dVar23;
  param_3[1] = (dVar16 * -dVar14 - dVar17 * dVar22) + dVar24;
  return uVar3;
}

