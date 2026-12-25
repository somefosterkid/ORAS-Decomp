//@flags: O2
//! 0x001A8458 sub_main_001A8458
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined8 sub_main_001A767C(...);
extern "C" void sub_main_001A9E8C(...);
extern "C" void sub_main_001ABB00(...);
extern "C" void sub_main_001ABFFC(...);
extern "C" int sub_main_00301034(...);
extern short data_005EAEB2[];
extern "C" void sub_main_001A8458(int param_1,int param_2,uint *param_3,undefined2 *param_4,undefined2 *param_5)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 *puVar5;
  int iVar6;
  ushort uVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  short sVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  ushort uVar13;
  undefined2 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  undefined2 *puVar19;
  int iVar20;
  short *psVar21;
  ushort uVar22;
  short *psVar23;
  short *psVar24;
  uint uVar25;
  short *psVar26;
  short *psVar27;
  ushort uVar28;
  int iVar29;
  ushort uVar30;
  uint uVar31;
  short *psVar32;
  bool bVar33;
  
  puVar11 = (undefined2 *)(param_2 + 0x120);
  puVar8 = (undefined2 *)(param_2 + 0x328);
  puVar19 = (undefined2 *)(param_2 + 0x224);
  puVar14 = (undefined2 *)(param_2 + 0x368);
  iVar29 = 0x10;
  do {
    iVar29 = iVar29 + -1;
    *puVar11 = *puVar8;
    puVar5 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    puVar11[1] = *puVar5;
    puVar11 = puVar11 + 2;
    *puVar19 = *puVar14;
    puVar5 = puVar14 + 1;
    puVar14 = puVar14 + 2;
    puVar19[1] = *puVar5;
    puVar19 = puVar19 + 2;
  } while (iVar29 != 0);
  puVar11 = (undefined2 *)(param_2 + 0x328);
  puVar19 = (undefined2 *)(param_2 + 0x368);
  puVar14 = (undefined2 *)(param_2 + 0x2a4);
  puVar8 = param_4 + 0x20;
  iVar29 = 0x10;
  do {
    iVar29 = iVar29 + -1;
    *puVar11 = *puVar8;
    puVar5 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    puVar11[1] = *puVar5;
    puVar11 = puVar11 + 2;
    *puVar19 = *puVar14;
    puVar5 = puVar14 + 1;
    puVar14 = puVar14 + 2;
    puVar19[1] = *puVar5;
    puVar19 = puVar19 + 2;
  } while (iVar29 != 0);
  puVar8 = (undefined2 *)(param_2 + 0x160);
  iVar29 = (int)puVar8 - (int)param_4 >> 1;
  bVar33 = iVar29 == 0;
  iVar6 = iVar29;
  iVar20 = iVar29;
  if (0 < iVar29) {
    iVar20 = 0x40;
    iVar6 = 0x40 - iVar29;
    bVar33 = iVar29 == 0x40;
  }
  if (bVar33 || iVar6 < 0 != (0 < iVar29 && SBORROW4(iVar20,iVar29))) {
    sub_main_00301034(puVar8,param_4,0x80);
  }
  else {
    uVar15 = 0x1f;
    puVar11 = param_4;
    do {
      puVar19 = puVar11 + 1;
      puVar14 = puVar8 + 1;
      *puVar8 = *puVar11;
      puVar11 = puVar11 + 2;
      uVar15 = (uint)(short)((short)uVar15 + -1);
      puVar8 = puVar8 + 2;
      *puVar14 = *puVar19;
    } while (uVar15 < 0x80000000);
  }
  puVar8 = (undefined2 *)(param_2 + 0x1e0);
  puVar11 = (undefined2 *)(param_2 + 0x2e4);
  iVar29 = 0x10;
  do {
    *puVar8 = 0;
    puVar8[1] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar29 = iVar29 + -1;
    puVar8 = puVar8 + 2;
    puVar11 = puVar11 + 2;
  } while (iVar29 != 0);
  *(short *)(((u8 *)"...") + param_1) = *(short *)(param_1 + 0xb4) * -0x100;
  uVar18 = *(ushort *)(param_2 + 0x120);
  uVar22 = *(ushort *)(param_2 + 0x224);
  if ((short)uVar18 < 0) {
    uVar18 = -uVar18;
  }
  if ((short)uVar22 < 0) {
    uVar22 = -uVar22;
  }
  uVar22 = uVar22 | uVar18;
  uVar18 = *(ushort *)(param_2 + 0x122);
  uVar13 = *(ushort *)(param_2 + 0x226);
  psVar26 = (short *)(param_2 + 0x120);
  psVar27 = (short *)(param_2 + 0x224);
  iVar29 = 0x3f;
  puVar9 = (ushort *)(param_2 + 0x120);
  puVar12 = (ushort *)(param_2 + 0x224);
  do {
    if ((short)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    if ((short)uVar13 < 0) {
      uVar13 = -uVar13;
    }
    uVar28 = puVar9[2];
    uVar30 = puVar12[2];
    uVar7 = uVar13 | uVar18;
    if ((short)uVar28 < 0) {
      uVar28 = -uVar28;
    }
    if ((short)uVar30 < 0) {
      uVar30 = -uVar30;
    }
    uVar18 = puVar9[3];
    uVar13 = puVar12[3];
    uVar22 = uVar28 | uVar30 | uVar7 | uVar22;
    iVar29 = iVar29 + -1;
    puVar9 = puVar9 + 2;
    puVar12 = puVar12 + 2;
  } while (iVar29 != 0);
  uVar18 = *(ushort *)(param_2 + 0x21e);
  uVar13 = *(ushort *)(param_2 + 0x322);
  if ((short)uVar18 < 0) {
    uVar18 = -uVar18;
  }
  if ((short)uVar13 < 0) {
    uVar13 = -uVar13;
  }
  uVar15 = (uint)(short)(uVar13 | uVar18 | uVar22);
  if (uVar15 == 0) {
    sVar10 = 0;
  }
  else if (uVar15 == 0xffffffff) {
    sVar10 = 0xf;
  }
  else {
    if ((int)uVar15 < 0) {
      uVar15 = ~uVar15;
    }
    sVar10 = 0;
    for (; (int)uVar15 < 0x4000; uVar15 = (uint)(short)(uVar15 << 1)) {
      sVar10 = sVar10 + 1;
    }
  }
  sVar10 = sVar10 + -1;
  uVar15 = (uint)sVar10;
  if ((int)uVar15 < 0) {
    uVar16 = (uint)-sVar10;
    iVar29 = 0x40;
    do {
      iVar29 = iVar29 + -1;
      *psVar26 = (short)((int)*psVar26 >> (uVar16 & 0xff));
      psVar26[1] = (short)((int)psVar26[1] >> (uVar16 & 0xff));
      psVar26 = psVar26 + 2;
      *psVar27 = (short)((int)*psVar27 >> (uVar16 & 0xff));
      psVar27[1] = (short)((int)psVar27[1] >> (uVar16 & 0xff));
      psVar27 = psVar27 + 2;
    } while (iVar29 != 0);
  }
  else {
    iVar29 = 0x40;
    do {
      iVar29 = iVar29 + -1;
      *psVar26 = *psVar26 << (uVar15 & 0xff);
      psVar26[1] = psVar26[1] << (uVar15 & 0xff);
      psVar26 = psVar26 + 2;
      *psVar27 = *psVar27 << (uVar15 & 0xff);
      psVar27[1] = psVar27[1] << (uVar15 & 0xff);
      psVar27 = psVar27 + 2;
    } while (iVar29 != 0);
  }
  puVar8 = (undefined2 *)(param_1 + 0x2984);
  iVar29 = (int)puVar8 - (int)param_4 >> 1;
  bVar33 = iVar29 == 0;
  iVar6 = iVar29;
  iVar20 = iVar29;
  if (0 < iVar29) {
    iVar20 = 0x40;
    iVar6 = 0x40 - iVar29;
    bVar33 = iVar29 == 0x40;
  }
  if (bVar33 || iVar6 < 0 != (0 < iVar29 && SBORROW4(iVar20,iVar29))) {
    sub_main_00301034(puVar8,param_4,0x80);
  }
  else {
    uVar16 = 0x1f;
    puVar11 = param_4;
    do {
      puVar19 = puVar11 + 1;
      puVar14 = puVar8 + 1;
      *puVar8 = *puVar11;
      puVar11 = puVar11 + 2;
      uVar16 = (uint)(short)((short)uVar16 + -1);
      puVar8 = puVar8 + 2;
      *puVar14 = *puVar19;
    } while (uVar16 < 0x80000000);
  }
  sub_main_001ABB00(param_2 + 0x224);
  *(undefined2 *)(param_2 + 0x324) = *(undefined2 *)(param_2 + 0x226);
  *(undefined2 *)(param_2 + 0x226) = 0;
  *(undefined2 *)(param_2 + 0x326) = 0;
  sub_main_001ABB00(param_2 + 0x120);
  *(undefined2 *)(param_2 + 0x220) = *(undefined2 *)(param_2 + 0x122);
  *(undefined2 *)(param_2 + 0x122) = 0;
  *(undefined2 *)(param_2 + 0x222) = 0;
  sub_main_001A767C(param_1 + 0x202c,param_2 + 0x120,uVar15,(*(ushort *)(param_1 + 0xac) & 8) != 0);
  sVar4 = 6 - sVar10;
  uVar16 = (uint)sVar4;
  bVar33 = (int)uVar16 < 0;
  if (bVar33) {
    uVar16 = (uint)-sVar4;
  }
  psVar26 = (short *)(param_2 + 0x224);
  psVar27 = (short *)(param_2 + 0x120);
  uVar17 = 0x3f;
  if (bVar33) {
    do {
      uVar31 = ((uint)0x7F5C);
      sVar1 = (short)((uint)0x7F5C);
      sVar2 = (short)((int)*psVar26 >> (uVar16 & 0xff));
      sVar3 = (short)((int)psVar26[1] >> (uVar16 & 0xff));
      uVar25 = (int)sVar3 * (int)sVar3 + (int)sVar2 * (int)sVar2;
      psVar26 = psVar26 + 2;
      uVar17 = (uint)(short)((short)uVar17 + -1);
      param_3[2] = (int)(short)(param_3[2] >> 0x10) * (int)sVar1 * 2 +
                   ((int)((param_3[2] & 0xffff) * ((uint)0x7F5C)) >> 0xf) +
                   (short)(uVar25 >> 0x10) * 0x148 + ((int)((uVar25 & 0xffff) * 0xa4) >> 0xf);
      psVar21 = psVar27 + 1;
      sVar2 = *psVar27;
      psVar27 = psVar27 + 2;
      sVar2 = (short)((int)sVar2 >> (uVar16 & 0xff));
      sVar3 = (short)((int)*psVar21 >> (uVar16 & 0xff));
      uVar25 = (int)sVar3 * (int)sVar3 + (int)sVar2 * (int)sVar2;
      param_3[3] = (int)(short)(param_3[3] >> 0x10) * (int)sVar1 * 2 +
                   ((int)((param_3[3] & 0xffff) * uVar31) >> 0xf) +
                   (short)(uVar25 >> 0x10) * 0x148 + ((int)((uVar25 & 0xffff) * 0xa4) >> 0xf);
    } while (uVar17 < 0x80000000);
  }
  else {
    do {
      sVar1 = *psVar26 << (uVar16 & 0xff);
      sVar2 = psVar26[1] << (uVar16 & 0xff);
      uVar31 = (int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1;
      uVar17 = (uint)(short)((short)uVar17 + -1);
      uVar25 = ((uint)0x7F5C) | 0x14;
      psVar26 = psVar26 + 2;
      param_3[2] = (int)(short)(param_3[2] >> 0x10) * (int)(short)((uint)0x7F5C) * 2 +
                   ((int)((param_3[2] & 0xffff) * ((uint)0x7F5C)) >> 0xf) +
                   (short)(uVar31 >> 0x10) * 0x148 + ((int)((uVar31 & 0xffff) * 0xa4) >> 0xf);
      sVar1 = *psVar27 << (uVar16 & 0xff);
      sVar2 = psVar27[1] << (uVar16 & 0xff);
      uVar31 = (int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1;
      psVar27 = psVar27 + 2;
      param_3[3] = (short)(uVar31 >> 0x10) * 0x148 + ((int)((uVar31 & 0xffff) * 0xa4) >> 0xf) +
                   (int)(short)(param_3[3] >> 0x10) * (int)(short)uVar25 * 2 +
                   ((int)((param_3[3] & 0xffff) * uVar25) >> 0xf);
    } while (uVar17 < 0x80000000);
  }
  if ((*(ushort *)(param_1 + 0xac) & 1) == 0) {
    sub_main_0015EBE0(param_2 + 0x224,0x100);
  }
  else {
    sub_main_001A9E8C(param_1,param_2,param_2 + 0x120,param_2 + 0x224,param_2 + 0x120,uVar15,1);
  }
  psVar26 = (short *)(param_2 + 0x120);
  uVar17 = 0x3f;
  uVar16 = (uint)sVar4;
  if ((int)uVar16 < 0) {
    uVar16 = *param_3;
    do {
      psVar21 = psVar26 + 1;
      sVar1 = *psVar26;
      psVar26 = psVar26 + 2;
      sVar1 = (short)((int)sVar1 >> ((int)-sVar4 & 0xffU));
      sVar2 = (short)((int)*psVar21 >> ((int)-sVar4 & 0xffU));
      uVar31 = (int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1;
      uVar17 = (uint)(short)((short)uVar17 + -1);
      uVar16 = (int)(short)(uVar16 >> 0x10) * (int)(short)((uint)0x7F5C) * 2 +
               ((int)((uVar16 & 0xffff) * ((uint)0x7F5C)) >> 0xf) +
               (short)(uVar31 >> 0x10) * 0x148 + ((int)((uVar31 & 0xffff) * 0xa4) >> 0xf);
      *param_3 = uVar16;
    } while (uVar17 < 0x80000000);
  }
  else {
    do {
      psVar21 = psVar26 + 1;
      sVar4 = *psVar26;
      psVar26 = psVar26 + 2;
      sVar4 = sVar4 << (uVar16 & 0xff);
      sVar1 = *psVar21 << (uVar16 & 0xff);
      uVar31 = (int)sVar1 * (int)sVar1 + (int)sVar4 * (int)sVar4;
      uVar17 = (uint)(short)((short)uVar17 + -1);
      *param_3 = (short)(uVar31 >> 0x10) * 0x148 + ((int)((uVar31 & 0xffff) * 0xa4) >> 0xf) +
                 (int)(short)(*param_3 >> 0x10) * (int)(short)((uint)0x7F5C) * 2 +
                 ((int)((*param_3 & 0xffff) * ((uint)0x7F5C)) >> 0xf);
    } while (uVar17 < 0x80000000);
  }
  sub_main_001ABFFC(param_2 + 0x224);
  sub_main_001ABFFC(param_2 + 0x120);
  if ((int)uVar15 < 0) {
    uVar15 = (uint)-sVar10;
    iVar29 = 0x40;
    do {
      iVar29 = iVar29 + -1;
      *psVar26 = *psVar26 << (uVar15 & 0xff);
      psVar26[1] = psVar26[1] << (uVar15 & 0xff);
      psVar26 = psVar26 + 2;
      *psVar27 = *psVar27 << (uVar15 & 0xff);
      psVar27[1] = psVar27[1] << (uVar15 & 0xff);
      psVar27 = psVar27 + 2;
    } while (iVar29 != 0);
  }
  else {
    psVar26 = (short *)(param_2 + 0x224);
    psVar27 = (short *)(param_2 + 0x120);
    iVar29 = 0x40;
    do {
      iVar29 = iVar29 + -1;
      *psVar26 = (short)((int)*psVar26 >> (uVar15 & 0xff));
      psVar26[1] = (short)((int)psVar26[1] >> (uVar15 & 0xff));
      psVar26 = psVar26 + 2;
      *psVar27 = (short)((int)*psVar27 >> (uVar15 & 0xff));
      psVar27[1] = (short)((int)psVar27[1] >> (uVar15 & 0xff));
      psVar27 = psVar27 + 2;
    } while (iVar29 != 0);
  }
  sVar10 = 0x1f;
  psVar26 = data_005EAEB2 + 0x1f;
  psVar27 = data_005EAEB2;
  psVar21 = (short *)(param_2 + 0x120);
  psVar23 = (short *)(param_2 + 1000);
  psVar24 = (short *)(param_2 + 0x224);
  puVar8 = param_5;
  puVar11 = param_4;
  psVar32 = (short *)(param_2 + 0x3a8);
  do {
    iVar29 = SignedSaturate((int)*psVar32 * (int)*psVar26 + (int)*psVar21 * (int)*psVar27,0x20);
    SignedDoesSaturate(iVar29,0x20);
    iVar29 = SignedSaturate(iVar29 + 0x4000,0x20);
    SignedDoesSaturate(iVar29,0x20);
    *puVar11 = (short)(iVar29 >> 0xf);
    iVar29 = SignedSaturate((int)*psVar23 * (int)*psVar26 + (int)*psVar24 * (int)*psVar27,0x20);
    SignedDoesSaturate(iVar29,0x20);
    iVar29 = SignedSaturate(iVar29 + 0x4000,0x20);
    SignedDoesSaturate(iVar29,0x20);
    sVar10 = sVar10 + -1;
    *puVar8 = (short)(iVar29 >> 0xf);
    psVar26 = psVar26 + -1;
    psVar27 = psVar27 + 1;
    psVar21 = psVar21 + 1;
    psVar23 = psVar23 + 1;
    psVar24 = psVar24 + 1;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
    psVar32 = psVar32 + 1;
  } while (-1 < sVar10);
  puVar11 = (undefined2 *)(param_2 + 0x3a8);
  puVar8 = (undefined2 *)(param_2 + 0x1a0);
  puVar19 = (undefined2 *)(param_2 + 1000);
  puVar14 = (undefined2 *)(param_2 + 0x2a4);
  iVar29 = 0x10;
  do {
    iVar29 = iVar29 + -1;
    *puVar11 = *puVar8;
    puVar5 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    puVar11[1] = *puVar5;
    puVar11 = puVar11 + 2;
    *puVar19 = *puVar14;
    puVar5 = puVar14 + 1;
    puVar14 = puVar14 + 2;
    puVar19[1] = *puVar5;
    puVar19 = puVar19 + 2;
  } while (iVar29 != 0);
  puVar8 = (undefined2 *)(param_2 + 0x160);
  puVar11 = (undefined2 *)(param_2 + 0x264);
  param_4 = param_4 + 0x20;
  param_5 = param_5 + 0x20;
  iVar29 = 0x10;
  do {
    iVar29 = iVar29 + -1;
    *param_4 = *puVar8;
    puVar14 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    param_4[1] = *puVar14;
    param_4 = param_4 + 2;
    *param_5 = *puVar11;
    puVar14 = puVar11 + 1;
    puVar11 = puVar11 + 2;
    param_5[1] = *puVar14;
    param_5 = param_5 + 2;
  } while (iVar29 != 0);
  return;
}

