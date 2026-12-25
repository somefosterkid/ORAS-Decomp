//@flags: fpreg
//! DllBattle:0x0002F778 sub_DllBattle_0002F778
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_000003E0(...);
extern "C" int sub_DllBattle_00000420(...);
extern "C" uint sub_DllBattle_00000BB8(...);
extern "C" int sub_DllBattle_00000BC0(...);
extern "C" uint sub_DllBattle_00000BC8(...);
extern "C" int sub_DllBattle_00000BD0(...);
extern "C" int sub_DllBattle_00000BD8(...);
extern "C" int sub_DllBattle_000302E4(undefined4 param_1, u8 *, undefined4 param_3, u8 *, undefined4 param_5);
extern "C" undefined4 sub_DllBattle_0007399C(u8 *);
extern "C" int sub_DllBattle_0007A934(u8 *);
extern u8 data_DllBattle_001092B0[];
extern int data_00002870;
extern "C" undefined4 sub_DllBattle_0002F778(undefined4 param_1, u8 *param_2, undefined4 param_3, u8 *param_4, int param_5, byte *param_6, char *param_7, float in_s0, float in_s1, float in_s2, float in_s3, float in_s4)
{
  char *param_7_c = param_7;
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *puVar7;
  uint uVar8;
  bool bVar9;
  u32 fpscr = 0;
  float fVar10;
  uint uVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;

  double dVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  
  *param_7_c = '\0';
  if ((param_5 == 1) || (*(char *)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0xb2) != '\0')) {
    *param_6 = 3;
    return 1;
  }
  iVar3 = sub_DllBattle_0007A934(param_4);
  iVar4 = sub_DllBattle_0007A934(param_4);
  iVar4 = iVar3 * 3 + iVar4 * -2;
  fVar10 = -5.000000000e-01f;
  if (iVar4 != 0) {
    fVar10 = (float)(u32)(iVar4 * 0x1000);
    fVar10 = fVar10 + 5.000000000e-01f;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x10);
  uVar11 = (uint)fVar10;
  fVar10 = 5.000000000e-01f;
  fVar19 = 0.000000000e+00f;
  if ((*(uint *)(iVar4 + 0xa8) & 0x20) != 0) {
    iVar5 = *(int *)(iVar4 + 0x84);
    iVar4 = 0x4CDU;
    if (iVar5 != 0) {
      uVar6 = sub_DllBattle_00000BB8(iVar5,0);
      if (uVar6 < 0x259) {
        iVar4 = 0xE66U;
        if ((((uVar6 <= 0x1C2U) && (iVar4 = 0xCCDU, uVar6 < 0x12d)) &&
            (iVar4 = 0xB33U, uVar6 < 0x97)) && (iVar4 = 0x4CDU, 0x1e < uVar6)) {
          iVar4 = 0x800;
        }
      }
      else {
        iVar4 = 0x1000;
      }
    }
    lVar1 = (longlong)(int)uVar11 * (longlong)iVar4 + 0x800;
    uVar11 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  }
  uVar21 = 8;
  sub_DllBattle_00000BC0(*(undefined2 *)(param_4 + 0xc),*(undefined1 *)(param_4 + 0x153));
  uVar6 = sub_DllBattle_00000BC8(uVar21);
  iVar4 = sub_DllBattle_000302E4(param_1,param_2,param_3,param_4,param_5);
  lVar1 = (longlong)(int)(uVar11 * (uVar6 & 0xffff)) * (longlong)iVar4 + 0x800;
  uVar11 = sub_DllBattle_00000420
                     ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000,iVar3 * 3);
  uVar21 = sub_DllBattle_0007399C(param_4);
  switch(uVar21) {
  case 1:
  case 4:
  case 5:
    lVar1 = (longlong)(int)uVar11 * 0x1800 + 0x800;
    uVar11 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    break;
  case 2:
  case 3:
    lVar1 = (longlong)(int)uVar11 * 0x2800 + 0x800;
    uVar11 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  }
  dVar18 = 0.000000000e+00f;
  dVar15 = 0.000000000e+00f;
  fVar20 = 4.096000000e+03f;
  if (*(int *)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0xb8) != 0) {
    dVar16 = (double)(int)((int)uVar11 >> 0xc);
    dVar13 = 0.000000000e+00f;
    if ((uVar11 & 0xfff) != 0) {
      dVar13 = (double)(int)(uVar11 & 0xfff);
      dVar13 = dVar13 * 0.000000000e+00f;
    }
    fVar12 = (float)(dVar16 + dVar13);
    sub_DllBattle_00000BD0();
    uVar11 = fpscr & 0xfffffff | (uint)(fVar12 < fVar19) << 0x1f |
             (uint)(fVar12 == fVar19) << 0x1e;
    fpscr = uVar11 | (uint)(((fVar12) != (fVar12)) || ((fVar19) != (fVar19))) << 0x1c;
    bVar2 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(fpscr >> 0x1c) & 1)) {
      fVar12 = fVar12 * fVar20 - fVar10;
    }
    else {
      fVar12 = fVar10 + fVar12 * fVar20;
    }
    uVar11 = (uint)fVar12;
  }
  iVar3 = ((int)data_DllBattle_001092B0);
  iVar4 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0x84);
  if (iVar4 != 0) {
    uVar6 = sub_DllBattle_00000BB8(iVar4,0);
    if (uVar6 < 0x259) {
      if (0x1C2U < uVar6) {
        puVar7 = (int *)((undefined *)0x2000);
      }
      else if (uVar6 < 0x12d) {
        if (uVar6 < 0x97) {
          if (uVar6 < 0x1f) goto LAB_000305ac;
          puVar7 = (int *)((undefined *)0x800);
        }
        else {
          puVar7 = (int *)((undefined *)0x1000);
        }
      }
      else {
        puVar7 = (int *)((undefined *)0x1800);
      }
    }
    else {
      puVar7 = &data_00002870;
    }
    uVar6 = uVar11;
    if (0xff000 < (int)uVar11) {
      uVar6 = 0xff000;
    }
    lVar1 = (longlong)(int)uVar6 * (longlong)(int)puVar7 + 0x800;
    iVar4 = (int)((ulonglong)
                  ((longlong)0x2AAAAAABU *
                  (longlong)(int)((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000))
                 >> 0x20);
    uVar6 = sub_DllBattle_000003E0(*(undefined4 *)(iVar3 + 0x54),0x100);
    if (uVar6 < (uint)(iVar4 - (iVar4 >> 0x1f) >> 0xc)) {
      bVar9 = true;
      goto LAB_000305b0;
    }
  }
LAB_000305ac:
  bVar9 = false;
LAB_000305b0:
  *param_7_c = bVar9;
  if ((int)uVar11 < 0xff000) {
    bVar9 = (uVar11 & 0xfff) != 0;
    if (bVar9) {
      in_s4 = uVar11 & 0xfff;
    }
    dVar16 = (double)(int)((int)uVar11 >> 0xc);
    dVar13 = dVar18;
    if (bVar9) {
      dVar13 = (double)(int)(in_s4);
      dVar13 = dVar13 * dVar15;
    }
    uVar11 = fpscr & 0xfffffff | (uint)(dVar16 + dVar13 == dVar18) << 0x1e;
    if (((u8)(u32)(uVar11 >> 0x1e))) {
      uVar6 = 0;
    }
    else {
      dVar13 = 0.000000000e+00f / (dVar16 + dVar13);
      uVar6 = fpscr & 0xfffffff | (uint)(dVar13 < dVar18) << 0x1f |
              (uint)(dVar13 == dVar18) << 0x1e;
      uVar11 = uVar6 | (uint)(((dVar13) != (dVar13)) || ((dVar18) != (dVar18))) << 0x1c;
      bVar2 = (byte)(uVar6 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
        dVar13 = dVar13 * 0.000000000e+00f - 0.000000000e+00f;
      }
      else {
        dVar13 = 0.000000000e+00f + dVar13 * 0.000000000e+00f;
      }
      uVar6 = (int)(dVar13);
    }
    dVar16 = (double)(int)((int)uVar6 >> 0xc);
    dVar13 = dVar18;
    if ((uVar6 & 0xfff) != 0) {
      dVar13 = (double)(int)(uVar6 & 0xfff);
      dVar13 = dVar13 * dVar15;
    }
    fVar12 = (float)(dVar16 + dVar13);
    dVar13 = 0.000000000e+00f;
    dVar16 = 0.000000000e+00f;
    sub_DllBattle_00000BD8();
    uVar11 = uVar11 & 0xfffffff | (uint)(fVar12 < fVar19) << 0x1f | (uint)(fVar12 == fVar19) << 0x1e
    ;
    bVar2 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (((fVar12) != (fVar12)) || ((fVar19) != (fVar19)))) {
      fVar10 = fVar12 * fVar20 - fVar10;
    }
    else {
      fVar10 = fVar10 + fVar12 * fVar20;
    }
    uVar6 = (int)fVar10 & 0xfff;
    dVar17 = (double)(int)((int)fVar10 >> 0xc);
    dVar14 = dVar18;
    if (uVar6 != 0) {
      dVar14 = (double)(int)(uVar6);
      dVar14 = dVar14 * dVar15;
    }
    if (dVar17 + dVar14 == dVar18) {
      iVar4 = 0;
    }
    else {
      dVar15 = 0.000000000e+00f / (dVar17 + dVar14);
      if (dVar18 < dVar15) {
        dVar13 = dVar13 + dVar15 * dVar16;
      }
      else {
        dVar13 = dVar15 * dVar16 - dVar13;
      }
      iVar4 = (int)(dVar13);
    }
    *param_6 = 0;
    uVar11 = 0;
    if (*param_7_c == '\0') {
      uVar6 = 4;
    }
    else {
      uVar6 = 1;
    }
    do {
      uVar8 = sub_DllBattle_000003E0(*(undefined4 *)(iVar3 + 0x54),0x10000);
      if ((uint)(iVar4 >> 0xc) <= uVar8) {
        return 0;
      }
      uVar11 = uVar11 + 1;
      if (*param_6 < 3) {
        *param_6 = *param_6 + 1;
      }
    } while (uVar11 < uVar6);
  }
  else {
    if (bVar9) {
      bVar2 = 1;
    }
    else {
      bVar2 = 3;
    }
    *param_6 = bVar2;
  }
  return 1;
}

