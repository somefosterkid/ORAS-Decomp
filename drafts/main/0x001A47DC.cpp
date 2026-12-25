//@flags: O2
//! 0x001A47DC sub_main_001A47DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern short data_005EAB00[];
extern "C" void sub_main_0020C686();
extern "C" void sub_main_001AB078(...);
extern "C" void sub_main_001AB574(...);
extern "C" short sub_main_0030093C(...);
extern "C" int sub_main_00301034(...);
extern "C" void sub_main_001A47DC(u8 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6, int param_7,uint param_8)
{
  ushort *puVar7;
  ushort *puVar18;
  int iVar29; u8 *iVar29_p;
  undefined2 *puVar30;
  ushort *puVar31;
  ushort *puVar32;
  int iVar33;
  ushort *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  ushort uVar37;
  uint *puVar38;
  int iVar39;
  int iVar40;
  bool bVar41;
  uint uStack_350;
  int iStack_33c;
  short *psStack_320;
  short asStack_30a [64];
  ushort uStack_28a;
  ushort uStack_288;
  undefined2 uStack_286;
  short asStack_284 [4];
  short sStack_27c;
  short sStack_27a;
  short sStack_278;
  short sStack_276;
  short sStack_274;
  short sStack_272;
  short sStack_270;
  short sStack_26e;
  short sStack_26c;
  short sStack_26a;
  short sStack_268;
  short sStack_266;
  short sStack_264;
  short sStack_262;
  short sStack_260;
  short sStack_25e;
  short sStack_204;
  undefined2 uStack_202;
  undefined2 auStack_200 [64];
  undefined2 uStack_180;
  short sStack_17e;
  ushort auStack_17c [63];
  ushort uStack_fe;
  ushort uStack_fc;
  short asStack_fa [64];
  ushort uStack_7a;
  ushort uStack_78;
  short *psStack_74;
  undefined2 *puStack_68;
  undefined2 *puStack_64;
  short *psStack_60;
  short *psStack_5c;
  ushort *puStack_58;
  ushort *puStack_54;
  ushort *puStack_50;
  ushort *puStack_4c;
  undefined2 *puStack_48;
  int iStack_44; u8 *iStack_44_p;
  ushort *puStack_40;
  ushort *puStack_3c;
  int iStack_34; u8 *iStack_34_p;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  puVar7 = (ushort *)(asStack_fa + 1);
  puVar18 = (ushort *)(asStack_30a + 1);
  iStack_33c = 0;
  if (0 < param_7) {
    puStack_68 = (undefined2 *)(param_1 + 0x1692);
    puStack_64 = (undefined2 *)(param_1 + 0x168e);
    psStack_60 = (short *)(param_1 + 0x1926);
    psStack_5c = (short *)(param_1 + 0x1922);
    puStack_58 = (ushort *)(param_1 + 0xffe);
    puStack_54 = (ushort *)(param_1 + 0xffc);
    puStack_50 = (ushort *)(param_1 + 0x13fe);
    puStack_4c = (ushort *)(param_1 + 0x13fc);
    iStack_34_p = param_1;
    iStack_30 = param_2;
    iStack_2c = param_3;
    iStack_28 = param_4;
    do {
      ushort *puVar28;
      undefined2 *puVar26;
      short *psVar24;
      undefined2 *puVar19;
      short sVar17;
      short sVar16;
      ushort uVar15;
      ushort *puVar14;
      short *psVar13;
      undefined2 *puVar12;
      short *psVar11;
      uint uVar10;
      uint uVar9;
      int iVar8;
      short sVar6;
      psStack_320 = data_005EAB00;
      psStack_74 = (short *)0x0;
      puVar12 = (undefined2 *)(iStack_2c + iStack_33c * 2);
      puVar30 = (undefined2 *)(iStack_28 + iStack_33c * 2);
      psVar13 = psStack_320;
      puStack_48 = (undefined2 *)(param_5 + iStack_33c * 2);
      do {
        short *psVar21;
        psStack_320 = psVar13;
        puVar35 = (undefined2 *)((u8 *)iStack_34_p + (int)psStack_74 * 0x10);
        iVar8 = 7;
        puVar19 = puVar35 + 6;
        psVar13 = (short *)(puVar35 + 0x206);
        psVar24 = (short *)(puVar35 + 0x207);
        psVar11 = (short *)(puVar35 + 0x406);
        psVar21 = (short *)(puVar35 + 0x407);
        puVar26 = puVar35 + 7;
        do {
          iVar8 = iVar8 + -1;
          *puVar26 = *puVar19;
          *psVar24 = *psVar13;
          *psVar21 = *psVar11;
          puVar19 = puVar19 + -1;
          psVar13 = psVar13 + -1;
          psVar24 = psVar24 + -1;
          psVar11 = psVar11 + -1;
          psVar21 = psVar21 + -1;
          puVar26 = puVar26 + -1;
        } while (iVar8 != 0);
        puVar19 = puVar12 + 1;
        *puVar35 = *puVar12;
        puVar26 = puVar30 + 1;
        iVar39 = 0;
        puVar35[0x200] = *puVar30;
        iVar8 = 0;
        iVar29 = 0;
        puVar36 = puStack_48 + 1;
        iVar33 = 8;
        puVar35[0x400] = *puStack_48;
        psVar13 = psStack_320;
        psVar24 = (short *)(puVar35 + 7);
        psVar11 = (short *)(puVar35 + 0x407);
        psVar21 = (short *)(puVar35 + 0x207);
        do {
          sVar16 = *psVar13;
          iVar33 = iVar33 + -1;
          iVar39 = (int)*psVar24 * (int)sVar16 + iVar39;
          iVar8 = (int)*psVar21 * (int)sVar16 + iVar8;
          iVar29 = (int)*psVar11 * (int)sVar16 + iVar29;
          psVar13 = psVar13 + 1;
          psVar24 = psVar24 + -1;
          psVar11 = psVar11 + -1;
          psVar21 = psVar21 + -1;
        } while (iVar33 != 0);
        iVar40 = (int)(short)((short)psStack_74 + 1);
        iVar33 = 0x3f - (int)psStack_74;
        asStack_284[iVar33] = (short)(iVar39 >> 0xf);
        auStack_200[iVar33] = (short)(iVar8 >> 0xf);
        auStack_17c[iVar33] = (ushort)(iVar29 >> 0xf);
        puVar12 = puVar19;
        puVar30 = puVar26;
        psVar13 = psStack_320 + 8;
        psStack_74 = (short *)iVar40;
        puStack_48 = puVar36;
      } while (iVar40 < 0x20);
      psStack_74 = (short *)0x20;
      psStack_320 = psStack_320 + 7;
      do {
        short *psVar21;
        puVar35 = (undefined2 *)((u8 *)iStack_34_p + (int)psStack_74 * 0x10);
        iVar8 = 7;
        puVar12 = puVar35 + 6;
        psVar13 = (short *)(puVar35 + 0x206);
        psVar24 = (short *)(puVar35 + 0x207);
        psVar11 = (short *)(puVar35 + 0x406);
        psVar21 = (short *)(puVar35 + 0x407);
        puVar30 = puVar35 + 7;
        do {
          iVar8 = iVar8 + -1;
          *puVar30 = *puVar12;
          *psVar24 = *psVar13;
          *psVar21 = *psVar11;
          puVar12 = puVar12 + -1;
          psVar13 = psVar13 + -1;
          psVar24 = psVar24 + -1;
          psVar11 = psVar11 + -1;
          psVar21 = psVar21 + -1;
          puVar30 = puVar30 + -1;
        } while (iVar8 != 0);
        *puVar35 = *puVar19;
        iVar39 = 0;
        puVar35[0x200] = *puVar26;
        iVar8 = 0;
        iVar29 = 0;
        puVar12 = puStack_48 + 1;
        iVar33 = 8;
        puVar35[0x400] = *puStack_48;
        psVar13 = psStack_320;
        psVar24 = (short *)(puVar35 + 7);
        psVar11 = (short *)(puVar35 + 0x407);
        psVar21 = (short *)(puVar35 + 0x207);
        do {
          sVar16 = *psVar13;
          iVar33 = iVar33 + -1;
          iVar39 = (int)*psVar24 * (int)sVar16 + iVar39;
          iVar8 = (int)*psVar21 * (int)sVar16 + iVar8;
          iVar29 = (int)*psVar11 * (int)sVar16 + iVar29;
          psVar13 = psVar13 + -1;
          psVar24 = psVar24 + -1;
          psVar11 = psVar11 + -1;
          psVar21 = psVar21 + -1;
        } while (iVar33 != 0);
        iVar40 = (int)(short)((short)psStack_74 + 1);
        iVar33 = 0x3f - (int)psStack_74;
        asStack_284[iVar33] = (short)(iVar39 >> 0xf);
        auStack_200[iVar33] = (short)(iVar8 >> 0xf);
        auStack_17c[iVar33] = (ushort)(iVar29 >> 0xf);
        psStack_320 = psStack_320 + -8;
        puVar19 = puVar19 + 1;
        puVar26 = puVar26 + 1;
        psStack_74 = (short *)iVar40;
        puStack_48 = puVar12;
      } while (iVar40 < 0x40);
      iVar8 = 0x1f;
      puVar14 = auStack_17c;
      uVar37 = auStack_17c[0];
      uVar15 = auStack_17c[1];
      if ((short)auStack_17c[0] < 0) {
        uVar37 = -auStack_17c[0];
      }
      do {
        ushort uVar25;
        uVar25 = puVar14[2];
        if ((short)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((short)uVar25 < 0) {
          uVar25 = -uVar25;
        }
        puVar32 = puVar14 + 3;
        uVar37 = uVar25 | uVar15 | uVar37;
        iVar8 = iVar8 + -1;
        puVar14 = puVar14 + 2;
        uVar15 = *puVar32;
      } while (iVar8 != 0);
      uVar15 = uStack_fe;
      if ((short)uStack_fe < 0) {
        uVar15 = -uStack_fe;
      }
      uVar9 = (uint)(short)(uVar15 | uVar37);
      if (uVar9 == 0) {
        sVar16 = 0;
      }
      else if (uVar9 == 0xffffffff) {
        sVar16 = 0xf;
      }
      else {
        if ((int)uVar9 < 0) {
          uVar9 = ~uVar9;
        }
        sVar16 = 0;
        for (; (int)uVar9 < 0x4000; uVar9 = (uint)(short)(uVar9 << 1)) {
          sVar16 = sVar16 + 1;
        }
      }
      iVar8 = 0x20;
      uVar9 = (uint)(short)(sVar16 + -1);
      psVar13 = &sStack_17e;
      psVar24 = &sStack_17e;
      if ((int)uVar9 < 0) {
        uVar9 = (uint)(short)-(sVar16 + -1);
        do {
          psVar13 = psVar24 + 2;
          iVar8 = iVar8 + -1;
          psVar24[1] = (short)((int)psVar24[1] >> (uVar9 & 0xff));
          psVar24 = psVar24 + 2;
          *psVar24 = (short)((int)*psVar13 >> (uVar9 & 0xff));
        } while (iVar8 != 0);
      }
      else {
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = psVar13[1] << (uVar9 & 0xff);
          psVar13 = psVar13 + 2;
          *psVar13 = *psVar24 << (uVar9 & 0xff);
        } while (iVar8 != 0);
      }
      sub_main_001AB078(asStack_284);
      sub_main_001AB078(auStack_200);
      sub_main_001AB078(auStack_17c);
      uStack_180 = auStack_200[1];
      sStack_204 = asStack_284[1];
      uVar9 = 0x20;
      asStack_284[1] = 0;
      auStack_200[1] = 0;
      uStack_202 = 0;
      sStack_17e = 0;
      uStack_fc = auStack_17c[1];
      asStack_fa[0] = 0;
      auStack_17c[1] = 0;
      puVar19 = &uStack_202;
      puVar12 = puStack_68;
      puVar30 = puStack_64;
      do {
        iVar8 = (int)puVar12 - (int)puVar30 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        if (iVar29 < 8) {
          iVar33 = iVar8;
        } else {
          iVar33 = iVar29;
        }
        if (7 >= iVar29) {
          iVar8 = iVar33;
        } else {
          iVar8 = iVar29 + -8;
        }
        if (iVar8 < 0 == (7 < iVar29 && SBORROW4(iVar29,8))) {
          sub_main_00301034(puVar12 + -7,puVar30 + -7,0x10);
          puVar35 = puVar30 + -8;
          puVar26 = puVar12 + -8;
        }
        else {
          uVar10 = 7;
          do {
            puVar35 = puVar30 + -1;
            uVar10 = (uint)(short)((short)uVar10 + -1);
            puVar26 = puVar12 + -1;
            *puVar12 = *puVar30;
            puVar12 = puVar26;
            puVar30 = puVar35;
          } while (uVar10 < 0x80000000);
        }
        puVar36 = puVar19 + -1;
        *puVar26 = *puVar19;
        uVar9 = (uint)(short)((short)uVar9 + -1);
        puVar19 = puVar19 + -2;
        puVar30 = puVar35 + -2;
        puVar12 = puVar26 + -2;
        puVar26[-1] = *puVar36;
      } while (uVar9 < 0x80000000);
      uVar9 = 0x20;
      psVar11 = &sStack_17e;
      psVar13 = psStack_60;
      psVar24 = psStack_5c;
      do {
        short *psVar22;
        short *psVar21;
        short *psVar20;
        iVar8 = (int)psVar13 - (int)psVar24 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        if (iVar29 < 8) {
          iVar33 = iVar8;
        } else {
          iVar33 = iVar29;
        }
        iVar8 = iVar29 + -8;
        if (7 >= iVar29) {
          iVar8 = iVar33;
        }
        if (iVar8 < 0 == (7 < iVar29 && SBORROW4(iVar29,8))) {
          sub_main_00301034(psVar13 + -7,psVar24 + -7,0x10);
          psVar22 = psVar24 + -8;
          psVar21 = psVar13 + -8;
        }
        else {
          uVar10 = 7;
          do {
            psVar22 = psVar24 + -1;
            uVar10 = (uint)(short)((short)uVar10 + -1);
            psVar21 = psVar13 + -1;
            *psVar13 = *psVar24;
            psVar13 = psVar21;
            psVar24 = psVar22;
          } while (uVar10 < 0x80000000);
        }
        psVar20 = psVar11 + -1;
        *psVar21 = *psVar11;
        uVar9 = (uint)(short)((short)uVar9 + -1);
        psVar11 = psVar11 + -2;
        psVar24 = psVar22 + -2;
        psVar13 = psVar21 + -2;
        psVar21[-1] = *psVar20;
      } while (uVar9 < 0x80000000);
      iVar8 = 1;
      uVar9 = (int)sVar16 + 1;
      do {
        short *psVar22;
        short *psVar21;
        iVar29_p = (u8 *)iStack_34_p + iVar8 * 0x14;
        psVar22 = (short *)((u8 *)iVar29_p + 0x1400);
        iVar33 = 0;
        psVar21 = (short *)((u8 *)iVar29_p + 0x1694);
        psVar11 = (short *)((u8 *)iStack_34_p + iVar8 * 0x28 + 0x1928);
        iVar39 = 0;
        iVar40 = 5;
        psVar13 = psVar11;
        psVar24 = psVar21;
        do {
          short *psVar20;
          short sVar5;
          short *psVar4;
          short *psVar3;
          short *psVar2;
          short *psVar1;
          sVar6 = *psVar22;
          psVar20 = psVar13 + 1;
          sVar17 = *psVar13;
          psVar1 = psVar22 + 1;
          iVar40 = iVar40 + -1;
          sVar5 = *psVar24;
          psVar2 = psVar13 + 3;
          psVar3 = psVar13 + 2;
          psVar4 = psVar24 + 1;
          iVar39 = (int)*psVar3 * (int)*psVar4 +
                   (int)*psVar2 * (int)sVar5 +
                   (int)sVar17 * (int)*psVar1 + (int)*psVar20 * (int)sVar6 + iVar39;
          psVar22 = psVar22 + 2;
          psVar13 = psVar13 + 4;
          psVar24 = psVar24 + 2;
          iVar33 = ((int)*psVar3 * (int)sVar5 +
                   (((int)sVar17 * (int)sVar6 + iVar33) - (int)*psVar20 * (int)*psVar1)) -
                   (int)*psVar2 * (int)*psVar4;
        } while (iVar40 != 0);
        puVar32 = auStack_17c + iVar8 * 2;
        puVar7[iVar8 * 2] = (ushort)(iVar33 >> 0xf);
        asStack_fa[iVar8 * 2 + 2] = (short)(iVar39 >> 0xf);
        uVar37 = auStack_17c[iVar8 * 2 + 1];
        puVar14 = puVar18 + iVar8 * 2;
        *puVar14 = (ushort)((uint)*puVar32 * 0x10000 - (iVar33 << (uVar9 & 0xff)) >> 0x10);
        asStack_30a[iVar8 * 2 + 2] =
             (short)((uint)uVar37 * 0x10000 - (iVar39 << (uVar9 & 0xff)) >> 0x10);
        if (iVar8 + -0x11 < 0) {
          undefined4 *puVar23;
          puVar23 = (undefined4 *)((u8 *)iStack_34_p + iVar8 * 4 + 0x1e50);
          asStack_284[0] =
               (short)((int)(short)((uint)*puVar23 >> 0x10) * (int)*(short *)((u8 *)iVar29_p + 0x1400) >>
                      0xf);
          asStack_284[1] =
               (short)(-((int)(short)((uint)*puVar23 >> 0x10) * (int)*(short *)((u8 *)iVar29_p + 0x1402)) >>
                      0xf);
          asStack_284[2] = (short)((int)(short)((uint)*puVar23 >> 0x10) * (int)*psVar21 >> 0xf);
          asStack_284[3] =
               (short)(-((int)(short)((uint)*puVar23 >> 0x10) * (int)*(short *)((u8 *)iVar29_p + 0x1696)) >>
                      0xf);
          sStack_27c = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x1404) >> 0xf);
          sStack_27a = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x1406)) >> 0xf);
          sStack_278 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x1698) >> 0xf);
          sStack_276 = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x169a)) >> 0xf);
          sStack_274 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x1408) >> 0xf);
          sStack_272 = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x140a)) >> 0xf);
          sStack_270 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x169c) >> 0xf);
          sStack_26e = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x169e)) >> 0xf);
          sStack_26c = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x140c) >> 0xf);
          sStack_26a = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x140e)) >> 0xf);
          sStack_268 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x16a0) >> 0xf);
          sStack_266 = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x16a2)) >> 0xf);
          sStack_264 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x1410) >> 0xf);
          sStack_262 = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x1412)) >> 0xf);
          sStack_260 = (short)((int)(short)((uint)*puVar23 >> 0x10) *
                               (int)*(short *)((u8 *)iVar29_p + 0x16a4) >> 0xf);
          sStack_25e = (short)(-((int)(short)((uint)*puVar23 >> 0x10) *
                                (int)*(short *)((u8 *)iVar29_p + 0x16a6)) >> 0xf);
        }
        else {
          asStack_284[0] = *(short *)((u8 *)iVar29_p + 0x1400);
          asStack_284[1] = -*(short *)((u8 *)iVar29_p + 0x1402);
          asStack_284[2] = *psVar21;
          asStack_284[3] = -*(short *)((u8 *)iVar29_p + 0x1696);
          sStack_27a = -*(short *)((u8 *)iVar29_p + 0x1406);
          sStack_278 = *(short *)((u8 *)iVar29_p + 0x1698);
          sStack_276 = -*(short *)((u8 *)iVar29_p + 0x169a);
          sStack_274 = *(short *)((u8 *)iVar29_p + 0x1408);
          sStack_272 = -*(short *)((u8 *)iVar29_p + 0x140a);
          sStack_270 = *(short *)((u8 *)iVar29_p + 0x169c);
          sStack_26e = -*(short *)((u8 *)iVar29_p + 0x169e);
          sStack_26c = *(short *)((u8 *)iVar29_p + 0x140c);
          sStack_26a = -*(short *)((u8 *)iVar29_p + 0x140e);
          sStack_268 = *(short *)((u8 *)iVar29_p + 0x16a0);
          sStack_266 = -*(short *)((u8 *)iVar29_p + 0x16a2);
          sStack_264 = *(short *)((u8 *)iVar29_p + 0x1410);
          sStack_262 = -*(short *)((u8 *)iVar29_p + 0x1412);
          sStack_260 = *(short *)((u8 *)iVar29_p + 0x16a4);
          sStack_25e = -*(short *)((u8 *)iVar29_p + 0x16a6);
        }
        iVar39 = ((int)*(short *)((u8 *)iVar29_p + 0x16a4) * (int)sStack_260 +
                 (((int)*(short *)((u8 *)iVar29_p + 0x1410) * (int)sStack_264 +
                  (((int)*(short *)((u8 *)iVar29_p + 0x16a0) * (int)sStack_268 +
                   (((int)*(short *)((u8 *)iVar29_p + 0x140c) * (int)sStack_26c +
                    (((int)*(short *)((u8 *)iVar29_p + 0x169c) * (int)sStack_270 +
                     (((int)*(short *)((u8 *)iVar29_p + 0x1408) * (int)sStack_274 +
                      (((int)*(short *)((u8 *)iVar29_p + 0x1698) * (int)sStack_278 +
                       (((int)*(short *)((u8 *)iVar29_p + 0x1404) * (int)(*(short *)((u8 *)iVar29_p + 0x1404)) +
                        (((int)*psVar21 * (int)asStack_284[2] +
                         ((int)*(short *)((u8 *)iVar29_p + 0x1400) * (int)asStack_284[0] -
                         (int)*(short *)((u8 *)iVar29_p + 0x1402) * (int)asStack_284[1])) -
                        (int)*(short *)((u8 *)iVar29_p + 0x1696) * (int)asStack_284[3])) -
                       (int)*(short *)((u8 *)iVar29_p + 0x1406) * (int)sStack_27a)) -
                      (int)*(short *)((u8 *)iVar29_p + 0x169a) * (int)sStack_276)) -
                     (int)*(short *)((u8 *)iVar29_p + 0x140a) * (int)sStack_272)) -
                    (int)*(short *)((u8 *)iVar29_p + 0x169e) * (int)sStack_26e)) -
                   (int)*(short *)((u8 *)iVar29_p + 0x140e) * (int)sStack_26a)) -
                  (int)*(short *)((u8 *)iVar29_p + 0x16a2) * (int)sStack_266)) -
                 (int)*(short *)((u8 *)iVar29_p + 0x1412) * (int)sStack_262)) -
                 (int)*(short *)((u8 *)iVar29_p + 0x16a6) * (int)sStack_25e;
        iVar33 = iVar39 >> 4;
        iVar39 = (iVar39 >> 0x13) + 1;
        if (iVar39 < 0) {
          iVar39 = -iVar39;
        }
        psStack_74 = psVar21;
        iStack_44_p = iVar29_p;
        puStack_40 = puVar7 + iVar8 * 2;
        puStack_3c = puVar32;
        sVar6 = sub_main_0030093C(((int)0x7FFF),(int)(short)iVar39);
        puVar12 = &uStack_286;
        iVar29 = 10;
        do {
          psVar13 = (short *)(puVar12 + 2);
          iVar29 = iVar29 + -1;
          puVar12[1] = (short)((int)(short)puVar12[1] * (int)sVar6 >> 0xf);
          puVar12 = puVar12 + 2;
          *puVar12 = (short)((int)*psVar13 * (int)sVar6 >> 0xf);
        } while (iVar29 != 0);
        iVar29 = 10;
        psVar24 = asStack_284 + 1;
        psVar13 = psVar11;
        do {
          short sVar5;
          uVar37 = *puVar14;
          sVar6 = *psVar24;
          sVar17 = asStack_30a[iVar8 * 2 + 2];
          sVar5 = psVar24[-1];
          iVar29 = iVar29 + -1;
          *psVar13 = *psVar13 +
                     (short)(((int)sVar5 * (int)(short)uVar37 - (int)sVar6 * (int)sVar17 >>
                             ((int)(short)(sVar16 + 3) & 0xffU)) + 1 >> 1);
          psVar24 = psVar24 + 2;
          psVar13[1] = psVar13[1] +
                       (short)(((int)sVar5 * (int)sVar17 + (int)sVar6 * (int)(short)uVar37 >>
                               ((int)(short)(sVar16 + 3) & 0xffU)) + 1 >> 1);
          psVar13 = psVar13 + 2;
        } while (iVar29 != 0);
        if (iVar8 + -0x11 < 0) {
          if (iVar33 < 0) {
            iVar33 = -iVar33;
          }
          puVar38 = (uint *)((u8 *)iStack_34_p + iVar8 * 4 + 0x1e50);
          uVar10 = *puVar38;
          sVar6 = (short)(uVar10 >> 0x10);
          if (iVar33 + -5000 < 1) {
            if ((int)(uVar10 + 0xc0000001) < 0) {
              *puVar38 = (int)sVar6 * (int)(short)((u32)0x4050) * 4 +
                         ((int)((uVar10 & 0xffff) * ((u32)0x4050)) >> 0xe);
            }
          }
          else {
            uVar10 = (int)sVar6 * (int)(short)((u32)0x7C3F) * 2 +
                     ((int)((uVar10 & 0xffff) * ((u32)0x7C3F)) >> 0xf);
            if ((int)uVar10 < (int)((uint)&sub_main_0020C686)) {
              uVar10 = ((uint)&sub_main_0020C686);
            }
            *puVar38 = uVar10;
          }
        }
        if (((param_8 & 0x4000) == 0) && (*(short *)(iStack_30 + 0x14) < 0x32)) {
          iVar33 = 0;
          psVar24 = (short *)((u8 *)iStack_44_p + 0x1400);
          iVar39 = 0;
          iVar29 = 5;
          psVar13 = psStack_74;
          do {
            short *psVar20;
            short sVar5;
            short *psVar2;
            short *psVar1;
            sVar6 = *psVar24;
            sVar17 = *psVar11;
            psVar21 = psVar11 + 1;
            iVar29 = iVar29 + -1;
            psVar22 = psVar24 + 1;
            sVar5 = *psVar13;
            psVar20 = psVar11 + 2;
            psVar1 = psVar11 + 3;
            psVar2 = psVar13 + 1;
            psVar24 = psVar24 + 2;
            iVar39 = (int)*psVar20 * (int)*psVar2 +
                     (int)*psVar1 * (int)sVar5 +
                     (int)sVar17 * (int)*psVar22 + (int)*psVar21 * (int)sVar6 + iVar39;
            psVar11 = psVar11 + 4;
            psVar13 = psVar13 + 2;
            iVar33 = ((int)*psVar20 * (int)sVar5 +
                     (((int)sVar17 * (int)sVar6 + iVar33) - (int)*psVar21 * (int)*psVar22)) -
                     (int)*psVar1 * (int)*psVar2;
          } while (iVar29 != 0);
          *puStack_40 = (ushort)(iVar33 >> 0xf);
          puStack_40[1] = (ushort)(iVar39 >> 0xf);
          uVar37 = puStack_3c[1];
          *puVar14 = (ushort)((uint)*puStack_3c * 0x10000 - (iVar33 << (uVar9 & 0xff)) >> 0x10);
          asStack_30a[iVar8 * 2 + 2] =
               (short)((uint)uVar37 * 0x10000 - (iVar39 << (uVar9 & 0xff)) >> 0x10);
        }
        iVar8 = (int)(short)((short)iVar8 + 1);
      } while (iVar8 < 0x21);
      uVar37 = 0;
      asStack_30a[1] = 0;
      asStack_fa[1] = 0;
      asStack_fa[2] = uStack_78;
      iVar8 = 0x1f;
      puVar14 = puVar18;
      uVar15 = uStack_288;
      do {
        ushort uVar25;
        uVar25 = puVar14[2];
        if ((short)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        uVar37 = uVar15 | uVar37;
        if ((short)uVar25 < 0) {
          uVar25 = -uVar25;
        }
        uVar15 = puVar14[3];
        uVar37 = uVar25 | uVar37;
        iVar8 = iVar8 + -1;
        puVar14 = puVar14 + 2;
      } while (iVar8 != 0);
      uVar15 = uStack_28a;
      if ((short)uStack_28a < 0) {
        uVar15 = -uStack_28a;
      }
      uVar9 = (uint)(short)(uVar15 | uVar37);
      if (uVar9 == 0) {
        sVar6 = 0;
      }
      else if (uVar9 == 0xffffffff) {
        sVar6 = 0xf;
      }
      else {
        if ((int)uVar9 < 0) {
          uVar9 = ~uVar9;
        }
        sVar6 = 0;
        for (; (int)uVar9 < 0x4000; uVar9 = (uint)(short)(uVar9 << 1)) {
          sVar6 = sVar6 + 1;
        }
      }
      sVar6 = sVar6 + -1;
      uVar9 = (uint)sVar6;
      psVar13 = asStack_30a + 2;
      if ((int)uVar9 < 0) {
        uVar9 = (uint)-sVar6;
        iVar8 = 0x1f;
        asStack_30a[2] = (short)((int)(short)uStack_288 >> (uVar9 & 0xff));
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = (short)((int)psVar13[1] >> (uVar9 & 0xff));
          psVar13 = psVar13 + 2;
          *psVar13 = (short)((int)*psVar24 >> (uVar9 & 0xff));
        } while (iVar8 != 0);
      }
      else {
        iVar8 = 0x1f;
        asStack_30a[2] = uStack_288 << (uVar9 & 0xff);
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = psVar13[1] << (uVar9 & 0xff);
          psVar13 = psVar13 + 2;
          *psVar13 = *psVar24 << (uVar9 & 0xff);
        } while (iVar8 != 0);
      }
      uVar37 = 0;
      iVar8 = 0x1f;
      puVar14 = puVar7;
      uVar15 = asStack_fa[2];
      do {
        ushort uVar25;
        uVar25 = puVar14[2];
        if ((short)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        uVar37 = uVar15 | uVar37;
        if ((short)uVar25 < 0) {
          uVar25 = -uVar25;
        }
        uVar15 = puVar14[3];
        uVar37 = uVar25 | uVar37;
        iVar8 = iVar8 + -1;
        puVar14 = puVar14 + 2;
      } while (iVar8 != 0);
      uVar15 = uStack_7a;
      if ((short)uStack_7a < 0) {
        uVar15 = -uStack_7a;
      }
      uVar9 = (uint)(short)(uVar15 | uVar37);
      if (uVar9 == 0) {
        sVar17 = 0;
      }
      else if (uVar9 == 0xffffffff) {
        sVar17 = 0xf;
      }
      else {
        if ((int)uVar9 < 0) {
          uVar9 = ~uVar9;
        }
        sVar17 = 0;
        for (; (int)uVar9 < 0x4000; uVar9 = (uint)(short)(uVar9 << 1)) {
          sVar17 = sVar17 + 1;
        }
      }
      uVar9 = (uint)(short)(sVar17 + -1);
      psVar13 = asStack_fa + 2;
      if ((int)uVar9 < 0) {
        uVar9 = (uint)(short)-(sVar17 + -1);
        iVar8 = 0x1f;
        asStack_fa[2] = (short)((int)asStack_fa[2] >> (uVar9 & 0xff));
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = (short)((int)psVar13[1] >> (uVar9 & 0xff));
          psVar13 = psVar13 + 2;
          *psVar13 = (short)((int)*psVar24 >> (uVar9 & 0xff));
        } while (iVar8 != 0);
      }
      else {
        iVar8 = 0x1f;
        asStack_fa[2] = asStack_fa[2] << (uVar9 & 0xff);
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = psVar13[1] << (uVar9 & 0xff);
          psVar13 = psVar13 + 2;
          *psVar13 = *psVar24 << (uVar9 & 0xff);
        } while (iVar8 != 0);
      }
      sub_main_001AB574(puVar18);
      sub_main_001AB574(puVar7);
      iVar8 = 0x20;
      uVar9 = (uint)(short)(sVar6 + sVar16 + -6);
      bVar41 = (int)uVar9 < 0;
      if (bVar41) {
        uVar9 = -uVar9;
      }
      uVar10 = (uint)(short)(sVar17 + -7);
      psVar13 = asStack_30a;
      psVar24 = asStack_30a;
      if (bVar41) {
        do {
          psVar13 = psVar24 + 2;
          iVar8 = iVar8 + -1;
          psVar24[1] = psVar24[1] << ((int)(short)uVar9 & 0xffU);
          psVar24 = psVar24 + 2;
          *psVar24 = *psVar13 << ((int)(short)uVar9 & 0xffU);
        } while (iVar8 != 0);
      }
      else {
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = (short)((int)psVar13[1] >> (uVar9 & 0xff));
          psVar13 = psVar13 + 2;
          *psVar13 = (short)((int)*psVar24 >> (uVar9 & 0xff));
        } while (iVar8 != 0);
      }
      bVar41 = (int)uVar10 < 0;
      if (bVar41) {
        uVar10 = -uVar10;
      }
      iVar8 = 0x20;
      psVar13 = asStack_fa;
      psVar24 = asStack_fa;
      if (bVar41) {
        do {
          psVar13 = psVar24 + 2;
          iVar8 = iVar8 + -1;
          psVar24[1] = psVar24[1] << ((int)(short)uVar10 & 0xffU);
          psVar24 = psVar24 + 2;
          *psVar24 = *psVar13 << ((int)(short)uVar10 & 0xffU);
        } while (iVar8 != 0);
      }
      else {
        do {
          psVar24 = psVar13 + 2;
          iVar8 = iVar8 + -1;
          psVar13[1] = (short)((int)psVar13[1] >> (uVar10 & 0xff));
          psVar13 = psVar13 + 2;
          *psVar13 = (short)((int)*psVar24 >> (uVar10 & 0xff));
        } while (iVar8 != 0);
      }
      uStack_350 = 0x1f;
      puVar14 = puStack_58;
      puVar32 = puStack_54;
      puVar28 = &uStack_28a;
      puVar12 = (undefined2 *)(param_6 + iStack_33c * 2);
      psVar13 = data_005EAB00;
      do {
        ushort *puVar27;
        psVar24 = psVar13;
        iVar8 = (int)puVar14 - (int)puVar32 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        iVar33 = iVar29;
        if (iVar29 < 7) {
          iVar33 = iVar8;
        }
        iVar8 = iVar29 + -7;
        if (6 >= iVar29) {
          iVar8 = iVar33;
        }
        if (iVar8 < 0 == (6 < iVar29 && SBORROW4(iVar29,7))) {
          sub_main_00301034(puVar14 + -6,puVar32 + -6,0xe);
          puVar31 = puVar32 + -7;
          puVar27 = puVar14 + -7;
        }
        else {
          uVar9 = 6;
          do {
            puVar31 = puVar32 + -1;
            uVar9 = (uint)(short)((short)uVar9 + -1);
            puVar27 = puVar14 + -1;
            *puVar14 = *puVar32;
            puVar14 = puVar27;
            puVar32 = puVar31;
          } while (uVar9 < 0x80000000);
        }
        puVar34 = puVar28 + -1;
        iVar29 = 0;
        iVar8 = 0;
        *puVar27 = *puVar28;
        iVar33 = 4;
        puVar32 = puVar31 + -1;
        puVar14 = puVar27 + -1;
        psVar13 = psVar24 + -1;
        do {
          puVar28 = puVar14 + 1;
          psVar11 = psVar13 + 1;
          puVar14 = puVar14 + 2;
          psVar13 = psVar13 + 2;
          iVar33 = iVar33 + -1;
          iVar29 = (int)(short)*puVar28 * (int)*psVar11 + iVar29;
          iVar8 = (int)(short)*puVar14 * (int)*psVar13 + iVar8;
        } while (iVar33 != 0);
        uStack_350 = (uint)(short)((short)uStack_350 + -1);
        puVar30 = puVar12 + 1;
        *puVar12 = (short)(iVar29 + iVar8 >> 0xf);
        puVar14 = puVar27 + -1;
        puVar28 = puVar34;
        puVar12 = puVar30;
        psVar13 = psVar24 + 8;
      } while (uStack_350 < 0x80000000);
      psVar24 = psVar24 + 7;
      uStack_350 = 0x1f;
      do {
        ushort *puVar27;
        iVar8 = (int)puVar14 - (int)puVar32 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        iVar33 = iVar29;
        if (iVar29 < 7) {
          iVar33 = iVar8;
        }
        iVar8 = iVar29 + -7;
        if (6 >= iVar29) {
          iVar8 = iVar33;
        }
        if (iVar8 < 0 == (6 < iVar29 && SBORROW4(iVar29,7))) {
          sub_main_00301034(puVar14 + -6,puVar32 + -6,0xe);
          puVar27 = puVar32 + -7;
          puVar28 = puVar14 + -7;
        }
        else {
          uVar9 = 6;
          do {
            puVar27 = puVar32 + -1;
            uVar9 = (uint)(short)((short)uVar9 + -1);
            puVar28 = puVar14 + -1;
            *puVar14 = *puVar32;
            puVar14 = puVar28;
            puVar32 = puVar27;
          } while (uVar9 < 0x80000000);
        }
        iVar29 = 0;
        iVar8 = 0;
        *puVar28 = *puVar34;
        iVar33 = 4;
        puVar32 = puVar27 + -1;
        puVar14 = puVar28 + -1;
        psVar13 = psVar24 + 1;
        do {
          puVar27 = puVar14 + 1;
          psVar11 = psVar13 + -1;
          puVar14 = puVar14 + 2;
          psVar13 = psVar13 + -2;
          iVar33 = iVar33 + -1;
          iVar29 = (int)(short)*puVar27 * (int)*psVar11 + iVar29;
          iVar8 = (int)(short)*puVar14 * (int)*psVar13 + iVar8;
        } while (iVar33 != 0);
        psVar24 = psVar24 + -8;
        uStack_350 = (uint)(short)((short)uStack_350 + -1);
        *puVar30 = (short)(iVar29 + iVar8 >> 0xf);
        puVar14 = puVar28 + -1;
        puVar34 = puVar34 + -1;
        puVar30 = puVar30 + 1;
      } while (uStack_350 < 0x80000000);
      uStack_350 = 0x1f;
      puVar14 = puStack_50;
      puVar32 = puStack_4c;
      puVar28 = &uStack_7a;
      puVar12 = (undefined2 *)((u8 *)iStack_34_p + iStack_33c * 2 + 0x1ed4);
      psVar13 = data_005EAB00;
      do {
        ushort *puVar27;
        psVar24 = psVar13;
        iVar8 = (int)puVar14 - (int)puVar32 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        iVar33 = iVar29;
        if (iVar29 < 7) {
          iVar33 = iVar8;
        }
        iVar8 = iVar29 + -7;
        if (6 >= iVar29) {
          iVar8 = iVar33;
        }
        if (iVar8 < 0 == (6 < iVar29 && SBORROW4(iVar29,7))) {
          sub_main_00301034(puVar14 + -6,puVar32 + -6,0xe);
          puVar31 = puVar32 + -7;
          puVar27 = puVar14 + -7;
        }
        else {
          uVar9 = 6;
          do {
            puVar31 = puVar32 + -1;
            uVar9 = (uint)(short)((short)uVar9 + -1);
            puVar27 = puVar14 + -1;
            *puVar14 = *puVar32;
            puVar14 = puVar27;
            puVar32 = puVar31;
          } while (uVar9 < 0x80000000);
        }
        puVar34 = puVar28 + -1;
        iVar29 = 0;
        iVar8 = 0;
        *puVar27 = *puVar28;
        iVar33 = 4;
        puVar32 = puVar31 + -1;
        puVar14 = puVar27 + -1;
        psVar13 = psVar24 + -1;
        do {
          puVar28 = puVar14 + 1;
          psVar11 = psVar13 + 1;
          puVar14 = puVar14 + 2;
          psVar13 = psVar13 + 2;
          iVar33 = iVar33 + -1;
          iVar29 = (int)(short)*puVar28 * (int)*psVar11 + iVar29;
          iVar8 = (int)(short)*puVar14 * (int)*psVar13 + iVar8;
        } while (iVar33 != 0);
        uStack_350 = (uint)(short)((short)uStack_350 + -1);
        puVar30 = puVar12 + 1;
        *puVar12 = (short)(iVar29 + iVar8 >> 0xf);
        puVar14 = puVar27 + -1;
        puVar28 = puVar34;
        puVar12 = puVar30;
        psVar13 = psVar24 + 8;
      } while (uStack_350 < 0x80000000);
      psVar24 = psVar24 + 7;
      uStack_350 = 0x1f;
      do {
        ushort *puVar27;
        iVar8 = (int)puVar14 - (int)puVar32 >> 1;
        iVar29 = iVar8;
        if (iVar8 < 0) {
          iVar29 = -iVar8;
        }
        iVar33 = iVar29;
        if (iVar29 < 7) {
          iVar33 = iVar8;
        }
        iVar8 = iVar29 + -7;
        if (6 >= iVar29) {
          iVar8 = iVar33;
        }
        if (iVar8 < 0 == (6 < iVar29 && SBORROW4(iVar29,7))) {
          sub_main_00301034(puVar14 + -6,puVar32 + -6,0xe);
          puVar27 = puVar32 + -7;
          puVar28 = puVar14 + -7;
        }
        else {
          uVar9 = 6;
          do {
            puVar27 = puVar32 + -1;
            uVar9 = (uint)(short)((short)uVar9 + -1);
            puVar28 = puVar14 + -1;
            *puVar14 = *puVar32;
            puVar14 = puVar28;
            puVar32 = puVar27;
          } while (uVar9 < 0x80000000);
        }
        iVar29 = 0;
        iVar8 = 0;
        *puVar28 = *puVar34;
        iVar33 = 4;
        puVar32 = puVar27 + -1;
        puVar14 = puVar28 + -1;
        psVar13 = psVar24 + 1;
        do {
          puVar27 = puVar14 + 1;
          psVar11 = psVar13 + -1;
          puVar14 = puVar14 + 2;
          psVar13 = psVar13 + -2;
          iVar33 = iVar33 + -1;
          iVar29 = (int)(short)*puVar27 * (int)*psVar11 + iVar29;
          iVar8 = (int)(short)*puVar14 * (int)*psVar13 + iVar8;
        } while (iVar33 != 0);
        psVar24 = psVar24 + -8;
        uStack_350 = (uint)(short)((short)uStack_350 + -1);
        *puVar30 = (short)(iVar29 + iVar8 >> 0xf);
        puVar14 = puVar28 + -1;
        puVar34 = puVar34 + -1;
        puVar30 = puVar30 + 1;
      } while (uStack_350 < 0x80000000);
      iStack_33c = (int)(short)((short)iStack_33c + 0x40);
    } while (iStack_33c < param_7);
  }
  return;
}

