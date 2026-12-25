//! DllField:0x000798EC sub_DllField_000798EC
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000920(...);
extern "C" int sub_DllField_000009A8(...);
extern "C" int sub_DllField_00000B70(...);
extern "C" int sub_DllField_00000BF0(int, float *);
extern "C" int sub_DllField_00000EC8(int);
extern "C" int sub_DllField_00000ED0(int, byte *);
extern "C" int sub_DllField_00000ED8(int, byte *);
extern "C" int sub_DllField_00000EE0(...);
extern "C" int sub_DllField_00000EE8(...);
extern "C" int sub_DllField_00000F98(...);
extern "C" int sub_DllField_00001410(int, int, int);
extern "C" int sub_DllField_00001848(int, float *);
extern "C" int sub_DllField_000018C0(int);
extern "C" int sub_DllField_00001918(...);
extern "C" int sub_DllField_00001920(...);
extern "C" int sub_DllField_00001940(int);
extern "C" int sub_DllField_00001948(int);
extern "C" undefined4 sub_DllField_00001AD8(int);
extern "C" int sub_DllField_00001AE0(int);
extern "C" int sub_DllField_00001DE8(int, float *);
extern "C" int sub_DllField_00004108(int, int);
extern "C" int sub_DllField_00004138(...);
extern "C" int sub_DllField_00004140(...);
extern "C" int sub_DllField_00004148(int, float *, undefined4 *);
extern "C" int sub_DllField_00004150(...);
extern "C" int sub_DllField_00004158(int);
extern "C" int sub_DllField_00004160(...);
extern "C" int sub_DllField_00004168(...);
extern "C" int sub_DllField_00004170(...);
extern "C" int sub_DllField_00004178(...);
extern "C" int sub_DllField_00004180(short *);
extern "C" int sub_DllField_00004188(int);
extern "C" int sub_DllField_00004190(int);
extern "C" int sub_DllField_00004198(short *, float *);
extern "C" int sub_DllField_000041A0(int, int);
extern "C" void sub_DllField_0001BC4C(short *param_1,int param_2,int param_3,undefined4 *param_4);
extern "C" void sub_DllField_0001D104(int param_1,undefined4 param_2,undefined4 param_3,int *param_4);
extern "C" void sub_DllField_0001F014(char *param_1,undefined4 param_2,int *param_3);
extern "C" void sub_DllField_000263D8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllField_00028FF8(int param_1);
extern "C" void sub_DllField_0002C6FC(int *param_1);
extern "C" int sub_DllField_00078250(...);
extern "C" void sub_DllField_000891D0(int param_1,int param_2);
extern "C" void sub_DllField_00089264(int param_1);
extern "C" void sub_DllField_000892FC(undefined4 param_1,int param_2);
extern "C" void sub_DllField_00089508(int param_1,int param_2,int param_3);
extern "C" void sub_DllField_0008C560(int param_1,float *param_2,int param_3,uint param_4);
extern "C" void sub_DllField_0008FA40(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_DllField_0009F3F8(int param_1,int param_2);
extern "C" int sub_DllField_000A0004(char *param_1,int param_2,int *param_3);
extern "C" void sub_DllField_000DA5AC(int param_1,undefined4 param_2);
extern int data_DllField_00079DC8;
extern int data_DllField_0007A594;
extern int data_DllField_0007A598;
extern u8 data_DllField_0007A5AC[];
extern "C" void sub_DllField_000798EC(byte *param_1,undefined4 *param_2,uint param_3)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  u32 fpscr = 0;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  longlong lVar26;
  float fVar27;
  float *pfStack_1f8;
  float *pfStack_1f4;
  byte *pbStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  float *pfStack_1e4;
  undefined1 auStack_1e0 [8];
  int iStack_1d8;
  float *pfStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float *pfStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float *pfStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  byte *pbStack_158;
  byte *pbStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  byte *pbStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  byte *pbStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  
  pbStack_30 = param_1;
  puStack_2c = param_2;
  uStack_28 = param_3;
  (**(code **)*param_2)(param_2,&uStack_114);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))(*(int **)(param_1 + 0x34),1);
  sub_DllField_0009F3F8(param_1,auStack_1e0);
  pbVar8 = param_1 + 0xaa0;
  sub_DllField_00000F98(*(undefined4 *)(param_1 + 0xaa0));
  sub_DllField_00004138(*(undefined4 *)pbVar8);
  iVar3 = *(int *)pbVar8;
  pbStack_154 = param_1 + 0x137c;
  pbStack_158 = param_1 + 5000;
  if (*(char *)(iVar3 + 0x140) == '\0') {
    sub_DllField_00000ED0(iVar3,pbStack_154);
    sub_DllField_00000ED8(iVar3,pbStack_158);
  }
  pbStack_130 = param_1 + 0x1394;
  sub_DllField_00000EE0(*(undefined4 *)(param_1 + 0xaa0));
  param_1[0xbc4] = 0xff;
  if (param_1[0x1250] == 0xff) {
    if (param_1[0xe54] == 0xff) {
      if (param_1[0x13ec] == 2) {
        bVar2 = 3;
        goto LAB_00079930;
      }
      if ((*(char *)(*(int *)(param_1 + 0xaa0) + 0xe8) == '\0') &&
         (iVar3 = sub_DllField_00078250(*(int *)(param_1 + 0xaa0) + 0x34c), iVar3 == 0)) {
        param_1[0xbc4] = 0;
      }
    }
    else {
      param_1[0xbc4] = 1;
    }
  }
  else {
    bVar2 = 2;
LAB_00079930:
    param_1[0xbc4] = bVar2;
  }
  if ((param_1[0xbc4] != 0) &&
     (sub_DllField_0008C560
                (*(undefined4 *)(param_1 + 0xaf8),&uStack_114,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x48) + 0x10c)),
     *(short *)(param_1 + 0xb7a) == 2)) {
    pfStack_1f4 = (float *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1c) + 0x120);
    sub_DllField_00004140(pfStack_1f4,&pfStack_18c,*(undefined4 *)(param_1 + 0xaf8));
  }
  bVar2 = param_1[0xbc4];
  if (bVar2 == 0) {
    sub_DllField_0001BC4C(param_1 + 0xbc8,*(undefined4 *)(param_1 + 0xaa0),param_1,puStack_2c);
    if (*(short *)(param_1 + 0xb7a) == 2) {
      sub_DllField_00004140(*(int *)(*(int *)(param_1 + 0x14) + 0x1c) + 0x120,&pfStack_1f8);
    }
  }
  else if (bVar2 == 1) {
    pfStack_1f8 = (float *)(uStack_28 ^ 1);
    sub_DllField_0001D104
              (param_1 + 0xe50,*(undefined4 *)(param_1 + 0xaa0),param_1,
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x48) + 0x164));
  }
  else if (bVar2 == 2) {
    sub_DllField_0001F014(param_1 + 0x1250,*(undefined4 *)(param_1 + 0xaa0),puStack_2c,param_1);
  }
  else {
    if (bVar2 == 3) {
      param_1[0xbc8] = 2;
      param_1[0xbc9] = 0;
      if (param_1[0xe54] != 0xff) {
        param_1[0xe54] = 0;
        param_1[0xe55] = 0;
      }
      if (param_1[0x1250] != 0xff) {
        param_1[0x1250] = 0;
      }
      if (iStack_1d8 == 2) {
        pfStack_1f4 = pfStack_1a8;
        pbStack_1f0 = (byte *)fStack_1a4;
        puStack_1ec = (undefined4 *)fStack_1a0;
        pfStack_18c = pfStack_1b4;
        fStack_188 = fStack_1b0;
        fStack_184 = fStack_1ac;
        (**(code **)(**(int **)(param_1 + 0xaa0) + 0x3c))
                  (*(int **)(param_1 + 0xaa0),&pfStack_1f4,&pfStack_18c);
        sub_DllField_00000EE8(*(undefined4 *)pbVar8);
        sub_DllField_00000F98(*(undefined4 *)pbVar8);
        uVar11 = *(undefined4 *)pbVar8;
      }
      else {
        pfStack_1f4 = pfStack_1b4;
        pbStack_1f0 = (byte *)fStack_1b0;
        puStack_1ec = (undefined4 *)fStack_1ac;
        (**(code **)(**(int **)(param_1 + 0xaa0) + 0x3c))
                  (*(int **)(param_1 + 0xaa0),&pfStack_1f4,&uStack_114);
        sub_DllField_00000EE8(*(undefined4 *)pbVar8);
        sub_DllField_00000F98(*(undefined4 *)pbVar8);
        uVar11 = *(undefined4 *)pbVar8;
      }
      sub_DllField_00004138(uVar11);
    }
    else {
      iVar3 = *(int *)(param_1 + 0xaa0);
      if (*(char *)(iVar3 + 0xe8) == '\0') {
        *(undefined4 *)(iVar3 + 0xb0) = uStack_114;
        *(undefined4 *)(iVar3 + 0xb4) = uStack_110;
        *(undefined4 *)(iVar3 + 0xb8) = uStack_10c;
        if (*(int *)(iVar3 + 0xe4) != 0) {
          *(undefined4 *)(iVar3 + 0xbc) = uStack_114;
          *(undefined4 *)(iVar3 + 0xc0) = uStack_110;
          *(undefined4 *)(iVar3 + 0xc4) = uStack_10c;
          sub_DllField_00089264(iVar3);
        }
        if (*(int *)(iVar3 + 0xf0) != 0) {
          iVar12 = *(int *)(iVar3 + 0xf0) + 0x18;
          iVar10 = sub_DllField_00078250(iVar3 + 0x34c);
          if (iVar10 == 0) {
            sub_DllField_00089508(iVar3,iVar12,param_1);
          }
          else {
            sub_DllField_000891D0(iVar3,iVar12);
          }
        }
      }
      else if (*(char *)(iVar3 + 0xe8) == '\x03') {
        *(undefined4 *)(iVar3 + 0xb8) = uStack_10c;
        *(undefined4 *)(iVar3 + 0xb0) = uStack_114;
        *(undefined4 *)(iVar3 + 0xb4) = uStack_110;
        if (*(int *)(iVar3 + 0xe4) != 0) {
          *(undefined4 *)(iVar3 + 0xc4) = uStack_10c;
          *(undefined4 *)(iVar3 + 0xbc) = uStack_114;
          *(undefined4 *)(iVar3 + 0xc0) = uStack_110;
          sub_DllField_00089264(iVar3);
        }
      }
    }
    sub_DllField_00000EE0(*(undefined4 *)(param_1 + 0xaa0),data_DllField_00079DC8);
  }
  puVar5 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 0x1c) + 0x178);
  *puVar5 = *(undefined4 *)(param_1 + 0xd4c);
  puVar5[1] = *(undefined4 *)(param_1 + 0xd50);
  sub_DllField_0002C6FC(*(int *)(param_1 + 0xaa0) + 0x34c);
  iVar10 = *(int *)pbVar8;
  sub_DllField_00001918(iVar10,&uStack_148,&uStack_13c);
  sub_DllField_00001920(iVar10,&fStack_128);
  sub_DllField_000018C0(iVar10);
  pfStack_1e4 = &fStack_128;
  puStack_1e8 = &uStack_13c;
  puStack_1ec = &uStack_148;
  pfStack_1f8 = &fStack_118;
  pfStack_1f4 = &fStack_108;
  pbStack_1f0 = param_1;
  iVar3 = sub_DllField_00004148(iVar10 + 0x1a4,&fStack_188,&uStack_12c);
  lVar26 = (ulonglong)0x0U << 0x20;
  if (iVar3 != 0) {
    sub_DllField_000892FC(iVar10,&fStack_188);
    sub_DllField_00000EE8(iVar10);
    fVar14 = (float)((ulonglong)lVar26 >> 0x20);
    uVar9 = fpscr & 0xfffffff | (uint)(fStack_118 < fVar14) << 0x1f |
            (uint)(fStack_118 == fVar14) << 0x1e;
    uVar13 = uVar9 | (uint)(((fStack_118) != (fStack_118)) || ((fVar14) != (fVar14))) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
      sub_DllField_00000F98(iVar10);
    }
    fVar14 = (float)((ulonglong)lVar26 >> 0x20);
    uVar9 = uVar13 & 0xfffffff | (uint)(fStack_108 < fVar14) << 0x1f |
            (uint)(fStack_108 == fVar14) << 0x1e;
    fpscr = uVar9 | (uint)(((fStack_108) != (fStack_108)) || ((fVar14) != (fVar14))) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(fpscr >> 0x1c) & 1)) {
      sub_DllField_00004138(iVar10);
    }
  }
  sub_DllField_00001918(*(undefined4 *)(param_1 + 0xaa0),pbStack_154,pbStack_158);
  sub_DllField_00001920(*(undefined4 *)pbVar8,pbStack_130);
  iVar10 = *(int *)pbVar8;
  sub_DllField_00001918(iVar10,&pfStack_18c,&pfStack_1f4);
  iVar3 = 0x3B03126EU;
  fVar14 = SQRT(((float)pfStack_18c - (float)pfStack_1f4) *
                ((float)pfStack_18c - (float)pfStack_1f4) +
                (fStack_188 - (float)pbStack_1f0) * (fStack_188 - (float)pbStack_1f0) +
                (fStack_184 - (float)puStack_1ec) * (fStack_184 - (float)puStack_1ec));
  *(float *)(iVar10 + 0xe0) = fVar14;
  if ((int)fVar14 <= iVar3) {
    sub_DllField_00000330(0, 0, 0);
    fVar14 = 1.999999862e-03f;
    *(float *)(iVar10 + 0xe0) = 1.999999862e-03f;
  }
  sub_DllField_00028FF8(*(undefined4 *)(param_1 + 0xaa0));
  *(undefined1 *)(*(int *)pbVar8 + 0x140) = 0;
  sub_DllField_00004150(*(int *)pbVar8 + 0x144);
  sub_DllField_00004158(*(undefined4 *)(param_1 + 0xafc));
  iVar3 = sub_DllField_00078250(*(int *)pbVar8 + 0x34c);
  if ((iVar3 == 0) && (*(char *)(*(int *)(param_1 + 0xaa0) + 0xe8) == '\0')) {
    if (param_1[0xaba] != 0) {
      iVar3 = *(int *)(param_1 + 0xaac);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xaa4) = iVar3;
        sub_DllField_00004108(iVar3,1);
      }
      goto LAB_00079fcc;
    }
    bVar2 = *param_1;
    if ((bVar2 & 0x78) != 0) {
      if ((bVar2 & 3) == 0) {
        if (bVar2 == 0x10) {
          if (param_1[0x11] == 0) {
            sub_DllField_00004188(*(undefined4 *)(param_1 + 4));
            fVar25 = fVar14;
            sub_DllField_00001AE0(*(undefined4 *)(param_1 + 4));
            fpscr = fpscr & 0xfffffff | (uint)(fVar25 == fVar14) << 0x1e;
            if (((u8)(u32)(fpscr >> 0x1e))) {
              param_1[0x11] = 1;
            }
          }
          else {
            sub_DllField_00004188(*(undefined4 *)(param_1 + 4));
            fVar25 = fVar14;
            sub_DllField_00001AE0(*(undefined4 *)(param_1 + 4));
            fpscr = fpscr & 0xfffffff | (uint)(fVar25 == fVar14) << 0x1e;
            if (((u8)(u32)(fpscr >> 0x1e))) {
              param_1[0x10] = 1;
            }
            else {
              param_1[0x11] = 0;
              param_1[0x10] = 0;
            }
          }
        }
        uVar11 = sub_DllField_00001AD8(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0xaa4) = uVar11;
      }
      else {
        sub_DllField_00000330(0, 0, 0);
      }
      goto LAB_00079fcc;
    }
    if (*(int *)(*(int *)(param_1 + 0xaf8) + 0xb4) != 0) {
      *(int *)(param_1 + 0xaa4) = *(int *)(*(int *)(param_1 + 0xaf8) + 0xb4);
      sub_DllField_000DA5AC(*(undefined4 *)(param_1 + 0xaf8),param_1 + 0xb00);
      goto LAB_00079fcc;
    }
    *(int *)(param_1 + 0xaa4) = *(int *)(param_1 + 0xaa0);
    sub_DllField_00004160(param_1 + 0xb00,*(undefined4 *)(*(int *)(param_1 + 0xaa0) + 0xf4));
    sub_DllField_00004168(param_1 + 0xb00);
    sub_DllField_000018C0(*(undefined4 *)(param_1 + 0xaa0));
    sub_DllField_00004170(param_1 + 0xb00);
    sub_DllField_00004178(param_1 + 0xb00);
    sub_DllField_00004180(param_1 + 0xb00);
    iVar3 = *(int *)(param_1 + 0xaa0);
    cVar1 = *(char *)(iVar3 + 0xe8);
  }
  else {
    *(int *)(param_1 + 0xaa4) = *(int *)(param_1 + 0xaa0);
    sub_DllField_00004160(param_1 + 0xb00,*(undefined4 *)(*(int *)(param_1 + 0xaa0) + 0xf4));
    sub_DllField_00004168(param_1 + 0xb00);
    sub_DllField_000018C0(*(undefined4 *)(param_1 + 0xaa0));
    sub_DllField_00004170(param_1 + 0xb00);
    sub_DllField_00004178(param_1 + 0xb00);
    sub_DllField_00004180(param_1 + 0xb00);
    iVar3 = *(int *)(param_1 + 0xaa0);
    cVar1 = *(char *)(iVar3 + 0xe8);
  }
  if (cVar1 != '\x02') {
    sub_DllField_00004108(iVar3,1);
  }
