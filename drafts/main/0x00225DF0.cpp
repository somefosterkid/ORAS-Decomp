//! 0x00225DF0 sub_main_00225DF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_00170C48(uint *);
extern "C" undefined4 *sub_main_00173254(int);
extern "C" undefined4 * sub_main_0017328C(void*);
extern "C" void sub_main_00178848(uint *);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017E9BC(void);
extern "C" ulonglong sub_main_0017EA10(void);
extern "C" undefined4 sub_main_0018A734(uint *, int);
extern "C" int sub_main_00214CB4(u8 *, uint *, int *, int);
extern "C" bool sub_main_00214EF4(u8 *, uint *);
extern "C" uint sub_main_00225A94(u8 *, int);
extern "C" int *sub_main_00225B90(int, int, uint *);
extern "C" int sub_main_003031FE(...);
extern "C" void sub_main_004AAF1C(uint *, int);
extern "C" undefined4 sub_main_0052B818(uint *, uint *);
extern "C" undefined4 sub_main_0052B888(uint *, int);
extern "C" void sub_main_0055CB7C(char * *, int, int, char *, uint *);
extern uint data_002268C4;
extern uint data_002268C8;
extern int data_002268CC;
extern int data_002268D0;
extern uint * data_002268D4;
extern undefined4 data_002268D8;
extern "C" undefined4 sub_main_00225DF0(u8 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  uint uVar13;
  uint xo_r1_01;
  ulonglong xo_r1_02_64;
  code *pcVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  bool bVar22;
  undefined8 uVar23;
  char *pcStack_270;
  char *pcStack_26c;
  ushort auStack_260 [4];
  uint uStack_258;
  undefined4 uStack_254; undefined4 *uStack_254_p;
  char *pcStack_250;
  int iStack_24c;
  uint uStack_248;
  int iStack_244;
  uint uStack_240;
  int iStack_23c;
  uint uStack_238;
  undefined4 *puStack_234;
  char *pcStack_230;
  int iStack_22c;
  uint uStack_228;
  int iStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  int iStack_214;
  int iStack_210;
  int iStack_20c;
  int iStack_208;
  int iStack_204;
  uint uStack_200;
  undefined4 uStack_1fc;
  char *pcStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  char *pcStack_1b8;
  int iStack_1b4;
  uint uStack_1b0;
  int iStack_1ac;
  uint uStack_1a8;
  int iStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  uint uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  uint uStack_13c;
  int iStack_138;
  char *pcStack_130;
  undefined1 uStack_12c;
  uint uStack_58;
  undefined4 *puStack_54;
  char *pcStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_34; u8 *iStack_34_p;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  
  iStack_34_p = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  piStack_28 = param_4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x28))(*(int **)(param_1 + 0xb0));
  uVar1 = data_002268C4;
  pcStack_230 = (char *)param_4[0x36];
  uVar6 = uVar5;
  if (pcStack_230 != (char *)0x0) {
    uVar6 = *(uint *)(pcStack_230 + 0x10);
  }
  if (pcStack_230 == (char *)0x0 || uVar6 < 0xd) {
    return 0;
  }
  uStack_258 = data_002268C4;
  uStack_254_p = (undefined4 *)0x200;
  pcStack_250 = (char *)0x0;
  sub_main_00173254(auStack_178);
  uStack_238 = data_002268C8;
  piVar12 = (int *)(pcStack_230 + 4);
  do {
    bVar22 = (bool)((void)(piVar12), 1);
  } while (!bVar22);
  *piVar12 = *piVar12 + 1;
  puStack_234 = (undefined4 *)((uint)puStack_234 & 0xffffff00);
  iStack_22c = 0;
  sub_main_0052B818(&uStack_238,&uStack_228);
  sub_main_0052B888(&uStack_238,auStack_260);
  pcStack_250 = (char *)(uStack_228 << 0x18 | (uStack_228 >> 8 & 0xff) << 0x10 |
                         (uStack_228 >> 0x10 & 0xff) << 8 | uStack_228 >> 0x18);
  uStack_254 = (undefined4 *)
               ((u32)(auStack_260[0] << 8 | auStack_260[0] >> 8) << 16 | (u32)(u16)((undefined2)uStack_254));
  uStack_168 = 0;
  uStack_160 = 0;
  sub_main_001797F0(auStack_178,
                    *(int *)(pcStack_230 + 0x18) + *(int *)(pcStack_230 + 0xc) + iStack_22c,
                    *(int *)(pcStack_230 + 0x10) - iStack_22c,0xffffffff);
  sub_main_00170C48(&uStack_238);
  uVar23 = ((ulonglong)(xo_r1) << 32 | (ulonglong)(u32)(iStack_140));
  if ((*(ushort *)(param_4 + 0xf) & 0xf) == 2) {
    uStack_238 = uVar1;
    puStack_234 = uStack_254;
    pcStack_230 = pcStack_250;
    iStack_22c = iStack_24c;
    uStack_228 = uStack_248;
    iStack_224 = iStack_244;
    uStack_220 = uStack_240;
    uStack_21c = iStack_23c;
    sub_main_00214CB4(param_1 + 0x80,&uStack_238,param_4 + 0x37,1);
    iVar7 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x24))
                      (*(int **)(param_1 + 0xb0),uStack_30,auStack_178,&uStack_238);
    if (iVar7 == 0) {
      sub_main_00214EF4(param_1 + 0x80,&uStack_238);
      uVar23 = ((ulonglong)(xo_r1_00) << 32 | (ulonglong)(u32)(iStack_140));
      goto LAB_002266ac;
    }
    goto LAB_00226664;
  }
  if ((*(ushort *)(param_4 + 0xf) & 0xf) != 6) goto LAB_002266ac;
  pcStack_50 = (char *)0x0;
  uStack_218 = 0;
  puStack_54 = (undefined4 *)0x200;
  uStack_58 = uVar1;
  uVar6 = (uint)pcStack_250 >> 8;
  uVar20 = (uint)pcStack_250 >> 0x10;
  uVar13 = (uint)pcStack_250 >> 0x18;
  uVar10 = (int)pcStack_250 << 0x18;
  uStack_220 = uVar1;
  uStack_21c = 0x200;
  if (((*(uint *)(data_002268CC + 0x1b8) & 1) == 0) &&
     (iVar7 = sub_main_003031FE(data_002268D0), uVar2 = data_002268D8, puVar18 = data_002268D4,
     iVar7 != 0)) {
    *data_002268D4 = uVar1;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *(undefined1 *)((int)puVar18 + 5) = 2;
    sub_main_0018A734(puVar18,uVar2);
    *(undefined2 *)((int)puVar18 + 6) = 0;
  }
  uVar8 = data_002268D4[2];
  if ((uVar10 | (uVar6 & 0xff) << 0x10 | (uVar20 & 0xff) << 8 | uVar13) ==
      (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18)) {
    uVar13 = *(uint *)(*(int *)(uVar5 + 8) + 0x14);
    uVar4 = ((u16)((ulonglong)(uStack_254) >> 16)) << 8 | ((u16)((ulonglong)(uStack_254) >> 16)) >> 8;
    uVar6 = uVar13;
    uVar20 = *(uint *)(uVar13 + 4);
    while (uVar20 != 0) {
      if (*(ushort *)(uVar20 + 0x10) < uVar4) {
        uVar20 = *(uint *)(uVar20 + 0xc);
      }
      else {
        uVar6 = uVar20;
        uVar20 = *(uint *)(uVar20 + 8);
      }
    }
    if ((uVar6 != uVar13) && (*(ushort *)(uVar6 + 0x10) <= uVar4)) {
      uVar13 = uVar6;
    }
    uVar6 = uVar13;
    if (uVar13 != *(uint *)(*(int *)(uVar5 + 8) + 0x14)) {
      iStack_44 = *(int *)(uVar13 + 0x28);
      uStack_48 = *(uint *)(uVar13 + 0x24);
      iStack_4c = *(int *)(uVar13 + 0x20);
      puStack_54 = *(undefined4 **)(uVar13 + 0x18);
      pcStack_50 = *(char **)(uVar13 + 0x1c);
      uVar6 = *(uint *)(uVar13 + 0x2c);
      iStack_3c = *(int *)(uVar13 + 0x30);
      uStack_40 = uVar6;
    }
    iVar17 = *(int *)(*(int *)(uVar5 + 8) + 0x30);
    iVar7 = iVar17;
    if (*(int *)(iVar17 + 4) != 0) {
      iVar15 = param_4[0x39];
      uVar6 = (uint)*(ushort *)((int)param_4 + 0xe2);
      iVar9 = *(int *)(iVar17 + 4);
      do {
        iVar19 = *(int *)(iVar9 + 0x18);
        bVar22 = *(ushort *)(iVar9 + 0x16) < uVar6;
        if ((int)(iVar19 - (iVar15 + (uint)bVar22)) < 0 ==
            (SBORROW4(iVar19,iVar15) != SBORROW4(iVar19 - iVar15,(uint)bVar22))) {
          iVar19 = *(int *)(iVar9 + 8);
          iVar7 = iVar9;
        }
        else {
          iVar19 = *(int *)(iVar9 + 0xc);
        }
        iVar9 = iVar19;
      } while (iVar19 != 0);
    }
    if (iVar7 == iVar17) {
LAB_00225f50:
      iVar7 = iVar17;
    }
    else {
      uVar20 = (uint)*(ushort *)((int)param_4 + 0xe2);
      uVar13 = (uint)*(ushort *)(iVar7 + 0x16);
      iVar15 = param_4[0x39];
      iVar9 = *(int *)(iVar7 + 0x18);
      uVar6 = uVar20 - uVar13;
      if ((int)(iVar15 - (iVar9 + (uint)(uVar20 < uVar13))) < 0 !=
          (SBORROW4(iVar15,iVar9) != SBORROW4(iVar15 - iVar9,(uint)(uVar20 < uVar13))))
      goto LAB_00225f50;
    }
    if (iVar7 != iVar17) {
      uVar5 = (uint)*(ushort *)(iVar7 + 0x30);
    }
    if (((*(uint *)(data_002268CC + 0x1b8) & 1) == 0) &&
       (iVar7 = sub_main_003031FE(data_002268D0,uVar6), uVar2 = data_002268D8, puVar18 = data_002268D4
       , iVar7 != 0)) {
      *data_002268D4 = uVar1;
      puVar18[1] = 0;
      puVar18[2] = 0;
      *(undefined1 *)((int)puVar18 + 5) = 2;
      sub_main_0018A734(puVar18,uVar2);
      *(undefined2 *)((int)puVar18 + 6) = 0;
    }
    uVar6 = data_002268D4[2];
    uStack_218 = uVar6 & 0xff000000 | (uVar6 >> 0x10 & 0xff) << 0x10 | (uVar6 >> 8 & 0xff) << 8 |
                 uVar6 & 0xff;
    uStack_21c = ((u32)((ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_21c));
    sub_main_004AAF1C(&uStack_58,auStack_158);
    sub_main_004AAF1C(&uStack_220,auStack_158);
    uVar6 = xo_r1_01;
  }
  else {
    puStack_54 = uStack_254;
    pcStack_50 = pcStack_250;
    iStack_4c = iStack_24c;
    uStack_48 = uStack_248;
    iStack_44 = iStack_244;
    uStack_40 = uStack_240;
    iStack_3c = iStack_23c;
    uStack_21c = param_4[0x38];
    uVar6 = param_4[0x39];
    iStack_214 = param_4[0x3a];
    iStack_210 = param_4[0x3b];
    iStack_20c = param_4[0x3c];
    iStack_208 = param_4[0x3d];
    iStack_204 = param_4[0x3e];
    uStack_218 = uVar6;
  }
  iStack_140 = 1;
  if (*(int *)(data_002268CC + 0x10c) != 0) {
    uVar20 = *(uint *)(param_1 + 0x34);
    uVar5 = uVar20;
    if (*(uint *)(uVar20 + 4) != 0) {
      uVar6 = (uint)((u16)((ulonglong)(uStack_254) >> 16));
      uVar13 = *(uint *)(uVar20 + 4);
      do {
        iVar7 = *(int *)(uVar13 + 0x18);
        bVar22 = *(ushort *)(uVar13 + 0x16) < uVar6;
        if (iVar7 - (int)(pcStack_250 + bVar22) < 0 ==
            (SBORROW4(iVar7,(int)pcStack_250) != SBORROW4(iVar7 - (int)pcStack_250,(uint)bVar22))) {
          uVar10 = *(uint *)(uVar13 + 8);
          uVar5 = uVar13;
        }
        else {
          uVar10 = *(uint *)(uVar13 + 0xc);
        }
        uVar13 = uVar10;
      } while (uVar10 != 0);
    }
    if (uVar5 == uVar20) {
LAB_002260b4:
      uVar5 = uVar20;
    }
    else {
      uVar13 = (uint)((u16)((ulonglong)(uStack_254) >> 16));
      uVar10 = (uint)*(ushort *)(uVar5 + 0x16);
      iVar7 = *(int *)(uVar5 + 0x18);
      uVar6 = uVar13 - uVar10;
      if ((int)((int)pcStack_250 - (iVar7 + (uint)(uVar13 < uVar10))) < 0 !=
          (SBORROW4((int)pcStack_250,iVar7) !=
          SBORROW4((int)pcStack_250 - iVar7,(uint)(uVar13 < uVar10)))) goto LAB_002260b4;
    }
    if (uVar5 == uVar20) {
      uVar5 = uVar20;
      if (*(uint *)(uVar20 + 4) != 0) {
        uVar6 = (uint)((u16)((ulonglong)(uStack_21c) >> 16));
        uVar13 = *(uint *)(uVar20 + 4);
        do {
          iVar7 = *(int *)(uVar13 + 0x18);
          bVar22 = *(ushort *)(uVar13 + 0x16) < uVar6;
          if ((int)(iVar7 - (uStack_218 + bVar22)) < 0 ==
              (SBORROW4(iVar7,uStack_218) != SBORROW4(iVar7 - uStack_218,(uint)bVar22))) {
            uVar10 = *(uint *)(uVar13 + 8);
            uVar5 = uVar13;
          }
          else {
            uVar10 = *(uint *)(uVar13 + 0xc);
          }
          uVar13 = uVar10;
        } while (uVar10 != 0);
      }
      if (uVar5 == uVar20) {
LAB_00226128:
        uVar5 = uVar20;
      }
      else {
        uVar13 = (uint)((u16)((ulonglong)(uStack_21c) >> 16));
        uVar10 = (uint)*(ushort *)(uVar5 + 0x16);
        iVar7 = *(int *)(uVar5 + 0x18);
        uVar6 = uVar13 - uVar10;
        if ((int)(uStack_218 - (iVar7 + (uint)(uVar13 < uVar10))) < 0 !=
            (SBORROW4(uStack_218,iVar7) != SBORROW4(uStack_218 - iVar7,(uint)(uVar13 < uVar10))))
        goto LAB_00226128;
      }
      if (uVar5 == uVar20) {
        iStack_138 = param_1 + 0x4c;
        uStack_13c = uVar20 & 0xffffff00 | 1;
        sub_main_0017E9BC();
        sub_main_00178848(&uStack_148);
        iVar7 = data_002268CC;
        uStack_200 = uVar1;
        uStack_1e0 = uVar1;
        uStack_1fc = uStack_254;
        puVar3 = uStack_1fc;
        pcStack_1f8 = pcStack_250;
        iStack_1f4 = iStack_24c;
        uStack_1f0 = uStack_248;
        iStack_1ec = iStack_244;
        uStack_1e8 = uStack_240;
        iStack_1e4 = iStack_23c;
        uStack_1dc = uStack_21c;
        iVar17 = uStack_1dc;
        uStack_1d8 = uStack_218;
        iStack_1d4 = iStack_214;
        iStack_1d0 = iStack_210;
        iStack_1cc = iStack_20c;
        iStack_1c8 = iStack_208;
        iStack_1c4 = iStack_204;
        pcStack_26c = *(char **)(param_1 + 0x18);
        uStack_1fc._2_2_ = (ushort)((uint)uStack_254 >> 0x10);
        uStack_1dc._2_2_ = (ushort)((uint)uStack_21c >> 0x10);
        pcVar16 = pcStack_26c;
        pcVar21 = *(char **)(pcStack_26c + 4);
        while (pcVar21 != (char *)0x0) {
          uVar4 = *(ushort *)(pcVar21 + 0x16);
          iVar9 = *(int *)(pcVar21 + 0x18);
          if ((iVar9 - (int)(pcStack_250 + (uVar4 < ((u16)((ulonglong)(uStack_1fc) >> 16)))) < 0 ==
               (SBORROW4(iVar9,(int)pcStack_250) !=
               SBORROW4(iVar9 - (int)pcStack_250,(uint)(uVar4 < ((u16)((ulonglong)(uStack_1fc) >> 16)))))) &&
             (((int)((int)pcStack_250 - (iVar9 + (uint)(((u16)((ulonglong)(uStack_1fc) >> 16)) < uVar4))) < 0 !=
               (SBORROW4((int)pcStack_250,iVar9) !=
               SBORROW4((int)pcStack_250 - iVar9,(uint)(((u16)((ulonglong)(uStack_1fc) >> 16)) < uVar4))) ||
              (iVar9 = *(int *)(pcVar21 + 0x38),
              (int)(iVar9 - (uStack_218 + (*(ushort *)(pcVar21 + 0x36) < ((u16)((ulonglong)(uStack_1dc) >> 16))))) < 0 ==
              (SBORROW4(iVar9,uStack_218) !=
              SBORROW4(iVar9 - uStack_218,(uint)(*(ushort *)(pcVar21 + 0x36) < ((u16)((ulonglong)(uStack_1dc) >> 16)))))))
             )) {
            pcVar16 = pcVar21;
            pcVar21 = *(char **)(pcVar21 + 8);
          }
          else {
            pcVar21 = *(char **)(pcVar21 + 0xc);
          }
        }
        if (pcVar16 == pcStack_26c) {
LAB_0022625c:
          pcVar16 = pcStack_26c;
        }
        else {
          uVar4 = *(ushort *)(pcVar16 + 0x16);
          iVar9 = *(int *)(pcVar16 + 0x18);
          if (((int)((int)pcStack_250 - (iVar9 + (uint)(((u16)((ulonglong)(uStack_1fc) >> 16)) < uVar4))) < 0 !=
               (SBORROW4((int)pcStack_250,iVar9) !=
               SBORROW4((int)pcStack_250 - iVar9,(uint)(((u16)((ulonglong)(uStack_1fc) >> 16)) < uVar4)))) ||
             ((iVar9 - (int)(pcStack_250 + (uVar4 < ((u16)((ulonglong)(uStack_1fc) >> 16)))) < 0 ==
               (SBORROW4(iVar9,(int)pcStack_250) !=
               SBORROW4(iVar9 - (int)pcStack_250,(uint)(uVar4 < ((u16)((ulonglong)(uStack_1fc) >> 16))))) &&
              (iVar9 = *(int *)(pcVar16 + 0x38),
              (int)(uStack_218 - (iVar9 + (uint)(((u16)((ulonglong)(uStack_1dc) >> 16)) < *(ushort *)(pcVar16 + 0x36)))) <
              0 != (SBORROW4(uStack_218,iVar9) !=
                   SBORROW4(uStack_218 - iVar9,
                            (uint)(((u16)((ulonglong)(uStack_1dc) >> 16)) < *(ushort *)(pcVar16 + 0x36))))))))
          goto LAB_0022625c;
        }
        uStack_1fc = puVar3;
        uStack_1dc = iVar17;
        if (pcVar16 == *(char **)(param_1 + 0x18)) {
          if (*(int *)(data_002268CC + 0x114) == 0) {
LAB_002262ac:
            iVar17 = param_1 + 8;
            uStack_1c0 = uVar1;
            uStack_1bc = uStack_254;
            puVar3 = uStack_1bc;
            pcStack_1b8 = pcStack_250;
            iStack_1b4 = iStack_24c;
            uStack_1b0 = uStack_248;
            iStack_1ac = iStack_244;
            uStack_1a8 = uStack_240;
            iStack_1a4 = iStack_23c;
            uStack_1a0 = uVar1;
            uStack_19c = uStack_21c;
            iVar7 = uStack_19c;
            uStack_198 = uStack_218;
            iStack_194 = iStack_214;
            iStack_190 = iStack_210;
            iStack_18c = iStack_20c;
            iStack_188 = iStack_208;
            iStack_184 = iStack_204;
            uStack_180 = 0;
            uStack_17c = 0;
            pcStack_230 = *(char **)(param_1 + 0x18);
            bVar22 = true;
            uStack_1bc._2_2_ = (ushort)((uint)uStack_254 >> 0x10);
            uStack_19c._2_2_ = (ushort)((uint)uStack_21c >> 0x10);
            pcVar21 = pcStack_230;
            if (*(char **)(pcStack_230 + 4) != (char *)0x0) {
              puStack_234 = &uStack_19c;
              pcVar16 = *(char **)(pcStack_230 + 4);
              do {
                pcVar21 = pcVar16;
                uVar4 = *(ushort *)(pcVar21 + 0x16);
                iVar9 = *(int *)(pcVar21 + 0x18);
                if (((int)((int)pcStack_250 - (iVar9 + (uint)(((u16)((ulonglong)(uStack_1bc) >> 16)) < uVar4))) < 0 ==
                     (SBORROW4((int)pcStack_250,iVar9) !=
                     SBORROW4((int)pcStack_250 - iVar9,(uint)(((u16)((ulonglong)(uStack_1bc) >> 16)) < uVar4)))) &&
                   ((iVar9 - (int)(pcStack_250 + (uVar4 < ((u16)((ulonglong)(uStack_1bc) >> 16)))) < 0 !=
                     (SBORROW4(iVar9,(int)pcStack_250) !=
                     SBORROW4(iVar9 - (int)pcStack_250,(uint)(uVar4 < ((u16)((ulonglong)(uStack_1bc) >> 16))))) ||
                    (iVar9 = *(int *)(pcVar21 + 0x38),
                    (int)(uStack_218 -
                         (iVar9 + (uint)(((u16)((ulonglong)(uStack_19c) >> 16)) < *(ushort *)(pcVar21 + 0x36)))) < 0 ==
                    (SBORROW4(uStack_218,iVar9) !=
                    SBORROW4(uStack_218 - iVar9,
                             (uint)(((u16)((ulonglong)(uStack_19c) >> 16)) < *(ushort *)(pcVar21 + 0x36)))))))) {
                  pcVar16 = *(char **)(pcVar21 + 0xc);
                  bVar22 = false;
                }
                else {
                  pcVar16 = *(char **)(pcVar21 + 8);
                  bVar22 = true;
                }
              } while (pcVar16 != (char *)0x0);
            }
            uStack_1bc = puVar3;
            uStack_19c = iVar7;
            if (*(char *)(param_1 + 0x20) == '\0') {
              pcVar16 = pcVar21;
              if (bVar22) {
                if (pcVar21 == *(char **)(pcStack_230 + 8)) {
                  sub_main_0055CB7C(&pcStack_270,iVar17,0,pcVar21,&uStack_1c0);
                  pcStack_130 = pcStack_270;
                  uStack_12c = 1;
                  pcVar16 = pcStack_270;
                  goto LAB_0022655c;
                }
                if ((*pcVar21 == '\0') && (*(char **)(*(int *)(pcVar21 + 4) + 4) == pcVar21)) {
                  pcVar16 = *(char **)(pcVar21 + 0xc);
                }
                else {
                  pcVar16 = *(char **)(pcVar21 + 8);
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = *(char **)(pcVar21 + 4);
                    pcVar11 = pcVar16;
                    if (pcVar21 == *(char **)(pcVar16 + 8)) {
                      do {
                        pcVar16 = *(char **)(pcVar11 + 4);
                        bVar22 = pcVar11 == *(char **)(pcVar16 + 8);
                        pcVar11 = pcVar16;
                      } while (bVar22);
                    }
                  }
                  else {
                    for (pcVar11 = *(char **)(pcVar16 + 0xc); pcVar11 != (char *)0x0;
                        pcVar11 = *(char **)(pcVar11 + 0xc)) {
                      pcVar16 = pcVar11;
                    }
                  }
                }
              }
              uVar4 = *(ushort *)(pcVar16 + 0x16);
              iVar7 = *(int *)(pcVar16 + 0x18);
              if ((iVar7 - (int)(pcStack_250 + (uVar4 < ((u16)((ulonglong)(uStack_1bc) >> 16)))) < 0 ==
                   (SBORROW4(iVar7,(int)pcStack_250) !=
                   SBORROW4(iVar7 - (int)pcStack_250,(uint)(uVar4 < ((u16)((ulonglong)(uStack_1bc) >> 16)))))) &&
                 (((int)((int)pcStack_250 - (iVar7 + (uint)(((u16)((ulonglong)(uStack_1bc) >> 16)) < uVar4))) < 0 !=
                   (SBORROW4((int)pcStack_250,iVar7) !=
                   SBORROW4((int)pcStack_250 - iVar7,(uint)(((u16)((ulonglong)(uStack_1bc) >> 16)) < uVar4))) ||
                  (iVar7 = *(int *)(pcVar16 + 0x38),
                  (int)(iVar7 - (uStack_218 + (*(ushort *)(pcVar16 + 0x36) < ((u16)((ulonglong)(uStack_19c) >> 16))))) < 0
                  == (SBORROW4(iVar7,uStack_218) !=
                     SBORROW4(iVar7 - uStack_218,
                              (uint)(*(ushort *)(pcVar16 + 0x36) < ((u16)((ulonglong)(uStack_19c) >> 16))))))))) {
                uStack_12c = 0;
                pcStack_130 = pcVar16;
              }
              else {
                sub_main_0055CB7C(&pcStack_270,iVar17,0,pcVar21,&uStack_1c0);
                uStack_12c = 1;
                pcStack_130 = pcStack_270;
                pcVar16 = pcStack_270;
              }
            }
            else {
              sub_main_0055CB7C(&pcStack_270,iVar17,0,pcVar21,&uStack_1c0);
              pcStack_130 = pcStack_270;
              uStack_12c = 1;
              pcVar16 = pcStack_270;
            }
            goto LAB_0022655c;
          }
          uVar5 = sub_main_00225A94(param_1,0);
          uVar6 = *(uint *)(iVar7 + 0x114);
          if (uVar5 < uVar6) goto LAB_002262ac;
          iStack_140 = 0;
        }
        else {
LAB_0022655c:
          *(uint *)(pcVar16 + 0x50) = uStack_148;
          *(undefined4 *)(pcVar16 + 0x54) = uStack_144;
          uVar6 = uStack_148;
        }
        if ((char)uStack_13c != '\0') {
          xo_r1_02_64 = sub_main_0017EA10();
          uVar6 = (u32)(xo_r1_02_64 >> 32);
        }
      }
    }
  }
  uVar23 = ((ulonglong)(uVar6) << 32 | (ulonglong)(u32)(iStack_140));
  if (*(code **)(param_1 + 0xb4) != (code *)0x0) {
    uVar23 = (**(code **)(param_1 + 0xb4))(&uStack_220,&uStack_58,param_4);
  }
  iStack_140 = (int)uVar23;
  if (iStack_140 == 0) {
LAB_002266ac:
    iStack_140 = (int)uVar23;
    sub_main_0017328C(auStack_178,(int)((ulonglong)uVar23 >> 0x20));
    return 0;
  }
  piVar12 = (int *)sub_main_00225B90(auStack_178,2,&uStack_220);
  if (piVar12 != (int *)0x0) {
    if (((*(ushort *)(piVar12 + 0xf) & 0x40) == 0) || (piVar12[0x47] != 0)) {
      piVar12[0x38] = (int)puStack_54;
      piVar12[0x39] = (int)pcStack_50;
      piVar12[0x3a] = iStack_4c;
      piVar12[0x3b] = uStack_48;
      piVar12[0x3c] = iStack_44;
      piVar12[0x3d] = uStack_40;
      piVar12[0x3e] = iStack_3c;
      pcStack_270 = (char *)0x0;
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))
                (*(int **)(param_1 + 0xb0),uStack_30,*(undefined1 *)(param_1 + 4),1,1,piVar12);
      puVar18 = (uint *)(piVar12 + 1);
      do {
        uVar6 = *puVar18 - 1;
        bVar22 = (bool)((void)(puVar18), 1);
      } while (!bVar22);
      *puVar18 = uVar6;
      bVar22 = uVar6 == 0;
      if (bVar22) {
        uVar6 = (uint)*(byte *)(piVar12 + 2);
      }
      if (!bVar22 || uVar6 != 0) goto LAB_00226664;
      *(undefined1 *)(piVar12 + 2) = 1;
      pcVar14 = *(code **)(*piVar12 + 4);
    }
    else {
      pcVar14 = *(code **)(*piVar12 + 4);
    }
    (*pcVar14)(piVar12);
  }
LAB_00226664:
  sub_main_0017328C(auStack_178);
  puVar18 = (uint *)(param_4 + 1);
  do {
    uVar6 = *puVar18 - 1;
    bVar22 = (bool)((void)(puVar18), 1);
  } while (!bVar22);
  *puVar18 = uVar6;
  bVar22 = uVar6 == 0;
  if (bVar22) {
    uVar6 = (uint)*(byte *)(param_4 + 2);
  }
  if (!bVar22 || uVar6 != 0) {
    return 1;
  }
  *(undefined1 *)(param_4 + 2) = 1;
  (**(code **)(*param_4 + 4))(param_4);
  return 1;
}

