//! 0x001A8D10 sub_main_001A8D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_001ACFAC(short *param_1);
extern "C" void sub_main_001AD4A8(short *param_1);
extern "C" short sub_main_0030093C(...);
extern "C" int sub_main_00301034(...);
extern short data_001A9CB0[];
extern undefined4 data_001A9CB4;
extern u32 data_001A9CB8[];
extern uint data_001A9CBC;
extern u32 data_001A9CC0[];
extern int data_001A9CC4;
extern "C" void sub_main_001A8D10(u8 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6, int param_7)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined4 uVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  short *psVar29;
  uint *puVar30;
  ushort *puVar31;
  ushort uVar32;
  short sVar33;
  ushort *puVar34;
  undefined4 *puVar35;
  short *psVar36;
  uint uVar37;
  ushort uVar38;
  undefined2 *puVar39;
  int iVar40;
  short *psVar41;
  ushort *puVar42;
  ushort *puVar43;
  ushort *puVar44;
  ushort *puVar45;
  short *psVar46;
  ushort *puVar47;
  ushort uVar48;
  int iVar49;
  int iVar50;
  short *psVar51;
  undefined2 *puVar52;
  short *psVar53;
  uint *puVar54;
  short sVar55;
  int iVar56;
  short *psVar57;
  int iStack_33c;
  short *psStack_320;
  undefined2 *puStack_31c;
  uint uStack_318;
  short *psStack_310;
  short *psStack_30c;
  short asStack_308 [64];
  short asStack_288 [66];
  undefined2 uStack_204;
  short sStack_202;
  ushort auStack_200 [63];
  ushort uStack_182;
  ushort uStack_180;
  undefined2 uStack_17e;
  int iStack_17c;
  short *psStack_178;
  int iStack_174;
  int iStack_170;
  short *psStack_16c;
  ushort *puStack_168;
  undefined2 uStack_162;
  short asStack_160 [32];
  short asStack_120 [32];
  short asStack_e0 [65];
  ushort uStack_5e;
  ushort uStack_5c;
  ushort *puStack_58;
  ushort *puStack_54;
  int iStack_50;
  u8 *iStack_4c;
  u8 *iStack_48;
  u8 *iStack_44;
  u8 *iStack_40;
  u8 *iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_7 < 0) {
LAB_001a924c:
    iStack_50 = 1;
    iVar25 = 3;
  }
  else {
    if (param_7 < 5) {
      if (param_7 == 0) goto LAB_001a924c;
    }
    else {
      param_7 = 4;
    }
    iVar25 = 2;
    iStack_50 = param_7;
  }
  puVar34 = (ushort *)(asStack_e0 + 2);
  iStack_33c = 0;
  if (0 < param_6) {
    iStack_4c = param_1 + 0x118a;
    iStack_48 = param_1 + 0x1186;
    iStack_44 = param_1 + 0x1316;
    iStack_40 = param_1 + 0x1312;
    puStack_58 = (ushort *)(param_1 + 0xffe);
    puStack_54 = (ushort *)(param_1 + 0xffc);
    iStack_34 = param_1;
    iStack_30 = param_2;
    iStack_2c = param_3;
    iStack_28 = param_4;
    do {
      iStack_17c = 0;
      psStack_30c = (short *)(iStack_30 + iStack_33c * 2);
      psStack_310 = data_001A9CB0;
      psVar41 = psStack_310;
      psStack_178 = (short *)(iStack_2c + iStack_33c * 2);
      puStack_168 = (ushort *)(iStack_28 + iStack_33c * 2);
      do {
        psStack_310 = psVar41;
        psVar36 = (short *)(param_1 + iStack_17c * 0x10);
        iVar26 = 7;
        psVar41 = psVar36 + 6;
        psVar46 = psVar36 + 0x207;
        psVar53 = psVar36 + 0x406;
        psVar29 = psVar36 + 0x407;
        psVar51 = psVar36 + 7;
        psVar57 = psVar36 + 0x206;
        do {
          iVar26 = iVar26 + -1;
          *psVar51 = *psVar41;
          *psVar46 = *psVar57;
          *psVar29 = *psVar53;
          psVar41 = psVar41 + -1;
          psVar46 = psVar46 + -1;
          psVar53 = psVar53 + -1;
          psVar29 = psVar29 + -1;
          psVar51 = psVar51 + -1;
          psVar57 = psVar57 + -1;
        } while (iVar26 != 0);
        *psVar36 = *psStack_30c >> 1;
        iVar26 = 0;
        psStack_30c = psStack_30c + 1;
        psVar57 = psStack_178 + 1;
        psVar36[0x200] = *psStack_178 >> 1;
        psVar51 = (short *)(puStack_168 + 1);
        iVar56 = 0;
        iVar49 = 0;
        iVar40 = 8;
        psVar36[0x400] = *puStack_168;
        psVar41 = psStack_310;
        psVar46 = psVar36 + 0x407;
        psVar53 = psVar36 + 0x207;
        psVar29 = psVar36 + 7;
        do {
          sVar33 = *psVar41;
          iVar40 = iVar40 + -1;
          iVar26 = (int)*psVar29 * (int)sVar33 + iVar26;
          iVar56 = (int)*psVar53 * (int)sVar33 + iVar56;
          iVar49 = (int)*psVar46 * (int)sVar33 + iVar49;
          psVar41 = psVar41 + 1;
          psVar46 = psVar46 + -1;
          psVar53 = psVar53 + -1;
          psVar29 = psVar29 + -1;
        } while (iVar40 != 0);
        iVar40 = 0x3f - iStack_17c;
        iVar50 = (int)(short)((short)iStack_17c + 1);
        asStack_160[iVar40] = (short)(iVar26 >> 0xf);
        asStack_308[iVar40] = (short)(iVar56 >> 0xf);
        auStack_200[iVar40] = (ushort)(iVar49 >> 0xf);
        psVar41 = psStack_310 + 8;
        iStack_17c = iVar50;
        psStack_178 = psVar57;
        puStack_168 = (ushort *)psVar51;
      } while (iVar50 < 0x20);
      iStack_17c = 0x20;
      psStack_310 = psStack_310 + 7;
      do {
        psVar36 = (short *)(param_1 + iStack_17c * 0x10);
        iVar26 = 7;
        psVar41 = psVar36 + 6;
        psVar46 = psVar36 + 0x207;
        psVar53 = psVar36 + 0x406;
        psVar29 = psVar36 + 0x407;
        psVar51 = psVar36 + 7;
        psVar57 = psVar36 + 0x206;
        do {
          iVar26 = iVar26 + -1;
          *psVar51 = *psVar41;
          *psVar46 = *psVar57;
          *psVar29 = *psVar53;
          psVar41 = psVar41 + -1;
          psVar46 = psVar46 + -1;
          psVar53 = psVar53 + -1;
          psVar29 = psVar29 + -1;
          psVar51 = psVar51 + -1;
          psVar57 = psVar57 + -1;
        } while (iVar26 != 0);
        *psVar36 = *psStack_30c >> 1;
        iVar26 = 0;
        psStack_30c = psStack_30c + 1;
        psVar57 = psStack_178 + 1;
        psVar36[0x200] = *psStack_178 >> 1;
        psVar51 = (short *)(puStack_168 + 1);
        iVar56 = 0;
        iVar49 = 0;
        iVar40 = 8;
        psVar36[0x400] = *puStack_168;
        psVar41 = psStack_310;
        psVar46 = psVar36 + 0x407;
        psVar53 = psVar36 + 0x207;
        psVar29 = psVar36 + 7;
        do {
          sVar33 = *psVar41;
          iVar40 = iVar40 + -1;
          iVar26 = (int)*psVar29 * (int)sVar33 + iVar26;
          iVar56 = (int)*psVar53 * (int)sVar33 + iVar56;
          iVar49 = (int)*psVar46 * (int)sVar33 + iVar49;
          psVar41 = psVar41 + -1;
          psVar46 = psVar46 + -1;
          psVar53 = psVar53 + -1;
          psVar29 = psVar29 + -1;
        } while (iVar40 != 0);
        iVar40 = 0x3f - iStack_17c;
        iVar50 = (int)(short)((short)iStack_17c + 1);
        asStack_160[iVar40] = (short)(iVar26 >> 0xf);
        asStack_308[iVar40] = (short)(iVar56 >> 0xf);
        auStack_200[iVar40] = (ushort)(iVar49 >> 0xf);
        psStack_310 = psStack_310 + -8;
        iStack_17c = iVar50;
        psStack_178 = psVar57;
        puStack_168 = (ushort *)psVar51;
      } while (iVar50 < 0x40);
      iVar26 = 0x1f;
      puVar31 = auStack_200;
      uVar48 = auStack_200[0];
      uVar32 = auStack_200[1];
      if ((short)auStack_200[0] < 0) {
        uVar48 = -auStack_200[0];
      }
      do {
        uVar38 = puVar31[2];
        if ((short)uVar32 < 0) {
          uVar32 = -uVar32;
        }
        if ((short)uVar38 < 0) {
          uVar38 = -uVar38;
        }
        puVar45 = puVar31 + 3;
        uVar48 = uVar38 | uVar32 | uVar48;
        iVar26 = iVar26 + -1;
        puVar31 = puVar31 + 2;
        uVar32 = *puVar45;
      } while (iVar26 != 0);
      uVar32 = uStack_182;
      if ((short)uStack_182 < 0) {
        uVar32 = -uStack_182;
      }
      uVar27 = (uint)(short)(uVar32 | uVar48);
      if (uVar27 == 0) {
        sVar33 = 0;
      }
      else if (uVar27 == 0xffffffff) {
        sVar33 = 0xf;
      }
      else {
        if ((int)uVar27 < 0) {
          uVar27 = ~uVar27;
        }
        sVar33 = 0;
        for (; (int)uVar27 < 0x4000; uVar27 = (uint)(short)(uVar27 << 1)) {
          sVar33 = sVar33 + 1;
        }
      }
      iVar26 = 0x20;
      uVar27 = (uint)(short)(sVar33 + -1);
      psVar41 = &sStack_202;
      psVar46 = &sStack_202;
      if ((int)uVar27 < 0) {
        uVar27 = (uint)(short)-(sVar33 + -1);
        do {
          psVar41 = psVar46 + 2;
          iVar26 = iVar26 + -1;
          psVar46[1] = (short)((int)psVar46[1] >> (uVar27 & 0xff));
          psVar46 = psVar46 + 2;
          *psVar46 = (short)((int)*psVar41 >> (uVar27 & 0xff));
        } while (iVar26 != 0);
      }
      else {
        do {
          psVar46 = psVar41 + 2;
          iVar26 = iVar26 + -1;
          psVar41[1] = psVar41[1] << (uVar27 & 0xff);
          psVar41 = psVar41 + 2;
          *psVar41 = *psVar46 << (uVar27 & 0xff);
        } while (iVar26 != 0);
      }
      uVar27 = (uint)sVar33;
      sub_main_001ACFAC(asStack_160);
      sub_main_001ACFAC(asStack_308);
      sub_main_001ACFAC(auStack_200);
      asStack_e0[0] = asStack_160[1];
      asStack_288[0] = asStack_308[1];
      asStack_160[1] = 0;
      iVar40 = 0;
      asStack_308[1] = 0;
      asStack_e0[1] = 0;
      asStack_288[1] = 0;
      uStack_180 = auStack_200[1];
      uStack_17e = 0;
      auStack_200[1] = 0;
      iVar49 = 0;
      iVar26 = 0;
      do {
        puVar52 = (undefined2 *)(iStack_48 + iVar40 * 2);
        puVar39 = (undefined2 *)(iStack_4c + iVar40 * 2);
        iVar49 = iVar49 + 1;
        *puVar39 = *puVar52;
        iVar40 = iVar40 + -6;
        puVar39[-1] = puVar52[-1];
        puVar39[-2] = puVar52[-2];
        puVar39[-3] = puVar52[-3];
        puVar39[-4] = asStack_e0[iVar26 + 1];
        puVar39[-5] = asStack_e0[iVar26];
        iVar26 = iVar26 + -2;
      } while (iVar49 < 0x21);
      iVar40 = 0;
      iVar49 = 0;
      iVar26 = 0;
      do {
        puVar52 = (undefined2 *)(iStack_40 + iVar40 * 2);
        puVar39 = (undefined2 *)(iStack_44 + iVar40 * 2);
        iVar49 = iVar49 + 1;
        *puVar39 = *puVar52;
        iVar40 = iVar40 + -6;
        puVar39[-1] = puVar52[-1];
        puVar39[-2] = puVar52[-2];
        puVar39[-3] = puVar52[-3];
        puVar39[-4] = asStack_288[iVar26 + 1];
        puVar39[-5] = asStack_288[iVar26];
        iVar26 = iVar26 + -2;
      } while (iVar49 < 0x21);
      iStack_174 = uVar27 + 3;
      uVar28 = uVar27 + 1;
      iVar26 = 1;
      do {
        iVar49 = param_1 + iVar26 * 0xc;
        iVar56 = param_1 + iVar26 * 0x18;
        psVar53 = (short *)(iVar56 + 0x1318);
        psVar41 = (short *)(iVar49 + 0x118c);
        sVar11 = (short)*(undefined4 *)(iVar49 + 0x1000);
        sVar5 = (short)((uint)*(undefined4 *)psVar53 >> 0x10);
        sVar24 = (short)*(undefined4 *)psVar53;
        sVar17 = (short)((uint)*(undefined4 *)(iVar49 + 0x1000) >> 0x10);
        sVar12 = (short)*(undefined4 *)psVar41;
        sVar6 = (short)((uint)*(undefined4 *)(iVar56 + 0x131c) >> 0x10);
        sVar55 = (short)*(undefined4 *)(iVar56 + 0x131c);
        sVar18 = (short)((uint)*(undefined4 *)psVar41 >> 0x10);
        sVar13 = (short)*(undefined4 *)(iVar49 + 0x1004);
        sVar7 = (short)((uint)*(undefined4 *)(iVar56 + 0x1320) >> 0x10);
        sVar1 = (short)*(undefined4 *)(iVar56 + 0x1320);
        sVar19 = (short)((uint)*(undefined4 *)(iVar49 + 0x1004) >> 0x10);
        sVar14 = (short)*(undefined4 *)(iVar49 + 0x1190);
        sVar8 = (short)((uint)*(undefined4 *)(iVar56 + 0x1324) >> 0x10);
        sVar2 = (short)*(undefined4 *)(iVar56 + 0x1324);
        sVar20 = (short)((uint)*(undefined4 *)(iVar49 + 0x1190) >> 0x10);
        sVar15 = (short)*(undefined4 *)(iVar49 + 0x1008);
        sVar9 = (short)((uint)*(undefined4 *)(iVar56 + 0x1328) >> 0x10);
        sVar3 = (short)*(undefined4 *)(iVar56 + 0x1328);
        sVar21 = (short)((uint)*(undefined4 *)(iVar49 + 0x1008) >> 0x10);
        sVar16 = (short)*(undefined4 *)(iVar49 + 0x1194);
        sVar10 = (short)((uint)*(undefined4 *)(iVar56 + 0x132c) >> 0x10);
        sVar4 = (short)*(undefined4 *)(iVar56 + 0x132c);
        sVar22 = (short)((uint)*(undefined4 *)(iVar49 + 0x1194) >> 0x10);
        iVar50 = (int)sVar4 * (int)sVar22 +
                 (int)sVar10 * (int)sVar16 +
                 (int)sVar3 * (int)sVar21 +
                 (int)sVar9 * (int)sVar15 +
                 (int)sVar2 * (int)sVar20 +
                 (int)sVar8 * (int)sVar14 +
                 (int)sVar1 * (int)sVar19 +
                 (int)sVar7 * (int)sVar13 +
                 (int)sVar55 * (int)sVar18 +
                 (int)sVar6 * (int)sVar12 + (int)sVar24 * (int)sVar17 + (int)sVar5 * (int)sVar11;
        iVar40 = ((int)sVar4 * (int)sVar16 +
                 (((int)sVar3 * (int)sVar15 +
                  (((int)sVar2 * (int)sVar14 +
                   (((int)sVar1 * (int)sVar13 +
                    (((int)sVar55 * (int)sVar12 +
                     ((int)sVar24 * (int)sVar11 - (int)sVar5 * (int)sVar17)) -
                    (int)sVar6 * (int)sVar18)) - (int)sVar7 * (int)sVar19)) -
                  (int)sVar8 * (int)sVar20)) - (int)sVar9 * (int)sVar21)) -
                 (int)sVar10 * (int)sVar22;
        puVar45 = auStack_200 + iVar26 * 2;
        asStack_288[iVar26 * 2 + 2] = (short)(iVar40 >> 0xf);
        asStack_288[iVar26 * 2 + 3] = (short)(iVar50 >> 0xf);
        uVar48 = auStack_200[iVar26 * 2 + 1];
        puVar31 = puVar34 + iVar26 * 2;
        *puVar31 = (ushort)((uint)*puVar45 * 0x10000 - (iVar40 << (uVar28 & 0xff)) >> 0x10);
        psVar46 = (short *)(iVar49 + 0x1000);
        asStack_e0[iVar26 * 2 + 3] =
             (short)((uint)uVar48 * 0x10000 - (iVar50 << (uVar28 & 0xff)) >> 0x10);
        if (iVar26 + -0x11 < 0) {
          uVar37 = 2;
          puVar35 = (undefined4 *)(param_1 + iVar26 * 4 + 0x1630);
          psVar29 = psVar41;
          psVar51 = asStack_160;
          do {
            psVar57 = psVar46 + 1;
            uVar37 = (uint)(short)((short)uVar37 + -1);
            *psVar51 = (short)((int)(short)((uint)*puVar35 >> 0x10) * (int)*psVar46 >> 0xf);
            psVar46 = psVar46 + 2;
            psVar51[1] = (short)(-((int)(short)((uint)*puVar35 >> 0x10) * (int)*psVar57) >> 0xf);
            psVar57 = psVar29 + 1;
            psVar36 = psVar51 + 3;
            psVar51[2] = (short)((int)(short)((uint)*puVar35 >> 0x10) * (int)*psVar29 >> 0xf);
            psVar29 = psVar29 + 2;
            psVar51 = psVar51 + 4;
            *psVar36 = (short)(-((int)(short)((uint)*puVar35 >> 0x10) * (int)*psVar57) >> 0xf);
          } while (uVar37 < 0x80000000);
        }
        else {
          asStack_160[0] = *psVar46;
          asStack_160[1] = -*(short *)(iVar49 + 0x1002);
          asStack_160[2] = *psVar41;
          asStack_160[3] = -*(short *)(iVar49 + 0x118e);
          asStack_160[4] = *(short *)(iVar49 + 0x1004);
          asStack_160[5] = -*(short *)(iVar49 + 0x1006);
          asStack_160[6] = *(short *)(iVar49 + 0x1190);
          asStack_160[7] = -*(short *)(iVar49 + 0x1192);
          asStack_160[8] = *(short *)(iVar49 + 0x1008);
          psVar46 = (short *)(iVar49 + 0x100c);
          asStack_160[9] = -*(short *)(iVar49 + 0x100a);
          asStack_160[10] = *(short *)(iVar49 + 0x1194);
          psVar29 = (short *)(iVar49 + 0x1198);
          asStack_160[0xb] = -*(short *)(iVar49 + 0x1196);
        }
        iVar50 = ((int)psVar29[-2] * (int)asStack_160[10] +
                 (((int)psVar46[-2] * (int)asStack_160[8] +
                  (((int)psVar29[-4] * (int)asStack_160[6] +
                   (((int)psVar46[-4] * (int)asStack_160[4] +
                    (((int)psVar29[-6] * (int)asStack_160[2] +
                     ((int)psVar46[-6] * (int)asStack_160[0] -
                     (int)psVar46[-5] * (int)asStack_160[1])) -
                    (int)psVar29[-5] * (int)asStack_160[3])) -
                   (int)psVar46[-3] * (int)asStack_160[5])) - (int)psVar29[-3] * (int)asStack_160[7]
                  )) - (int)psVar46[-1] * (int)asStack_160[9])) -
                 (int)psVar29[-1] * (int)asStack_160[0xb];
        iVar40 = iVar50 >> 4;
        iVar50 = (iVar50 >> 0x13) + 1;
        if (iVar50 < 0) {
          iVar50 = -iVar50;
        }
        psStack_178 = asStack_288 + iVar26 * 2 + 2;
        iStack_170 = iVar49;
        psStack_16c = psVar41;
        puStack_168 = puVar45;
        sVar24 = sub_main_0030093C(data_001A9CB4,(int)(short)iVar50);
        puVar39 = &uStack_162;
        iVar49 = 6;
        do {
          psVar41 = puVar39 + 2;
          iVar49 = iVar49 + -1;
          puVar39[1] = (short)((int)(short)puVar39[1] * (int)sVar24 >> 0xf);
          puVar39 = puVar39 + 2;
          *puVar39 = (short)((int)*psVar41 * (int)sVar24 >> 0xf);
        } while (iVar49 != 0);
        iVar49 = 6;
        psVar46 = asStack_160 + 1;
        psVar41 = psVar53;
        do {
          uVar48 = *puVar31;
          sVar24 = *psVar46;
          sVar55 = asStack_e0[iVar26 * 2 + 3];
          sVar1 = psVar46[-1];
          iVar49 = iVar49 + -1;
          *psVar41 = *psVar41 +
                     (short)(((int)sVar1 * (int)(short)uVar48 - (int)sVar24 * (int)sVar55 >>
                             ((int)(short)iStack_174 & 0xffU)) + 1 >> 1);
          psVar46 = psVar46 + 2;
          psVar41[1] = psVar41[1] +
                       (short)(((int)sVar1 * (int)sVar55 + (int)sVar24 * (int)(short)uVar48 >>
                               ((int)(short)iStack_174 & 0xffU)) + 1 >> 1);
          psVar41 = psVar41 + 2;
        } while (iVar49 != 0);
        if (iVar26 + -0x11 < 0) {
          if (iVar40 < 0) {
            iVar40 = -iVar40;
          }
          puVar54 = (uint *)(param_1 + iVar26 * 4 + 0x1630);
          uVar37 = *puVar54;
          sVar24 = (short)(uVar37 >> 0x10);
          if (iVar40 + -3000 < 1) {
            if ((int)(uVar37 + 0xc0000001) < 0) {
              *puVar54 = (int)sVar24 * (int)(short)data_001A9CC0 * 4 +
                         ((int)((uVar37 & 0xffff) * data_001A9CC0) >> 0xe);
            }
          }
          else {
            uVar37 = (int)sVar24 * (int)(short)data_001A9CB8 * 2 +
                     ((int)((uVar37 & 0xffff) * data_001A9CB8) >> 0xf);
            if ((int)uVar37 < (int)data_001A9CBC) {
              uVar37 = data_001A9CBC;
            }
            *puVar54 = uVar37;
          }
        }
        uVar23 = data_001A9CB4;
        sVar11 = (short)*(undefined4 *)(iStack_170 + 0x1000);
        sVar5 = (short)((uint)*(undefined4 *)psVar53 >> 0x10);
        sVar24 = (short)*(undefined4 *)psVar53;
        sVar17 = (short)((uint)*(undefined4 *)(iStack_170 + 0x1000) >> 0x10);
        sVar12 = (short)*(undefined4 *)psStack_16c;
        sVar6 = (short)((uint)*(undefined4 *)(iVar56 + 0x131c) >> 0x10);
        sVar55 = (short)*(undefined4 *)(iVar56 + 0x131c);
        sVar18 = (short)((uint)*(undefined4 *)psStack_16c >> 0x10);
        sVar13 = (short)*(undefined4 *)(iStack_170 + 0x1004);
        sVar7 = (short)((uint)*(undefined4 *)(iVar56 + 0x1320) >> 0x10);
        sVar1 = (short)*(undefined4 *)(iVar56 + 0x1320);
        sVar19 = (short)((uint)*(undefined4 *)(iStack_170 + 0x1004) >> 0x10);
        sVar14 = (short)*(undefined4 *)(psStack_16c + 2);
        sVar8 = (short)((uint)*(undefined4 *)(iVar56 + 0x1324) >> 0x10);
        sVar2 = (short)*(undefined4 *)(iVar56 + 0x1324);
        sVar20 = (short)((uint)*(undefined4 *)(psStack_16c + 2) >> 0x10);
        sVar15 = (short)*(undefined4 *)(iStack_170 + 0x1008);
        sVar9 = (short)((uint)*(undefined4 *)(iVar56 + 0x1328) >> 0x10);
        sVar3 = (short)*(undefined4 *)(iVar56 + 0x1328);
        sVar21 = (short)((uint)*(undefined4 *)(iStack_170 + 0x1008) >> 0x10);
        sVar16 = (short)*(undefined4 *)(psStack_16c + 4);
        sVar10 = (short)((uint)*(undefined4 *)(iVar56 + 0x132c) >> 0x10);
        sVar4 = (short)*(undefined4 *)(iVar56 + 0x132c);
        sVar22 = (short)((uint)*(undefined4 *)(psStack_16c + 4) >> 0x10);
        iVar40 = (int)sVar4 * (int)sVar22 +
                 (int)sVar10 * (int)sVar16 +
                 (int)sVar3 * (int)sVar21 +
                 (int)sVar9 * (int)sVar15 +
                 (int)sVar2 * (int)sVar20 +
                 (int)sVar8 * (int)sVar14 +
                 (int)sVar1 * (int)sVar19 +
                 (int)sVar7 * (int)sVar13 +
                 (int)sVar55 * (int)sVar18 +
                 (int)sVar6 * (int)sVar12 + (int)sVar24 * (int)sVar17 + (int)sVar5 * (int)sVar11;
        iVar49 = ((int)sVar4 * (int)sVar16 +
                 (((int)sVar3 * (int)sVar15 +
                  (((int)sVar2 * (int)sVar14 +
                   (((int)sVar1 * (int)sVar13 +
                    (((int)sVar55 * (int)sVar12 +
                     ((int)sVar24 * (int)sVar11 - (int)sVar5 * (int)sVar17)) -
                    (int)sVar6 * (int)sVar18)) - (int)sVar7 * (int)sVar19)) -
                  (int)sVar8 * (int)sVar20)) - (int)sVar9 * (int)sVar21)) -
                 (int)sVar10 * (int)sVar22;
        *psStack_178 = (short)(iVar49 >> 0xf);
        iVar56 = (int)(short)((short)iVar26 + 1);
        psStack_178[1] = (short)(iVar40 >> 0xf);
        uVar48 = puStack_168[1];
        *puVar31 = (ushort)((uint)*puStack_168 * 0x10000 - (iVar49 << (uVar28 & 0xff)) >> 0x10);
        asStack_e0[iVar26 * 2 + 3] =
             (short)((uint)uVar48 * 0x10000 - (iVar40 << (uVar28 & 0xff)) >> 0x10);
        iVar26 = iVar56;
      } while (iVar56 < 0x21);
      iVar40 = 0;
      iVar26 = 0;
      do {
        iVar49 = param_1 + iVar40 * 2;
        iVar56 = (short)((int)*(short *)(iVar49 + 0x17be) * (int)(short)data_001A9CC4 >> 0xf) +
                 0x2666;
        if (iVar56 < 0x8000) {
          *(short *)(iVar49 + 0x17be) = (short)iVar56;
        }
        else {
          *(short *)(iVar49 + 0x17be) = (short)uVar23;
        }
        iVar56 = param_1 + iVar40 * 4;
        puVar54 = (uint *)(iVar56 + 0x16b8);
        uVar28 = *puVar54;
        if ((int)uVar27 < 0) {
          sVar55 = asStack_e0[iVar26 + 4] << ((int)-sVar33 & 0xffU);
          sVar24 = asStack_e0[iVar26 + 5] << ((int)-sVar33 & 0xffU);
        }
        else {
          sVar55 = (short)((int)asStack_e0[iVar26 + 4] >> (uVar27 & 0xff));
          sVar24 = (short)((int)asStack_e0[iVar26 + 5] >> (uVar27 & 0xff));
        }
        puVar30 = (uint *)(iVar56 + 0x173c);
        uVar28 = (int)((int)sVar24 * (int)sVar24 + (int)sVar55 * (int)sVar55 +
                      ((int)uVar28 >> 0x10) * 0xe + ((uVar28 & 0xffff) * 7 >> 0xf)) >> 3;
        *puVar54 = uVar28;
        uVar37 = *puVar30;
        uVar37 = (int)(((int)uVar37 >> 0x10) * 0xe + ((uVar37 & 0xffff) * 7 >> 0xf) +
                      (int)asStack_288[iVar26 + 5] * (int)asStack_288[iVar26 + 5] +
                      (int)asStack_288[iVar26 + 4] * (int)asStack_288[iVar26 + 4]) >> 3;
        *puVar30 = uVar37;
        if ((int)uVar28 < (int)uVar37) {
          *(short *)(iVar49 + 0x17be) =
               (short)((int)*(short *)(iVar49 + 0x17be) * (int)(short)iStack_50 >> iVar25);
        }
        iVar40 = iVar40 + 1;
        asStack_e0[iVar26 + 4] =
             (short)((int)asStack_e0[iVar26 + 4] * (int)*(short *)(iVar49 + 0x17be) >> 0xf);
        asStack_e0[iVar26 + 5] =
             (short)((int)asStack_e0[iVar26 + 5] * (int)*(short *)(iVar49 + 0x17be) >> 0xf);
        iVar26 = iVar26 + 2;
      } while (iVar40 < 0xe);
      uVar48 = 0;
      asStack_e0[2] = 0;
      asStack_288[2] = 0;
      asStack_288[3] = uStack_204;
      iVar26 = 0x1f;
      puVar31 = puVar34;
      uVar32 = uStack_5c;
      do {
        uVar38 = puVar31[2];
        if ((short)uVar32 < 0) {
          uVar32 = -uVar32;
        }
        uVar48 = uVar32 | uVar48;
        if ((short)uVar38 < 0) {
          uVar38 = -uVar38;
        }
        uVar32 = puVar31[3];
        uVar48 = uVar48 | uVar38;
        iVar26 = iVar26 + -1;
        puVar31 = puVar31 + 2;
      } while (iVar26 != 0);
      uVar32 = uStack_5e;
      if ((short)uStack_5e < 0) {
        uVar32 = -uStack_5e;
      }
      uVar27 = (uint)(short)(uVar32 | uVar48);
      if (uVar27 == 0) {
        sVar24 = 0;
      }
      else if (uVar27 == 0xffffffff) {
        sVar24 = 0xf;
      }
      else {
        if ((int)uVar27 < 0) {
          uVar27 = ~uVar27;
        }
        sVar24 = 0;
        for (; (int)uVar27 < 0x4000; uVar27 = (uint)(short)(uVar27 << 1)) {
          sVar24 = sVar24 + 1;
        }
      }
      sVar24 = sVar24 + -1;
      uVar27 = (uint)sVar24;
      psVar41 = asStack_e0 + 3;
      if ((int)uVar27 < 0) {
        uVar27 = (uint)-sVar24;
        iVar26 = 0x1f;
        asStack_e0[3] = (short)((int)(short)uStack_5c >> (uVar27 & 0xff));
        do {
          psVar46 = psVar41 + 2;
          iVar26 = iVar26 + -1;
          psVar41[1] = (short)((int)psVar41[1] >> (uVar27 & 0xff));
          psVar41 = psVar41 + 2;
          *psVar41 = (short)((int)*psVar46 >> (uVar27 & 0xff));
        } while (iVar26 != 0);
      }
      else {
        iVar26 = 0x1f;
        asStack_e0[3] = uStack_5c << (uVar27 & 0xff);
        do {
          psVar46 = psVar41 + 2;
          iVar26 = iVar26 + -1;
          psVar41[1] = psVar41[1] << (uVar27 & 0xff);
          psVar41 = psVar41 + 2;
          *psVar41 = *psVar46 << (uVar27 & 0xff);
        } while (iVar26 != 0);
      }
      sub_main_001AD4A8(puVar34);
      iVar26 = 0x20;
      sVar33 = sVar24 + sVar33 + -6;
      uVar27 = (uint)sVar33;
      psVar41 = asStack_e0 + 1;
      psVar46 = asStack_e0 + 1;
      if ((int)uVar27 < 0) {
        uVar27 = (uint)-sVar33;
        do {
          psVar41 = psVar46 + 2;
          iVar26 = iVar26 + -1;
          psVar46[1] = psVar46[1] << (uVar27 & 0xff);
          psVar46 = psVar46 + 2;
          *psVar46 = *psVar41 << (uVar27 & 0xff);
        } while (iVar26 != 0);
      }
      else {
        do {
          psVar46 = psVar41 + 2;
          iVar26 = iVar26 + -1;
          psVar41[1] = (short)((int)psVar41[1] >> (uVar27 & 0xff));
          psVar41 = psVar41 + 2;
          *psVar41 = (short)((int)*psVar46 >> (uVar27 & 0xff));
        } while (iVar26 != 0);
      }
      uStack_318 = 0x1f;
      psStack_320 = data_001A9CB0;
      puStack_31c = (undefined2 *)(param_5 + iStack_33c * 2);
      puVar31 = puStack_58;
      puVar45 = puStack_54;
      puVar43 = &uStack_5e;
      psVar41 = psStack_320;
      do {
        psStack_320 = psVar41;
        iVar26 = (int)puVar31 - (int)puVar45 >> 1;
        iVar40 = iVar26;
        if (iVar26 < 0) {
          iVar40 = -iVar26;
        }
        iVar49 = iVar40;
        if (iVar40 < 7) {
          iVar49 = iVar26;
        }
        iVar26 = iVar40 + -7;
        if (6 >= iVar40) {
          iVar26 = iVar49;
        }
        if (iVar26 < 0 == (6 < iVar40 && SBORROW4(iVar40,7))) {
          sub_main_00301034(puVar31 + -6,puVar45 + -6,0xe);
          puVar44 = puVar45 + -7;
          puVar42 = puVar31 + -7;
        }
        else {
          uVar27 = 6;
          do {
            puVar44 = puVar45 + -1;
            uVar27 = (uint)(short)((short)uVar27 + -1);
            puVar42 = puVar31 + -1;
            *puVar31 = *puVar45;
            puVar31 = puVar42;
            puVar45 = puVar44;
          } while (uVar27 < 0x80000000);
        }
        puVar47 = puVar43 + -1;
        iVar40 = 0;
        iVar26 = 0;
        *puVar42 = *puVar43;
        iVar49 = 4;
        puVar45 = puVar44 + -1;
        puVar31 = puVar42 + -1;
        psVar41 = psStack_320 + -1;
        do {
          puVar43 = puVar31 + 1;
          psVar46 = psVar41 + 1;
          puVar31 = puVar31 + 2;
          psVar41 = psVar41 + 2;
          iVar49 = iVar49 + -1;
          iVar40 = (int)(short)*puVar43 * (int)*psVar46 + iVar40;
          iVar26 = (int)(short)*puVar31 * (int)*psVar41 + iVar26;
        } while (iVar49 != 0);
        puVar31 = puVar42 + -1;
        uStack_318 = (uint)(short)((short)uStack_318 + -1);
        *puStack_31c = (short)(iVar40 + iVar26 >> 0xf);
        puStack_31c = puStack_31c + 1;
        puVar43 = puVar47;
        psVar41 = psStack_320 + 8;
      } while (uStack_318 < 0x80000000);
      uStack_318 = 0x1f;
      psStack_320 = psStack_320 + 7;
      do {
        iVar26 = (int)puVar31 - (int)puVar45 >> 1;
        iVar40 = iVar26;
        if (iVar26 < 0) {
          iVar40 = -iVar26;
        }
        iVar49 = iVar40;
        if (iVar40 < 7) {
          iVar49 = iVar26;
        }
        iVar26 = iVar40 + -7;
        if (6 >= iVar40) {
          iVar26 = iVar49;
        }
        if (iVar26 < 0 == (6 < iVar40 && SBORROW4(iVar40,7))) {
          sub_main_00301034(puVar31 + -6,puVar45 + -6,0xe);
          puVar42 = puVar45 + -7;
          puVar43 = puVar31 + -7;
        }
        else {
          uVar27 = 6;
          do {
            puVar42 = puVar45 + -1;
            uVar27 = (uint)(short)((short)uVar27 + -1);
            puVar43 = puVar31 + -1;
            *puVar31 = *puVar45;
            puVar31 = puVar43;
            puVar45 = puVar42;
          } while (uVar27 < 0x80000000);
        }
        iVar40 = 0;
        iVar26 = 0;
        *puVar43 = *puVar47;
        iVar49 = 4;
        puVar45 = puVar42 + -1;
        puVar31 = puVar43 + -1;
        psVar41 = psStack_320 + 1;
        do {
          puVar42 = puVar31 + 1;
          psVar46 = psVar41 + -1;
          puVar31 = puVar31 + 2;
          psVar41 = psVar41 + -2;
          iVar49 = iVar49 + -1;
          iVar40 = (int)(short)*puVar42 * (int)*psVar46 + iVar40;
          iVar26 = (int)(short)*puVar31 * (int)*psVar41 + iVar26;
        } while (iVar49 != 0);
        puVar31 = puVar43 + -1;
        uStack_318 = (uint)(short)((short)uStack_318 + -1);
        *puStack_31c = (short)(iVar40 + iVar26 >> 0xf);
        psStack_320 = psStack_320 + -8;
        puStack_31c = puStack_31c + 1;
        puVar47 = puVar47 + -1;
      } while (uStack_318 < 0x80000000);
      iStack_33c = (int)(short)((short)iStack_33c + 0x40);
    } while (iStack_33c < param_6);
  }
  return;
}