LAB_00079fcc:
  iVar3 = data_DllField_0007A594;
  fVar14 = (float)((ulonglong)lVar26 >> 0x20);
  if (param_1[0xab8] == 0) {
    uVar9 = 0;
    do {
      sub_DllField_00001410
                (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + uVar9 * 4),
                 *(undefined4 *)(param_1 + 0xaa4));
      fVar14 = (float)((ulonglong)lVar26 >> 0x20);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  if (*(int *)(param_1 + 0xaa4) == 0) {
    sub_DllField_00000420(0, 0, 0);
  }
  bVar2 = sub_DllField_000A0004
                    (param_1 + 0xac8,*(undefined4 *)(param_1 + 0xaa4),
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x48) + 0x10c));
  param_1[0xa91] = bVar2;
  sub_DllField_000263D8(param_1 + 0x13a0,*(undefined4 *)(param_1 + 0xaa0),&uStack_114);
  uVar11 = *(undefined4 *)(param_1 + 0xaa4);
  sub_DllField_00000920(&fStack_f8,data_DllField_0007A598);
  sub_DllField_00000BF0(uVar11,&fStack_164);
  iVar3 = sub_DllField_00004190(uVar11);
  fVar25 = 1.000000000e+00f;
  if (iVar3 == 1) {
    sub_DllField_00001848(uVar11,&fStack_17c);
    sub_DllField_00001920(uVar11,&fStack_108);
    fStack_17c = fStack_164 - fStack_17c;
    fStack_178 = fStack_160 - fStack_178;
    fStack_174 = fStack_15c - fStack_174;
    fStack_d8 = fVar25 / SQRT(fStack_17c * fStack_17c + fStack_178 * fStack_178 +
                              fStack_174 * fStack_174);
    fStack_d0 = fStack_174 * fStack_d8;
    fStack_d4 = fStack_178 * fStack_d8;
    fStack_d8 = fStack_17c * fStack_d8;
    fStack_f8 = fStack_104 * fStack_d0 - fStack_100 * fStack_d4;
    fStack_f0 = fStack_108 * fStack_d4 - fStack_104 * fStack_d8;
    fStack_f4 = fStack_100 * fStack_d8 - fStack_108 * fStack_d0;
    fVar18 = fVar25 / SQRT(fStack_f8 * fStack_f8 + fStack_f4 * fStack_f4 + fStack_f0 * fStack_f0);
    fStack_f0 = fStack_f0 * fVar18;
    fStack_f8 = fStack_f8 * fVar18;
    fStack_f4 = fStack_f4 * fVar18;
    fStack_e8 = fStack_d4 * fStack_f0 - fStack_d0 * fStack_f4;
    fStack_e4 = fStack_d0 * fStack_f8 - fStack_d8 * fStack_f0;
    fStack_e0 = fStack_d8 * fStack_f4 - fStack_d4 * fStack_f8;
    fStack_cc = -(fStack_164 * fStack_d8 + fStack_160 * fStack_d4 + fStack_15c * fStack_d0);
    fStack_ec = -(fStack_164 * fStack_f8 + fStack_160 * fStack_f4 + fStack_15c * fStack_f0);
    fStack_a0 = -(fStack_164 * fStack_e8 + fStack_160 * fStack_e4 + fStack_15c * fStack_e0);
    fStack_dc = fStack_a0;
  }
  else {
    fVar27 = 4.074366379e+01f;
    sub_DllField_00001DE8(uVar11,&fStack_70);
    fVar17 = ABS(fStack_6c * fVar27);
    uVar9 = fpscr & 0xfffffff | (uint)(fVar14 <= fStack_68 * fVar27) << 0x1d;
    fVar15 = ABS(fStack_68 * fVar27);
    for (fVar18 = ABS(fStack_70 * fVar27); 6.553600000e+04f <= (int)fVar18;
        fVar18 = fVar18 - 6.553600000e+04f) {
    }
    for (; 6.553600000e+04f <= (int)fVar17; fVar17 = fVar17 - 6.553600000e+04f) {
    }
    for (; 6.553600000e+04f <= (int)fVar15; fVar15 = fVar15 - 6.553600000e+04f) {
    }
    uVar13 = (u32)(fVar18);
    uVar19 = (u32)(fVar17);
    uVar20 = (u32)(fVar15);
    pfVar6 = (float *)(data_DllField_0007A5AC + (uVar19 & 0xff) * 0x10);
    fVar22 = (float)(u32)(uVar19 & 0xffff);
    fVar21 = (float)(u32)(uVar13 & 0xffff);
    pfVar4 = (float *)(data_DllField_0007A5AC + (uVar20 & 0xff) * 0x10);
    pfVar7 = (float *)(data_DllField_0007A5AC + (uVar13 & 0xff) * 0x10);
    fVar23 = (float)(u32)(uVar20 & 0xffff);
    fVar24 = *pfVar7 + (fVar18 - fVar21) * pfVar7[2];
    fVar16 = *pfVar6 + (fVar17 - fVar22) * pfVar6[2];
    fVar18 = pfVar7[1] + (fVar18 - fVar21) * pfVar7[3];
    fStack_d0 = pfVar6[1] + (fVar17 - fVar22) * pfVar6[3];
    fVar17 = *pfVar4 + (fVar15 - fVar23) * pfVar4[2];
    fVar15 = pfVar4[1] + (fVar15 - fVar23) * pfVar4[3];
    if (fStack_70 * fVar27 < fVar14) {
      fVar24 = -fVar24;
    }
    if (fStack_6c * fVar27 < fVar14) {
      fVar16 = -fVar16;
    }
    if (!((u8)(u32)(uVar9 >> 0x1d))) {
      fVar17 = -fVar17;
    }
    fStack_f8 = fVar15 * fStack_d0;
    fStack_d8 = -fVar16;
    fStack_e8 = fVar17 * fStack_d0;
    fStack_d4 = fVar24 * fStack_d0;
    fStack_d0 = fVar18 * fStack_d0;
    fStack_f0 = fVar24 * fVar17 + fVar18 * fVar15 * fVar16;
    fStack_e4 = fVar18 * fVar15 + fVar24 * fVar17 * fVar16;
    fStack_f4 = fVar24 * fVar15 * fVar16 - fVar18 * fVar17;
    fStack_e0 = fVar18 * fVar17 * fVar16 - fVar24 * fVar15;
    fStack_ec = fStack_164;
    fStack_dc = fStack_160;
    fStack_cc = fStack_15c;
    sub_DllField_000009A8(&fStack_188,&fStack_f8);
    sub_DllField_0008FA40(&fStack_188);
    fStack_74 = (-(fStack_170 * fStack_ec) - fStack_16c * fStack_dc) - fStack_168 * fStack_cc;
    fStack_78 = (-(fStack_17c * fStack_ec) - fStack_178 * fStack_dc) - fStack_174 * fStack_cc;
    fStack_a0 = (-(fStack_188 * fStack_ec) - fStack_184 * fStack_dc) - fStack_180 * fStack_cc;
    fStack_f8 = fStack_188;
    fStack_f4 = fStack_184;
    fStack_f0 = fStack_180;
    fStack_e8 = fStack_17c;
    fStack_e4 = fStack_178;
    fStack_e0 = fStack_174;
    fStack_d8 = fStack_170;
    fStack_d4 = fStack_16c;
    fStack_d0 = fStack_168;
    fStack_ec = fStack_a0;
    fStack_dc = fStack_78;
    fStack_cc = fStack_74;
    fStack_7c = fStack_a0;
  }
  sub_DllField_000018C0(uVar11);
  sub_DllField_00000EC8(uVar11);
  fVar17 = fStack_a0;
  sub_DllField_00001940(uVar11);
  fVar18 = fStack_a0;
  sub_DllField_00001948(uVar11);
  sub_DllField_00000B70(&puStack_1e8,&pfStack_1e4);
  fStack_b4 = (float)pfStack_1e4 / (float)puStack_1e8;
  uStack_90 = 0xBF800000U;
  fVar15 = fVar25 / (fStack_a0 - fVar18);
  fStack_9c = fStack_a0 * fVar18 * fVar15;
  fStack_a0 = fStack_a0 * fVar15;
  fStack_c8 = fStack_b4 / fVar17;
  fStack_c4 = fVar14;
  fStack_c0 = fVar14;
  fStack_bc = fVar14;
  fStack_b8 = fVar14;
  fStack_b0 = fVar14;
  fStack_ac = fVar14;
  fStack_a8 = fVar14;
  fStack_a4 = fVar14;
  fStack_98 = fVar14;
  fStack_94 = fVar14;
  fStack_8c = fVar14;
  sub_DllField_00000920(&pbStack_158,&fStack_f8);
  *(byte **)(param_1 + 0xb80) = pbStack_158;
  *(byte **)(param_1 + 0xb84) = pbStack_154;
  *(undefined4 *)(param_1 + 0xb88) = uStack_150;
  *(undefined4 *)(param_1 + 0xb8c) = uStack_14c;
  *(undefined4 *)(param_1 + 0xb90) = uStack_148;
  *(undefined4 *)(param_1 + 0xb94) = uStack_144;
  *(undefined4 *)(param_1 + 0xb98) = uStack_140;
  *(undefined4 *)(param_1 + 0xb9c) = uStack_13c;
  *(undefined4 *)(param_1 + 0xba0) = uStack_138;
  *(undefined4 *)(param_1 + 0xba4) = uStack_134;
  *(byte **)(param_1 + 0xba8) = pbStack_130;
  *(undefined4 *)(param_1 + 0xbac) = uStack_12c;
  *(float *)(param_1 + 0xbb0) = fVar14;
  *(float *)(param_1 + 0xbb4) = fVar14;
  *(float *)(param_1 + 3000) = fVar14;
  *(float *)(param_1 + 0xbbc) = fVar25;
  fStack_128 = fVar14;
  fStack_124 = fVar14;
  fStack_120 = fVar14;
  fStack_11c = fVar25;
  sub_DllField_00004198(param_1 + 0xb80,&fStack_c8);
  sub_DllField_000041A0(*(undefined4 *)(param_1 + 0xb68),*(undefined4 *)(param_1 + 0xaa4));
  return;
}

