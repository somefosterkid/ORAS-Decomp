//@flags: O2
//! 0x001A9E8C sub_main_001A9E8C
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
extern "C" short sub_main_0015EC24(uint param_1,uint param_2);
extern u8 data_001AA4B0[];
extern u8 data_001AA4B4[];
extern int data_001AA4B8;
extern int data_001AA4BC;
extern u8 data_001AA4C0[];
extern u32 data_001AA4C4;
extern int data_001AA4C8;
extern u8 data_001AA4CC[];
extern u8 data_001AA4D0[];
extern int data_001AA4D4;
extern int data_001AA4D8;
extern "C" void sub_main_001A9E8C(u8 *param_1,u8 *param_2,short *param_3,short *param_4,undefined4 param_5, int param_6,int param_7)
{
  uint uVar1;
  short *psVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  int *piVar7;
  int *piVar8;
  int iVar9; u8 *iVar9_p;
  ushort *puVar10;
  undefined2 uVar11;
  short sVar12;
  uint *puVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23; u8 *iVar23_p; u8 *iVar23_p2;
  uint uVar24;
  uint auStack_468 [64];
  uint uStack_368;
  uint auStack_364 [64];
  uint uStack_264;
  int aiStack_260 [63];
  undefined4 uStack_164;
  uint auStack_160 [36];
  uint auStack_d0 [38];
  int iStack_38; u8 *iStack_38_p;
  int iStack_34; u8 *iStack_34_p;
  short *psStack_30;
  short *psStack_2c;
  
  iVar9 = data_001AA4BC;
  iVar19 = data_001AA4B8;
  psStack_2c = param_4;
  psStack_30 = param_3;
  iStack_34_p = param_2;
  iStack_38_p = param_1;
  iVar16 = 0x20;
  piVar8 = aiStack_260;
  if (param_6 - param_7 < 1) {
    sVar6 = -9;
  }
  else {
    sVar6 = (short)(param_6 - param_7) * 2 + -9;
  }
  puVar13 = (uint *)(param_1 + 0x202c);
  psVar14 = (short *)(param_1 + 0x2a04);
  piVar7 = piVar8;
  do {
    sVar12 = *psVar14;
    uVar20 = *puVar13;
    psVar14 = psVar14 + 1;
    puVar13 = puVar13 + 1;
    sVar12 = (short)((int)sVar12 * (int)sVar12 >> 0xf);
    iVar23 = (int)(short)(uVar20 >> 0x10) * (int)sVar12 * 2 +
             ((int)((uVar20 & 0xffff) * (int)sVar12) >> 0xf);
    if (sVar6 < 0) {
      iVar23 = iVar23 >> ((int)-sVar6 & 0xffU);
    }
    else {
      iVar23 = iVar23 << ((int)sVar6 & 0xffU);
    }
    iVar16 = iVar16 + -1;
    *piVar7 = iVar23;
    piVar7 = piVar7 + 2;
  } while (iVar16 != 0);
  iVar16 = 0xf;
  piVar7 = aiStack_260 + 2;
  aiStack_260[1] = (uint)(aiStack_260[0] + aiStack_260[2]) >> 1;
  do {
    iVar16 = iVar16 + -1;
    piVar8[3] = (uint)(piVar8[2] + piVar7[2]) >> 1;
    piVar7 = piVar7 + 4;
    piVar8[5] = (uint)(piVar8[4] + *piVar7) >> 1;
    piVar8 = piVar8 + 4;
  } while (iVar16 != 0);
  iVar16 = 0x40;
  uStack_164 = 0;
  puVar13 = auStack_468;
  psVar14 = psStack_2c;
  puVar17 = auStack_364;
  psVar15 = param_3;
  do {
    sVar6 = *psVar14;
    psVar2 = psVar14 + 1;
    iVar16 = iVar16 + -1;
    psVar14 = psVar14 + 2;
    *puVar17 = (int)*psVar2 * (int)*psVar2 + (int)sVar6 * (int)sVar6;
    sVar6 = *psVar15;
    psVar2 = psVar15 + 1;
    psVar15 = psVar15 + 2;
    *puVar13 = (int)*psVar2 * (int)*psVar2 + (int)sVar6 * (int)sVar6;
    puVar13 = puVar13 + 1;
    puVar17 = puVar17 + 1;
  } while (iVar16 != 0);
  iVar16 = 0x23;
  uStack_264 = auStack_364[0];
  uStack_368 = auStack_468[0];
  do {
    sVar3 = *(short *)(data_001AA4B0 + iVar16 * 2);
    sVar6 = *(short *)(data_001AA4B0 + 0x90 + iVar16 * 2);
    iVar18 = (int)sVar6;
    iVar22 = (int)*(short *)(data_001AA4B0 + -0x48 + iVar16 * 2);
    iVar23 = (int)(short)(auStack_468[sVar3 + 1] >> 0x10) * (int)sVar6 * 2 +
             ((int)((auStack_468[sVar3 + 1] & 0xffff) * iVar18) >> 0xf);
    sVar12 = sVar3 + 1;
    for (sVar6 = sVar12; (int)sVar6 <= iVar22 + -1; sVar6 = sVar6 + 1) {
      iVar23 = SignedSaturate(auStack_468[sVar6] + iVar23,0x20);
      SignedDoesSaturate(iVar23,0x20);
    }
    sVar6 = *(short *)(data_001AA4B4 + iVar16 * 2);
    iVar21 = (int)sVar6;
    uVar20 = SignedSaturate(iVar23 + (int)(short)(auStack_468[iVar22 + 1] >> 0x10) * (int)sVar6 * 2
                                     + ((int)((auStack_468[iVar22 + 1] & 0xffff) * iVar21) >> 0xf),
                            0x20);
    SignedDoesSaturate(uVar20,0x20);
    auStack_160[iVar16] = uVar20;
    if ((int)(uVar20 - 1) < 0) {
      auStack_160[iVar16] = 1;
    }
    iVar23 = ((int)auStack_364[sVar3 + 1] >> 0x10) * iVar18 * 2 +
             ((int)((auStack_364[sVar3 + 1] & 0xffff) * iVar18) >> 0xf);
    for (; (int)sVar12 <= iVar22 + -1; sVar12 = sVar12 + 1) {
      iVar23 = SignedSaturate(auStack_364[sVar12] + iVar23,0x20);
      SignedDoesSaturate(iVar23,0x20);
    }
    uVar20 = SignedSaturate(iVar23 + ((int)auStack_364[iVar22 + 1] >> 0x10) * iVar21 * 2 +
                                     ((int)((auStack_364[iVar22 + 1] & 0xffff) * iVar21) >> 0xf),
                            0x20);
    SignedDoesSaturate(uVar20,0x20);
    auStack_d0[iVar16] = uVar20;
    if ((int)(uVar20 - 1) < 0) {
      auStack_d0[iVar16] = 1;
    }
    iVar16 = (int)(short)((short)iVar16 + -1);
  } while (-1 < iVar16);
  iVar16 = 0x23;
  do {
    uVar20 = *(uint *)(param_2 + iVar16 * 4);
    psVar15 = (short *)(iVar19 + iVar16 * 2);
    psVar14 = (short *)(data_001AA4C0 + iVar16 * 2);
    uVar24 = auStack_160[iVar16];
    sVar6 = *psVar14;
    sVar12 = *psVar15;
    uVar20 = SignedSaturate((int)(short)(uVar20 >> 0x10) * (int)sVar6 * 2 +
                            ((int)((uVar20 & 0xffff) * (int)sVar6) >> 0xf) +
                            (int)(short)(uVar24 >> 0x10) * (int)sVar12 * 2 +
                            ((int)((uVar24 & 0xffff) * (int)sVar12) >> 0xf),0x20);
    SignedDoesSaturate(uVar20,0x20);
    *(uint *)(param_2 + iVar16 * 4) = uVar20;
    if (0 < (int)(uVar20 - uVar24)) {
      auStack_160[iVar16] = uVar20;
    }
    iVar23_p = param_2 + iVar16 * 4;
    sVar6 = *psVar14;
    uVar20 = *(uint *)((u8 *)iVar23_p + 0x90);
    uVar24 = auStack_d0[iVar16];
    sVar12 = *psVar15;
    uVar20 = SignedSaturate((int)(short)(uVar20 >> 0x10) * (int)sVar6 * 2 +
                            ((int)((uVar20 & 0xffff) * (int)sVar6) >> 0xf) +
                            (int)(short)(uVar24 >> 0x10) * (int)sVar12 * 2 +
                            ((int)((uVar24 & 0xffff) * (int)sVar12) >> 0xf),0x20);
    SignedDoesSaturate(uVar20,0x20);
    *(uint *)((u8 *)iVar23_p + 0x90) = uVar20;
    if (0 < (int)(uVar20 - uVar24)) {
      auStack_d0[iVar16] = uVar20;
    }
    uVar20 = auStack_160[iVar16];
    uVar24 = (uint)(short)(2 - *(short *)((u8 *)iStack_38_p + 0xb2));
    uVar20 = (int)(short)(uVar20 >> 0x10) * (int)(short)data_001AA4C4 * 2 +
             ((int)((uVar20 & 0xffff) * data_001AA4C4) >> 0xf);
    if ((int)uVar24 < 0) {
      uVar20 = uVar20 << (-uVar24 & 0xff);
    }
    else {
      uVar20 = uVar20 >> (uVar24 & 0xff);
    }
    if ((int)(uVar20 - auStack_d0[iVar16]) < 0) {
      uVar11 = 0;
    }
    else {
      uVar4 = SignedSaturate(iVar9 + (uint)*(ushort *)(param_2 + iVar16 * 2 + 0x428) * -0x10000,0x20
                            );
      SignedDoesSaturate(uVar4,0x20);
      iVar23 = SignedSaturate((int)(short)((uint)uVar4 >> 0x10) * (int)(short)data_001AA4C8 * 2,0x20
                             );
      SignedDoesSaturate(iVar23,0x20);
      uVar4 = SignedSaturate(iVar9 - iVar23,0x20);
      SignedDoesSaturate(uVar4,0x20);
      uVar11 = (undefined2)((uint)uVar4 >> 0x10);
    }
    iVar23 = iVar16 * 2;
    iVar16 = (int)(short)((short)iVar16 + -1);
    *(undefined2 *)(param_2 + iVar23 + 0x428) = uVar11;
  } while (-1 < iVar16);
  iVar19 = 0x3f;
  do {
    iVar9_p = param_2 + *(short *)(data_001AA4CC + iVar19 * 2) * 2;
    uVar20 = (uint)*(ushort *)((u8 *)iVar9_p + 0x428);
    uVar4 = SignedSaturate((uint)*(ushort *)((u8 *)iVar9_p + 0x42a) * 0x10000 + uVar20 * -0x10000,0x20);
    SignedDoesSaturate(uVar4,0x20);
    iVar9 = SignedSaturate((int)*(short *)(data_001AA4D0 + iVar19 * 2) *
                           (int)(short)((uint)uVar4 >> 0x10) * 2,0x20);
    SignedDoesSaturate(iVar9,0x20);
    uVar4 = SignedSaturate(iVar9 + uVar20 * 0x10000,0x20);
    SignedDoesSaturate(uVar4,0x20);
    iVar23_p2 = param_2 + iVar19 * 2;
    uVar20 = auStack_468[iVar19];
    iVar9 = SignedSaturate((int)(short)((uint)uVar4 >> 0x10) * (int)(short)data_001AA4D4 * 2,0x20);
    SignedDoesSaturate(iVar9,0x20);
    iVar18 = aiStack_260[iVar19];
    iVar9 = SignedSaturate(*(short *)((u8 *)iVar23_p2 + 0x470) * 0x290 + iVar9,0x20);
    SignedDoesSaturate(iVar9,0x20);
    iVar16 = iVar9 >> 0x10;
    if ((iVar9 >> 0x10) + -0xccc < 0) {
      iVar16 = data_001AA4D8;
    }
    if ((int)(iVar18 - uVar20) < 0) {
      uVar24 = uVar20 + 1;
      if (uVar24 == 0) {
        sVar6 = 0;
      }
      else if (uVar20 == 0xfffffffe) {
        sVar6 = 0x1f;
      }
      else {
        if ((int)uVar24 < 0) {
          uVar24 = ~uVar24;
        }
        sVar6 = 0;
        for (; (int)uVar24 < 0x40000000; uVar24 = uVar24 * 2) {
          sVar6 = sVar6 + 1;
        }
      }
      uVar24 = (uint)(short)(sVar6 + -0x11);
      if ((int)uVar24 < 1) {
        uVar1 = iVar18 + 1U >> (-uVar24 & 0xff);
        uVar20 = uVar20 + 1 >> (-uVar24 & 0xff);
      }
      else {
        uVar1 = iVar18 + 1 << (uVar24 & 0xff);
        uVar20 = uVar20 + 1 << (uVar24 & 0xff);
      }
      sVar6 = sub_main_0015EC24((uVar1 & 0xffff) << 0xf,(uVar20 & 0xffff) + 1);
      puVar10 = (ushort *)(param_3 + iVar19 * 2);
      iVar9 = SignedSaturate((int)(short)*puVar10 * (int)sVar6 * 2,0x20);
      SignedDoesSaturate(iVar9,0x20);
      psStack_2c[iVar19 * 2] = (short)((uint)iVar9 >> 0x10);
      iVar18 = SignedSaturate((int)(short)puVar10[1] * (int)sVar6 * 2,0x20);
      SignedDoesSaturate(iVar18,0x20);
      (psStack_2c + iVar19 * 2)[1] = (short)((uint)iVar18 >> 0x10);
      uVar4 = SignedSaturate((uint)*puVar10 * 0x10000 - iVar9,0x20);
      SignedDoesSaturate(uVar4,0x20);
      uVar5 = SignedSaturate((uint)puVar10[1] * 0x10000 - iVar18,0x20);
      SignedDoesSaturate(uVar5,0x20);
      sVar12 = (short)((uint)uVar4 >> 0x10);
      sVar6 = (short)((uint)uVar5 >> 0x10);
    }
    else {
      sVar6 = 0;
      psStack_2c[iVar19 * 2] = param_3[iVar19 * 2];
      sVar12 = 0;
      (psStack_2c + iVar19 * 2)[1] = (param_3 + iVar19 * 2)[1];
    }
    sVar3 = (short)iVar16;
    iVar9 = iVar19 * 2;
    param_3[iVar9] = (short)((int)sVar12 * (int)sVar3 >> 0xf);
    iVar19 = (int)(short)((short)iVar19 + -1);
    (param_3 + iVar9)[1] = (short)((int)sVar6 * (int)sVar3 >> 0xf);
    *(short *)((u8 *)iVar23_p2 + 0x470) = sVar3;
  } while (-1 < iVar19);
  sub_00145334(param_2,auStack_160,0x90);
  sub_00145334(param_2 + 0x90,auStack_d0,0x90);
  return;
}

