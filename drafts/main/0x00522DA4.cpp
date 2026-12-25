//! 0x00522DA4 sub_main_00522DA4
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
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern u8 data_005231A4[];
extern u32 data_005231A8[];
extern float data_005231AC;
extern float data_005231B0;
extern u32 data_00523740[];
extern int data_00523744;
extern int data_00523748;
extern float data_0052374C;
extern int data_00523750;
extern float data_00523C1C;
extern float data_00523C20;
extern float data_00523C24;
extern float data_00523C28;
extern float data_00524248;
extern float data_0052424C;
extern float data_00524250;
extern float data_00524254;
extern float data_005246F0;
extern float data_005246F4;
extern float data_00524AE4;
extern float data_00524AE8;
extern float data_005251B0;
extern float data_005251B4;
extern float data_005251B8;
extern float data_00525980;
extern float data_00525984;
extern float data_00525988;
extern float data_00526098;
extern float data_0052609C;
extern float data_005260A0;
extern int data_00526BA4;
extern float data_00526BA8;
extern float data_00526BAC;
extern float data_00526BB0;
extern float data_00526BB4;
extern int data_00527318;
extern int data_0052731C;
extern u32 * data_00527320;
extern int data_00527324;
extern float data_005277DC;
extern float data_005277E0;
extern "C" void sub_main_00522DA4(uint param_1,float *param_2,uint param_3,uint param_4,int param_5,int param_6)
{
  uint uVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  byte bVar17;
  int *piVar18;
  int iVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float is_s2;
  int iVar39;
  float fVar40;
  float fVar41;
  float is_s4;
  
  fVar31 = data_005277DC;
  fVar41 = data_00526BAC;
  fVar15 = data_00526BA8;
  fVar30 = data_005231B0;
  fVar34 = data_005231AC;
  if (param_1 == 0xffffffff) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  piVar18 = *(int **)(data_005231A4 + 8);
  puVar9 = (uint *)*data_005231A8;
  iVar6 = *piVar18;
  if ((param_1 & 0x40000) == 0) {
    uVar28 = param_1 & 0x7f;
    uVar26 = 1;
    uVar25 = *(uint *)(*(int *)(iVar6 + 0x1c) + ((param_1 & 0x3ffff) >> 7) * 0xc + 8);
    uVar33 = uVar25;
    if (param_6 != 0) {
      uVar33 = uVar25 << 0x11;
    }
    if (param_6 != 0) {
      uVar26 = (uVar33 >> 0x1e) + 1;
    }
    *puVar9 = *puVar9 | 0x10000;
    if ((uVar25 & 0x400) == 0) {
      iVar14 = *(int *)(iVar6 + 0x2c);
      iVar6 = iVar6 + 0x1b4;
    }
    else {
      iVar14 = *(int *)(iVar6 + 0x1c0);
      iVar6 = iVar6 + 0x348;
    }
    iVar13 = uVar26 * param_4;
    if (0 < iVar13) {
      uVar33 = param_4 & uVar26 & 1;
      if (uVar33 == 1) {
        uVar11 = uVar26 * uVar28 + (uVar25 >> 0x18);
        uVar27 = uVar11 >> 5;
        *(uint *)(iVar6 + uVar27 * 4) = *(uint *)(iVar6 + uVar27 * 4) | 1 << (uVar11 & 0x1f);
      }
      uVar27 = (uint)(uVar33 == 1);
      if (iVar13 - uVar33 != 0 && (int)uVar33 <= iVar13) {
        do {
          uVar33 = uVar33 + 2;
          uVar10 = uVar26 * uVar28 + uVar27 + (uVar25 >> 0x18);
          uVar11 = uVar10 >> 5;
          uVar12 = uVar26 * uVar28 + uVar27 + 1 + (uVar25 >> 0x18);
          uVar1 = uVar12 >> 5;
          *(uint *)(iVar6 + uVar11 * 4) = 1 << (uVar10 & 0x1f) | *(uint *)(iVar6 + uVar11 * 4);
          uVar27 = uVar27 + 2;
          *(uint *)(iVar6 + uVar1 * 4) = *(uint *)(iVar6 + uVar1 * 4) | 1 << (uVar12 & 0x1f);
        } while (iVar13 - uVar33 != 0 && (int)uVar33 <= iVar13);
      }
    }
    if (param_6 != 0) {
      iVar6 = 0;
      if ((int)param_4 < 1) {
        return;
      }
      iVar13 = param_3 - 1;
      do {
        iVar24 = 0;
        if (0 < (int)param_3) {
          iVar19 = uVar28 + iVar6;
          do {
            if (param_5 == 0) {
              iVar22 = 0;
              pfVar4 = param_2 + (iVar6 * param_3 + iVar24) * param_3;
              uVar33 = param_3;
              do {
                fVar34 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                iVar16 = (3 - ((uVar25 & 0x1fff) >> 0xb)) - iVar22;
                uVar33 = uVar33 - 1;
                iVar22 = iVar22 + 1;
                *(float *)(iVar14 + (uVar26 * iVar19 + iVar24 + (uVar25 >> 0x18)) * 0x10 +
                          iVar16 * 4) = fVar34;
              } while (0 < (int)uVar33);
            }
            else {
              if (0 < iVar13) {
                pfVar7 = (float *)(iVar14 + (iVar19 * uVar26 + (uVar25 >> 0x18)) * 0x10 +
                                  ((3 - iVar24) - ((uVar25 & 0x1fff) >> 0xb)) * 4);
                pfVar3 = param_2 + (iVar6 * param_3 + iVar24) * param_3;
                pfVar4 = pfVar3 + -1;
                pfVar8 = pfVar7 + -4;
                if ((param_3 & 1) == 0) {
                  *pfVar7 = *pfVar3;
                  pfVar4 = pfVar3;
                  pfVar8 = pfVar7;
                }
                fVar34 = pfVar4[1];
                for (iVar22 = iVar13 >> 1; iVar22 != 0; iVar22 = iVar22 + -1) {
                  fVar30 = pfVar4[2];
                  pfVar8[4] = fVar34;
                  fVar34 = pfVar4[3];
                  pfVar8 = pfVar8 + 8;
                  *pfVar8 = fVar30;
                  pfVar4 = pfVar4 + 2;
                }
              }
              if (-1 < (int)(param_3 - 1)) {
                *(float *)(iVar14 + (uVar26 * iVar19 + iVar13 + (uVar25 >> 0x18)) * 0x10 +
                          ((3 - iVar24) - ((uVar25 & 0x1fff) >> 0xb)) * 4) =
                     param_2[param_3 * (iVar6 * param_3 + iVar24) + (param_3 - 1)];
              }
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 < (int)param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)param_4);
      return;
    }
    iVar13 = 0;
    iVar6 = 0;
    if ((int)param_4 < 1) {
      return;
    }
    do {
      if (0 < (int)param_3) {
        iVar24 = 0;
        pfVar4 = param_2 + iVar13;
        uVar33 = param_3;
        do {
          fVar34 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          iVar19 = (3 - ((uVar25 & 0x1fff) >> 0xb)) - iVar24;
          uVar33 = uVar33 - 1;
          iVar24 = iVar24 + 1;
          *(float *)(iVar14 + (uVar28 + (uVar25 >> 0x18) + iVar6) * 0x10 + iVar19 * 4) = fVar34;
        } while (uVar33 != 0);
      }
      iVar6 = iVar6 + 1;
      iVar13 = iVar13 + param_3;
    } while (iVar6 < (int)param_4);
    return;
  }
  iVar14 = *(int *)(data_005231A4 + 8);
  uVar33 = (param_1 & 0x3ffff) >> 2;
  if (uVar33 == 100) {
LAB_00526298:
    iVar14 = ((param_1 & 0x3ffff) >> 2) - 0x61;
    fVar15 = *param_2;
    fVar41 = param_2[1];
    fVar34 = param_2[2];
    iVar13 = iVar6 + iVar14 * 0x70;
    *(float *)(iVar13 + 0xa70) = param_2[3];
    *(float *)(iVar13 + 0xa64) = fVar15;
    *(float *)(iVar13 + 0xa68) = fVar41;
    *(float *)(iVar13 + 0xa6c) = fVar34;
    fVar15 = *param_2;
    uVar33 = 0;
    if (ABS(fVar15) != 0.0) {
      uVar33 = ((uint)ABS(fVar15) >> 0x17) - 0x70;
    }
    bVar29 = -1 < (int)uVar33;
    if (bVar29) {
      uVar33 = ((uint)fVar15 & 0x7fffff) >> 0xd | uVar33 << 10;
    }
    fVar41 = param_2[1];
    if (bVar29) {
      uVar33 = uVar33 | ((uint)fVar15 >> 0x1f) << 0xf;
    }
    else {
      uVar33 = ((uint)fVar15 >> 0x1f) << 0xf;
    }
    iVar13 = 0;
    if (ABS(fVar41) != 0.0) {
      iVar13 = ((uint)ABS(fVar41) >> 0x17) - 0x70;
    }
    if (-1 < iVar13) {
      fVar34 = (float)(((uint)fVar41 & 0x7fffff) >> 0xd | iVar13 << 10 |
                      ((uint)fVar41 >> 0x1f) << 0xf);
    }
    iVar24 = iVar14 * 0xb + iVar6;
    uVar28 = iVar14 * 0xb + 0x60;
    if (-1 >= iVar13) {
      fVar34 = (float)(((uint)fVar41 >> 0x1f) << 0xf);
    }
    *(byte *)(iVar24 + 0x486) = *(byte *)(iVar24 + 0x486) | 0xf;
    iVar13 = (int)uVar28 >> 5;
    uVar28 = 1 << (uVar28 & 0x1f);
    iVar19 = *(int *)(data_00526BA4 + 8) + iVar14 * 0x2c;
    if ((char)puVar9[3] == '\0') {
      iVar22 = iVar6 + iVar14 * 0x2c;
      uVar33 = uVar33 | (int)fVar34 << 0x10;
      if (*(uint *)(iVar22 + 0x664) != uVar33) {
        *(uint *)(iVar22 + 0x664) = uVar33;
        iVar13 = iVar6 + iVar13 * 4;
        *(uint *)(iVar13 + 0x7d8) = uVar28 | *(uint *)(iVar13 + 0x7d8);
        *puVar9 = *puVar9 | 0x80000;
      }
    }
    else {
      iVar22 = iVar6 + iVar14 * 0x2c;
      iVar13 = iVar6 + iVar13 * 4;
      *(uint *)(iVar22 + 0x664) = uVar33 | (int)fVar34 << 0x10;
      *(uint *)(iVar13 + 0x7d8) = uVar28 | *(uint *)(iVar13 + 0x7d8);
      *puVar9 = *puVar9 | 0x80000;
      *(uint *)(iVar19 + 0x118c) = ~*(uint *)(iVar22 + 0x664);
    }
    fVar34 = param_2[2];
    iVar13 = 0;
    if (ABS(fVar34) != 0.0) {
      iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
    }
    if (iVar13 < 0) {
      uVar33 = ((uint)fVar34 >> 0x1f) << 0xf;
    }
    else {
      uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | iVar13 << 10 | ((uint)fVar34 >> 0x1f) << 0xf;
    }
    uVar25 = (((param_1 & 0x3ffff) >> 2) - 0x61) * 0xb + 0x61;
    *(byte *)(iVar24 + 0x487) = *(byte *)(iVar24 + 0x487) | 0xf;
    uVar28 = 1 << (uVar25 & 0x1f);
    iVar13 = (int)uVar25 >> 5;
    iVar22 = iVar6 + iVar14 * 0x2c;
    if ((char)puVar9[3] == '\0') {
      if (*(uint *)(iVar22 + 0x668) != uVar33) {
        *(uint *)(iVar22 + 0x668) = uVar33;
        iVar13 = iVar6 + iVar13 * 4;
        *(uint *)(iVar13 + 0x7d8) = uVar28 | *(uint *)(iVar13 + 0x7d8);
        *puVar9 = *puVar9 | 0x80000;
      }
    }
    else {
      iVar13 = iVar6 + iVar13 * 4;
      *(uint *)(iVar22 + 0x668) = uVar33;
      *(uint *)(iVar13 + 0x7d8) = uVar28 | *(uint *)(iVar13 + 0x7d8);
      *puVar9 = *puVar9 | 0x80000;
      *(uint *)(iVar19 + 0x1190) = ~*(uint *)(iVar22 + 0x668);
    }
    *(byte *)(iVar24 + 0x48a) = *(byte *)(iVar24 + 0x48a) | 1;
    uVar28 = (((param_1 & 0x3ffff) >> 2) - 0x61) * 0xb + 100;
    uVar33 = 1 << (uVar28 & 0x1f);
    iVar13 = (int)uVar28 >> 5;
    if ((char)puVar9[3] != '\0') {
      iVar14 = iVar6 + iVar14 * 0x2c;
      iVar6 = iVar6 + iVar13 * 4;
      *(uint *)(iVar14 + 0x674) =
           (uint)(param_2[3] == fVar30) | *(uint *)(iVar14 + 0x674) & 0xfffffffe;
      *(uint *)(iVar6 + 0x7d8) = uVar33 | *(uint *)(iVar6 + 0x7d8);
      *puVar9 = *puVar9 | 0x80000;
      *(uint *)(iVar19 + 0x119c) = ~*(uint *)(iVar14 + 0x674);
      return;
    }
    iVar14 = iVar6 + iVar14 * 0x2c;
    uVar28 = *(uint *)(iVar14 + 0x674);
    if ((uVar28 & 1) != (uint)(param_2[3] == fVar30)) {
      iVar6 = iVar6 + iVar13 * 4;
      *(uint *)(iVar14 + 0x674) = (uint)(param_2[3] == fVar30) | uVar28 & 0xfffffffe;
      *(uint *)(iVar6 + 0x7d8) = uVar33 | *(uint *)(iVar6 + 0x7d8);
      *puVar9 = *puVar9 | 0x80000;
      return;
    }
  }
  else {
    if (99 < uVar33) {
      if (uVar33 == 0xb0) {
LAB_00526a2c:
        iVar14 = ((param_1 & 0x3ffff) >> 2) - 0xa9;
        *(float *)(iVar6 + iVar14 * 0x70 + 0xa88) = *param_2;
        fVar34 = *param_2;
        if (ABS(fVar34) == 0.0) {
          iVar13 = 0;
        }
        else {
          iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
        }
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xb;
        if (-1 < iVar13) {
          uVar33 = uVar33 | iVar13 << 0xc;
        }
        iVar24 = iVar14 * 0xb + iVar6;
        if (-1 < iVar13) {
          uVar33 = uVar33 | ((uint)fVar34 >> 0x1f) << 0x13;
        }
        else {
          uVar33 = ((uint)fVar34 >> 0x1f) << 0x13;
        }
        uVar25 = iVar14 * 0xb + 0x66;
        uVar28 = 1 << (uVar25 & 0x1f);
        *(byte *)(iVar24 + 0x48c) = *(byte *)(iVar24 + 0x48c) | 7;
        iVar13 = (int)uVar25 >> 5;
        iVar24 = iVar6 + iVar14 * 0x2c;
        if ((char)puVar9[3] == '\0') {
          uVar25 = *(uint *)(iVar24 + 0x67c);
          if ((uVar25 & 0xfffff) == (uVar33 & 0xfffff)) {
            return;
          }
          iVar6 = iVar6 + iVar13 * 4;
          *(uint *)(iVar24 + 0x67c) = uVar33 & 0xfffff | uVar25 & 0xfff00000;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
          *puVar9 = *puVar9 | 0x80000;
          return;
        }
        iVar6 = iVar6 + iVar13 * 4;
        *(uint *)(iVar24 + 0x67c) = *(uint *)(iVar24 + 0x67c) & 0xfff00000 | uVar33 & 0xfffff;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
        *puVar9 = *puVar9 | 0x80000;
        piVar18[iVar14 * 0xb + 0x469] = ~*(uint *)(iVar24 + 0x67c);
        return;
      }
      if (0xaf < uVar33) {
        if (uVar33 == 0x114) {
LAB_00526cc4:
          iVar13 = (int)*param_2;
          iVar14 = data_00527318 + ((param_1 & 0x3ffff) >> 2);
          if (iVar13 == 1) {
            iVar13 = 0;
          }
          else if (iVar13 == 2) {
            iVar13 = 1;
          }
          else {
            if (iVar13 != 4) {
              return;
            }
            iVar13 = 2;
          }
          iVar24 = iVar14 * 5 + iVar6;
          uVar28 = iVar14 * 5 + 0x36;
          *(byte *)(iVar24 + 0x45c) = *(byte *)(iVar24 + 0x45c) | 4;
          uVar33 = 1 << (uVar28 & 0x1f);
          iVar24 = (int)uVar28 >> 5;
          if ((char)puVar9[3] == '\0') {
            puVar5 = (uint *)(iVar6 + iVar14 * 0x14 + 0x5bc);
            uVar28 = *puVar5;
            if ((uVar28 & 0x30000) == iVar13 * 0x10000) {
              return;
            }
            iVar6 = iVar6 + iVar24 * 4;
            *puVar5 = iVar13 * 0x10000 | uVar28 & 0xfffcffff;
            *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar33;
            *puVar9 = *puVar9 | 0x80000;
            return;
          }
          iVar19 = iVar6 + iVar14 * 0x14;
          iVar6 = iVar6 + iVar24 * 4;
          *(uint *)(iVar19 + 0x5bc) = iVar13 << 0x10 | *(uint *)(iVar19 + 0x5bc) & 0xfffcffff;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar33;
          *puVar9 = *puVar9 | 0x80000;
          piVar18[iVar14 * 5 + 0x439] = ~*(uint *)(iVar19 + 0x5bc);
          return;
        }
        if (0x113 < uVar33) {
          switch(uVar33) {
          case 0x115:
          case 0x116:
          case 0x117:
          case 0x118:
          case 0x119:
            goto LAB_00526cc4;
          case 0x11a:
          case 0x11b:
          case 0x11c:
          case 0x11d:
          case 0x11e:
          case 0x11f:
            fVar15 = param_2[1];
            iVar13 = data_0052731C + ((param_1 & 0x3ffff) >> 2);
            fVar34 = param_2[2];
            fVar30 = param_2[3];
            iVar24 = iVar6 + iVar13 * 0x10;
            *(float *)(iVar24 + 0xeac) = *param_2;
            *(float *)(iVar24 + 0xeb0) = fVar15;
            iVar14 = iVar13 * 5;
            *(float *)(iVar24 + 0xeb4) = fVar34;
            *(float *)(iVar24 + 0xeb8) = fVar30;
            *(byte *)(iVar14 + iVar6 + 0x45b) = *(byte *)(iVar14 + iVar6 + 0x45b) | 0xf;
            if ((char)puVar9[3] != '\0') {
              iVar24 = iVar6 + iVar13 * 0x14;
              iVar6 = iVar6 + ((int)(iVar14 + 0x35U) >> 5) * 4;
              uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
              iVar22 = (u32)(data_00527324 + param_2[1] * data_00527320);
              iVar19 = (u32)(data_00527324 + param_2[3] * data_00527320);
              iVar16 = (u32)(data_00527324 + param_2[2] * data_00527320);
              *(uint *)(iVar24 + 0x5b8) = uVar33 | iVar22 << 8 | iVar16 << 0x10 | iVar19 << 0x18;
              *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x35U & 0x1f);
              *puVar9 = *puVar9 | 0x80000;
              piVar18[iVar13 * 5 + 0x438] = ~*(uint *)(iVar24 + 0x5b8);
              return;
            }
            iVar13 = iVar6 + iVar13 * 0x14;
            uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
            iVar22 = (u32)(data_00527324 + param_2[1] * data_00527320);
            iVar19 = (u32)(data_00527324 + param_2[3] * data_00527320);
            iVar24 = (u32)(data_00527324 + param_2[2] * data_00527320);
            if ((uVar33 | iVar22 << 8 | iVar24 << 0x10 | iVar19 << 0x18) ==
                *(uint *)(iVar13 + 0x5b8)) {
              return;
            }
            iVar6 = iVar6 + ((int)(iVar14 + 0x35U) >> 5) * 4;
            *(uint *)(iVar13 + 0x5b8) = uVar33 | iVar22 << 8 | iVar24 << 0x10 | iVar19 << 0x18;
            *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x35U & 0x1f);
            *puVar9 = *puVar9 | 0x80000;
            return;
          case 0x120:
            fVar34 = param_2[1];
            fVar30 = param_2[2];
            fVar15 = param_2[3];
            *(float *)(iVar6 + 0xf0c) = *param_2;
            *(float *)(iVar6 + 0xf10) = fVar34;
            *(float *)(iVar6 + 0xf14) = fVar30;
            *(float *)(iVar6 + 0xf18) = fVar15;
            *(byte *)(iVar6 + 0x47a) = *(byte *)(iVar6 + 0x47a) | 0xf;
            if ((char)puVar9[3] != '\0') {
              uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
              iVar24 = (u32)(data_00527324 + param_2[1] * data_00527320);
              iVar13 = (u32)(data_00527324 + param_2[3] * data_00527320);
              iVar19 = (u32)(data_00527324 + param_2[2] * data_00527320);
              *(uint *)(iVar6 + 0x634) = uVar33 | iVar24 << 8 | iVar19 << 0x10 | iVar13 << 0x18;
              *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x100000;
              *puVar9 = *puVar9 | 0x80000;
              *(uint *)(iVar14 + 0x115c) = ~*(uint *)(iVar6 + 0x634);
              return;
            }
            uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
            iVar13 = (u32)(data_00527324 + param_2[1] * data_00527320);
            iVar14 = (u32)(data_00527324 + param_2[3] * data_00527320);
            iVar24 = (u32)(data_00527324 + param_2[2] * data_00527320);
            if ((uVar33 | iVar13 << 8 | iVar24 << 0x10 | iVar14 << 0x18) == *(uint *)(iVar6 + 0x634)
               ) {
              return;
            }
            *(uint *)(iVar6 + 0x634) = uVar33 | iVar13 << 8 | iVar24 << 0x10 | iVar14 << 0x18;
            *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x100000;
            *puVar9 = *puVar9 | 0x80000;
            return;
          default:
            return;
          case 0x126:
            *(float *)(iVar6 + 0xe68) = *param_2;
            *(float *)(iVar6 + 0xe6c) = param_2[1];
            *(float *)(iVar6 + 0xe70) = param_2[2];
            *(byte *)(iVar6 + 0x477) = *(byte *)(iVar6 + 0x477) | 0xf;
            if ((char)puVar9[3] != '\0') {
              uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
              iVar13 = (u32)(data_00527324 + param_2[2] * data_00527320);
              iVar24 = (u32)(data_00527324 + param_2[1] * data_00527320);
              *(uint *)(iVar6 + 0x628) = uVar33 | iVar24 << 8 | iVar13 << 0x10;
              *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x20000;
              *puVar9 = *puVar9 | 0x80000;
              *(uint *)(iVar14 + 0x1150) = ~*(uint *)(iVar6 + 0x628);
              return;
            }
            uVar33 = (u32)(data_00527324 + *param_2 * data_00527320);
            iVar14 = (u32)(data_00527324 + param_2[2] * data_00527320);
            iVar13 = (u32)(data_00527324 + param_2[1] * data_00527320);
            if ((uVar33 | iVar13 << 8 | iVar14 << 0x10) == *(uint *)(iVar6 + 0x628)) {
              return;
            }
            *(uint *)(iVar6 + 0x628) = uVar33 | iVar13 << 8 | iVar14 << 0x10;
            *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x20000;
            *puVar9 = *puVar9 | 0x80000;
            return;
          }
        }
        if (uVar33 != 0xd5) {
          if (0xd4 < uVar33) {
            if (5 < uVar33 - 0x10e) {
              return;
            }
            iVar13 = (int)*param_2;
            iVar14 = data_00523744 + ((param_1 & 0x3ffff) >> 2);
            if (iVar13 == 1) {
              uVar33 = 0;
            }
            else if (iVar13 == 2) {
              uVar33 = 1;
            }
            else {
              if (iVar13 != 4) {
                return;
              }
              uVar33 = 2;
            }
            iVar13 = iVar14 * 5 + iVar6;
            uVar25 = iVar14 * 5 + 0x36;
            uVar28 = 1 << (uVar25 & 0x1f);
            *(byte *)(iVar13 + 0x45c) = *(byte *)(iVar13 + 0x45c) | 1;
            iVar13 = (int)uVar25 >> 5;
            iVar24 = iVar6 + iVar14 * 0x14;
            if ((char)puVar9[3] == '\0') {
              uVar25 = *(uint *)(iVar24 + 0x5bc);
              if ((uVar25 & 3) == uVar33) {
                return;
              }
              iVar6 = iVar6 + iVar13 * 4;
              *(uint *)(iVar24 + 0x5bc) = uVar25 & 0xfffffffc | uVar33;
              *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
              *puVar9 = *puVar9 | 0x80000;
              return;
            }
            iVar6 = iVar6 + iVar13 * 4;
            *(uint *)(iVar24 + 0x5bc) = *(uint *)(iVar24 + 0x5bc) & 0xfffffffc | uVar33;
            *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
            *puVar9 = *puVar9 | 0x80000;
            piVar18[iVar14 * 5 + 0x439] = ~*(uint *)(iVar24 + 0x5bc);
            return;
          }
          if (5 < uVar33 - 0xcf) {
            return;
          }
        }
        iVar13 = (int)(*param_2 * data_00523740);
        if (iVar13 == 8) {
          iVar13 = 1;
        }
        else if (iVar13 < 9) {
          if (iVar13 == 1) {
            iVar13 = 6;
          }
          else if (iVar13 == 2) {
            iVar13 = 7;
          }
          else {
            if (iVar13 != 4) {
              return;
            }
            iVar13 = 0;
          }
        }
        else if (iVar13 == 0x10) {
          iVar13 = 2;
        }
        else {
          if (iVar13 != 0x20) {
            return;
          }
          iVar13 = 3;
        }
        uVar28 = uVar33 * 4 - 0x33c;
        uVar33 = 0xf << (uVar28 & 0xff);
        bVar17 = (byte)uVar33;
        if ((uVar33 & 0xff) != 0) {
          bVar17 = 1;
        }
        bVar20 = 0;
        if ((uVar33 & 0xff00) != 0) {
          bVar20 = 2;
        }
        if ((uVar33 & 0xff0000) == 0) {
          bVar21 = 0;
        }
        else {
          bVar21 = 4;
        }
        bVar23 = 0;
        if ((uVar33 & 0xff000000) != 0) {
          bVar23 = 8;
        }
        *(byte *)(iVar6 + 0x4e1) = bVar21 | bVar17 | bVar20 | bVar23 | *(byte *)(iVar6 + 0x4e1);
        if ((char)puVar9[3] == '\0') {
          uVar28 = iVar13 << (uVar28 & 0xff);
          if ((*(uint *)(iVar6 + 2000) & uVar33) == uVar28) {
            return;
          }
          *(uint *)(iVar6 + 2000) = *(uint *)(iVar6 + 2000) & ~uVar33 | uVar28;
          *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x8000000;
          *puVar9 = *puVar9 | 0x80000;
          return;
        }
        *(uint *)(iVar6 + 2000) = *(uint *)(iVar6 + 2000) & ~uVar33 | iVar13 << (uVar28 & 0xff);
        *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x8000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x12f8) = ~*(uint *)(iVar6 + 2000);
        return;
      }
      if (uVar33 == 0xa2) {
LAB_005268d0:
        iVar14 = ((param_1 & 0x3ffff) >> 2) - 0xa1;
        *(float *)(iVar6 + iVar14 * 0x70 + 0xa84) = *param_2;
        fVar34 = *param_2;
        uVar33 = 0;
        if (ABS(fVar34) != 0.0) {
          uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
        }
        bVar29 = -1 < (int)uVar33;
        if (bVar29) {
          uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xb | uVar33 << 0xc;
        }
        iVar13 = iVar14 * 0xb + iVar6;
        if (bVar29) {
          uVar33 = uVar33 | ((uint)fVar34 >> 0x1f) << 0x13;
        }
        else {
          uVar33 = ((uint)fVar34 >> 0x1f) << 0x13;
        }
        uVar25 = iVar14 * 0xb + 0x65;
        uVar28 = 1 << (uVar25 & 0x1f);
        *(byte *)(iVar13 + 0x48b) = *(byte *)(iVar13 + 0x48b) | 7;
        iVar13 = (int)uVar25 >> 5;
        iVar24 = iVar6 + iVar14 * 0x2c;
        if ((char)puVar9[3] == '\0') {
          uVar25 = *(uint *)(iVar24 + 0x678);
          if ((uVar25 & 0xfffff) == (uVar33 & 0xfffff)) {
            return;
          }
          iVar6 = iVar6 + iVar13 * 4;
          *(uint *)(iVar24 + 0x678) = uVar25 & 0xfff00000 | uVar33 & 0xfffff;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
          *puVar9 = *puVar9 | 0x80000;
          return;
        }
        iVar6 = iVar6 + iVar13 * 4;
        *(uint *)(iVar24 + 0x678) = *(uint *)(iVar24 + 0x678) & 0xfff00000 | uVar33 & 0xfffff;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar28;
        *puVar9 = *puVar9 | 0x80000;
        piVar18[iVar14 * 0xb + 0x468] = ~*(uint *)(iVar24 + 0x678);
        return;
      }
      if (0xa1 < uVar33) {
        switch(uVar33) {
        case 0xa3:
        case 0xa4:
        case 0xa5:
        case 0xa6:
        case 0xa7:
        case 0xa8:
          goto LAB_005268d0;
        case 0xa9:
        case 0xaa:
        case 0xab:
        case 0xac:
        case 0xad:
        case 0xae:
        case 0xaf:
          goto LAB_00526a2c;
        default:
          return;
        }
      }
      if (uVar33 != 0x6b) {
        if (uVar33 < 0x6b) {
          switch(uVar33) {
          case 0x65:
          case 0x66:
          case 0x67:
          case 0x68:
            goto LAB_00526298;
          case 0x69:
          case 0x6a:
            goto LAB_005265cc;
          default:
            return;
          }
        }
        if (uVar33 != 0x6f) {
          if (uVar33 < 0x6f) {
            if ((uVar33 != 0x6c && uVar33 != 0x6d) && uVar33 != 0x6e) {
              return;
            }
          }
          else if (uVar33 != 0x70) {
            if (uVar33 != 0xa1) {
              return;
            }
            goto LAB_005268d0;
          }
        }
      }
LAB_005265cc:
      iVar13 = ((param_1 & 0x3ffff) >> 2) - 0x69;
      iVar14 = iVar6 + iVar13 * 0x70;
      *(float *)(iVar14 + 0xa74) = *param_2;
      fVar31 = data_00526BB0;
      *(float *)(iVar14 + 0xa78) = param_2[1];
      *(float *)(iVar14 + 0xa7c) = param_2[2];
      fVar32 = -*param_2;
      bVar29 = (uint)ABS(fVar32) >> 0x17 != 0xff;
      uVar33 = (uint)(fVar32 != fVar30 && bVar29);
      if (fVar32 != fVar30 && bVar29) {
        fVar40 = (fVar32 + fVar15) * fVar41;
        fVar32 = fVar30;
        if ((fVar40 < fVar30) ||
           ((fVar32 = fVar31, (int)fVar40 < 0x46000000 &&
            (fVar32 = fVar40, (int)fVar40 < data_00526BB4)))) {
          uVar33 = (u32)(fVar32 + fVar34);
        }
        else {
          uVar33 = (u32)(fVar32 - fVar34);
        }
      }
      fVar32 = -param_2[1];
      if (fVar32 == fVar30 || (uint)ABS(fVar32) >> 0x17 == 0xff) {
        iVar14 = 0;
      }
      else {
        fVar40 = (fVar32 + fVar15) * fVar41;
        fVar32 = fVar30;
        if ((fVar40 < fVar30) ||
           ((fVar32 = fVar31, (int)fVar40 < 0x46000000 &&
            (fVar32 = fVar40, (int)fVar40 < data_00526BB4)))) {
          iVar14 = (u32)(fVar32 + fVar34);
        }
        else {
          iVar14 = (u32)(fVar32 - fVar34);
        }
      }
      iVar19 = iVar13 * 0xb + iVar6;
      uVar25 = iVar13 * 0xb + 0x62;
      *(byte *)(iVar19 + 0x488) = *(byte *)(iVar19 + 0x488) | 0xf;
      uVar28 = 1 << (uVar25 & 0x1f);
      iVar24 = (int)uVar25 >> 5;
      iVar22 = *(int *)(data_00526BA4 + 8) + iVar13 * 0x2c;
      if ((char)puVar9[3] == '\0') {
        iVar16 = iVar6 + iVar13 * 0x2c;
        uVar33 = uVar33 | iVar14 << 0x10;
        if (*(uint *)(iVar16 + 0x66c) != uVar33) {
          *(uint *)(iVar16 + 0x66c) = uVar33;
          iVar14 = iVar6 + iVar24 * 4;
          *(uint *)(iVar14 + 0x7d8) = uVar28 | *(uint *)(iVar14 + 0x7d8);
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        iVar16 = iVar6 + iVar13 * 0x2c;
        iVar24 = iVar6 + iVar24 * 4;
        *(uint *)(iVar16 + 0x66c) = uVar33 | iVar14 << 0x10;
        *(uint *)(iVar24 + 0x7d8) = uVar28 | *(uint *)(iVar24 + 0x7d8);
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar22 + 0x1194) = ~*(uint *)(iVar16 + 0x66c);
      }
      fVar32 = -param_2[2];
      if (fVar32 == fVar30 || (uint)ABS(fVar32) >> 0x17 == 0xff) {
        iVar14 = 0;
      }
      else {
        fVar41 = (fVar32 + fVar15) * fVar41;
        if ((fVar41 < fVar30) ||
           (((int)fVar41 < 0x46000000 &&
            (fVar30 = fVar41, fVar31 = fVar41, (int)fVar41 < data_00526BB4)))) {
          iVar14 = (u32)(fVar30 + fVar34);
        }
        else {
          iVar14 = (u32)(fVar31 - fVar34);
        }
      }
      uVar28 = (((param_1 & 0x3ffff) >> 2) - 0x69) * 0xb + 99;
      *(byte *)(iVar19 + 0x489) = *(byte *)(iVar19 + 0x489) | 0xf;
      uVar33 = 1 << (uVar28 & 0x1f);
      iVar24 = (int)uVar28 >> 5;
      iVar13 = iVar6 + iVar13 * 0x2c;
      if ((char)puVar9[3] == '\0') {
        if (*(int *)(iVar13 + 0x670) == iVar14) {
          return;
        }
        *(int *)(iVar13 + 0x670) = iVar14;
        iVar6 = iVar6 + iVar24 * 4;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar33;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      iVar6 = iVar6 + iVar24 * 4;
      *(int *)(iVar13 + 0x670) = iVar14;
      *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | uVar33;
      *puVar9 = *puVar9 | 0x80000;
      *(uint *)(iVar22 + 0x1198) = ~*(uint *)(iVar13 + 0x670);
      return;
    }
    switch(uVar33) {
    case 1:
      *(float *)(iVar6 + 0xe44) = *param_2;
      fVar34 = *param_2;
      if ((fVar34 <= fVar30) || ((uint)ABS(fVar34) >> 0x17 == 0xff)) {
        uVar33 = 0;
      }
      else if ((int)(fVar34 * data_0052374C) < data_00523750) {
        uVar33 = (u32)(fVar34 * data_0052374C);
      }
      else {
        uVar33 = 0xffffff;
      }
      *(byte *)(iVar6 + 0x450) = *(byte *)(iVar6 + 0x450) | 7;
      if ((char)puVar9[3] != '\0') {
        *(uint *)(iVar6 + 0x58c) =
             uVar33 & ~data_00523748 | data_00523748 & *(uint *)(iVar6 + 0x58c);
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x400;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10b4) = ~*(uint *)(iVar6 + 0x58c);
        return;
      }
      if ((*(uint *)(iVar6 + 0x58c) & 0xfffffe) != (uVar33 & 0xfffffe)) {
        *(uint *)(iVar6 + 0x58c) = *(uint *)(iVar6 + 0x58c) & data_00523748 | uVar33 & 0xfffffe;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x400;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 2:
      *(float *)(iVar6 + 0xe48) = *param_2;
      return;
    case 0x13:
      *(float *)(iVar6 + 0xe10) = *param_2;
      fVar34 = *param_2;
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | uVar33 << 10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0xf;
      }
      *(byte *)(iVar6 + 0x452) = *(byte *)(iVar6 + 0x452) | 0xc;
      if (!bVar29) {
        uVar28 = uVar28 << 0xf;
      }
      if ((char)puVar9[3] == '\0') {
        uVar33 = (uVar28 & 0xff) * 0x100000;
        if ((*(uint *)(iVar6 + 0x594) & 0xff00000) != uVar33) {
          *(uint *)(iVar6 + 0x594) = uVar33 | *(uint *)(iVar6 + 0x594) & 0xf00fffff;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x1000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x594) = *(uint *)(iVar6 + 0x594) & 0xf00fffff | (uVar28 & 0xff) << 0x14;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x1000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10bc) = ~*(uint *)(iVar6 + 0x594);
      }
      *(byte *)(iVar6 + 0x456) = *(byte *)(iVar6 + 0x456) | 0xc;
      if ((char)puVar9[3] != '\0') {
        *(uint *)(iVar6 + 0x5a4) =
             *(uint *)(iVar6 + 0x5a4) & 0xf807ffff | (uVar28 >> 8 & 0xff) << 0x13;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x10000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10cc) = ~*(uint *)(iVar6 + 0x5a4);
        return;
      }
      uVar33 = (uVar28 >> 8 & 0xff) * 0x80000;
      if ((*(uint *)(iVar6 + 0x5a4) & 0x7f80000) != uVar33) {
        *(uint *)(iVar6 + 0x5a4) = *(uint *)(iVar6 + 0x5a4) & 0xf807ffff | uVar33;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x10000;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x15:
      fVar34 = param_2[1];
      iVar13 = 0;
      if (ABS(fVar34) != 0.0) {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      fVar30 = param_2[2];
      if (iVar13 < 0) {
        uVar33 = ((uint)fVar34 >> 0x1f) << 0xf;
      }
      else {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | iVar13 << 10 | ((uint)fVar34 >> 0x1f) << 0xf;
      }
      if (fVar30 == data_005231B0 || (uint)ABS(fVar30) >> 0x17 == 0xff) {
        uVar28 = 0;
      }
      else {
        fVar30 = (fVar30 + data_00523C1C) * data_005231AC;
        fVar34 = data_005231B0;
        if (data_005231B0 <= fVar30) {
          bVar29 = SBORROW4((int)fVar30,data_00523C20);
          iVar13 = (int)fVar30 - data_00523C20;
          fVar34 = data_00523C24;
          if ((int)fVar30 < data_00523C20) {
            bVar29 = SBORROW4((int)fVar30,0x47000000);
            iVar13 = (int)fVar30 + -0x47000000;
            fVar34 = fVar30;
          }
          if (iVar13 < 0 == bVar29) {
            uVar28 = (u32)(fVar34 - data_00523C28);
            goto code_r0x00523714;
          }
        }
        uVar28 = (u32)(fVar34 + data_00523C28);
      }
code_r0x00523714:
      *(byte *)(iVar6 + 0x453) = *(byte *)(iVar6 + 0x453) | 0xf;
      if ((char)puVar9[3] == '\0') {
        uVar28 = uVar28 | uVar33 << 0x10;
        if (*(uint *)(iVar6 + 0x598) != uVar28) {
          *(uint *)(iVar6 + 0x598) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x2000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x598) = uVar28 | uVar33 << 0x10;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x2000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10c0) = ~*(uint *)(iVar6 + 0x598);
      }
      fVar34 = *param_2;
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | uVar33 << 10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0xf;
      }
      *(byte *)(iVar6 + 0x455) = *(byte *)(iVar6 + 0x455) | 3;
      uVar33 = *(uint *)(iVar6 + 0x5a0);
      if (!bVar29) {
        uVar28 = uVar28 << 0xf;
      }
      puVar5 = (uint *)(iVar6 + 0x5a0);
      if ((char)puVar9[3] == '\0') {
        if ((uVar33 & 0xffff) != (uVar28 & 0xffff)) {
          *puVar5 = (uVar28 & 0xffff) + (uVar33 & 0xffff0000);
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x8000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *puVar5 = (uVar28 & 0xffff) + (uVar33 & 0xffff0000);
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x8000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10c8) = ~*puVar5;
      }
      *(float *)(iVar6 + 0xe14) = *param_2;
      *(float *)(iVar6 + 0xe18) = param_2[1];
      *(float *)(iVar6 + 0xe1c) = param_2[2];
      return;
    case 0x16:
      fVar34 = param_2[1];
      iVar13 = 0;
      if (ABS(fVar34) != 0.0) {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      fVar30 = param_2[2];
      if (iVar13 < 0) {
        uVar33 = ((uint)fVar34 >> 0x1f) << 0xf;
      }
      else {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | iVar13 << 10 | ((uint)fVar34 >> 0x1f) << 0xf;
      }
      if (fVar30 == data_005231B0 || (uint)ABS(fVar30) >> 0x17 == 0xff) {
        uVar28 = 0;
      }
      else {
        fVar30 = (fVar30 + data_00523C1C) * data_005231AC;
        fVar34 = data_005231B0;
        if (data_005231B0 <= fVar30) {
          bVar29 = SBORROW4((int)fVar30,data_00523C20);
          iVar13 = (int)fVar30 - data_00523C20;
          fVar34 = data_00523C24;
          if ((int)fVar30 < data_00523C20) {
            bVar29 = SBORROW4((int)fVar30,0x47000000);
            iVar13 = (int)fVar30 + -0x47000000;
            fVar34 = fVar30;
          }
          if (iVar13 < 0 == bVar29) {
            uVar28 = (u32)(fVar34 - data_00523C28);
            goto code_r0x00523918;
          }
        }
        uVar28 = (u32)(fVar34 + data_00523C28);
      }
code_r0x00523918:
      *(byte *)(iVar6 + 0x454) = *(byte *)(iVar6 + 0x454) | 0xf;
      if ((char)puVar9[3] == '\0') {
        uVar28 = uVar28 | uVar33 << 0x10;
        if (*(uint *)(iVar6 + 0x59c) != uVar28) {
          *(uint *)(iVar6 + 0x59c) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x4000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x59c) = uVar28 | uVar33 << 0x10;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x4000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10c4) = ~*(uint *)(iVar6 + 0x59c);
      }
      fVar34 = *param_2;
      if (ABS(fVar34) == 0.0) {
        iVar13 = 0;
      }
      else {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      bVar29 = -1 < iVar13;
      uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd;
      if (bVar29) {
        uVar33 = uVar33 | iVar13 << 10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0xf;
      }
      *(byte *)(iVar6 + 0x455) = *(byte *)(iVar6 + 0x455) | 0xc;
      if (!bVar29) {
        uVar28 = uVar28 << 0xf;
      }
      if ((char)puVar9[3] == '\0') {
        if ((*(uint *)(iVar6 + 0x5a0) & 0xffff0000) != uVar28 * 0x10000) {
          *(uint *)(iVar6 + 0x5a0) = (*(uint *)(iVar6 + 0x5a0) & 0xffff) + uVar28 * 0x10000;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x8000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x5a0) = (*(uint *)(iVar6 + 0x5a0) & 0xffff) + uVar28 * 0x10000;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x8000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10c8) = ~*(uint *)(iVar6 + 0x5a0);
      }
      *(float *)(iVar6 + 0xe20) = *param_2;
      *(float *)(iVar6 + 0xe24) = param_2[1];
      *(float *)(iVar6 + 0xe28) = param_2[2];
      return;
    case 0x1f:
      *(float *)(iVar6 + 0xe40) = *param_2;
      fVar34 = -*param_2;
      if (ABS(fVar34) == 0.0) {
        iVar13 = 0;
      }
      else {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      fVar30 = *(float *)(iVar6 + 0xe3c) + *param_2;
      if (iVar13 < 0) {
        uVar33 = ((uint)fVar34 >> 0x1f) << 0xf;
      }
      else {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | iVar13 << 10 | ((uint)fVar34 >> 0x1f) << 0xf;
      }
      uVar28 = 0;
      if (ABS(fVar30) != 0.0) {
        uVar28 = ((uint)ABS(fVar30) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar28;
      if (bVar29) {
        uVar28 = ((uint)fVar30 & 0x7fffff) >> 0xd | uVar28 << 10;
      }
      uVar25 = (uint)fVar30 >> 0x1f;
      if (bVar29) {
        uVar25 = uVar28 | uVar25 << 0xf;
      }
      *(byte *)(iVar6 + 0x481) = *(byte *)(iVar6 + 0x481) | 0xf;
      if (!bVar29) {
        uVar25 = uVar25 << 0xf;
      }
      if ((char)puVar9[3] != '\0') {
        *(uint *)(iVar6 + 0x650) = uVar25 | uVar33 << 0x10;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x8000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1178) = ~*(uint *)(iVar6 + 0x650);
        return;
      }
      uVar25 = uVar25 | uVar33 << 0x10;
      if (*(uint *)(iVar6 + 0x650) == uVar25) {
        return;
      }
code_r0x00523c5c:
      *(uint *)(iVar6 + 0x650) = uVar25;
      *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x8000000;
      *puVar9 = *puVar9 | 0x80000;
      return;
    case 0x20:
      *(float *)(iVar6 + 0xe3c) = *param_2;
      fVar34 = -*(float *)(iVar6 + 0xe40);
      iVar13 = 0;
      if (ABS(fVar34) != 0.0) {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      fVar30 = *(float *)(iVar6 + 0xe40) + *param_2;
      if (iVar13 < 0) {
        uVar33 = ((uint)fVar34 >> 0x1f) << 0xf;
      }
      else {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | iVar13 << 10 | ((uint)fVar34 >> 0x1f) << 0xf;
      }
      uVar28 = 0;
      if (ABS(fVar30) != 0.0) {
        uVar28 = ((uint)ABS(fVar30) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar28;
      if (bVar29) {
        uVar28 = ((uint)fVar30 & 0x7fffff) >> 0xd | uVar28 << 10;
      }
      uVar25 = (uint)fVar30 >> 0x1f;
      if (bVar29) {
        uVar25 = uVar28 | uVar25 << 0xf;
      }
      *(byte *)(iVar6 + 0x481) = *(byte *)(iVar6 + 0x481) | 0xf;
      if (!bVar29) {
        uVar25 = uVar25 << 0xf;
      }
      if ((char)puVar9[3] != '\0') {
        *(uint *)(iVar6 + 0x650) = uVar25 | uVar33 << 0x10;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x8000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1178) = ~*(uint *)(iVar6 + 0x650);
        return;
      }
      uVar25 = uVar25 | uVar33 << 0x10;
      if (*(uint *)(iVar6 + 0x650) != uVar25) goto code_r0x00523c5c;
      break;
    case 0x21:
      *(byte *)(iVar6 + 0x44d) = *(byte *)(iVar6 + 0x44d) | 0xf;
      fVar34 = *param_2;
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x580) != (uint)(fVar34 == fVar30)) {
          *(uint *)(iVar6 + 0x580) = (uint)(fVar34 == fVar30);
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x80;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x580) = (uint)(fVar34 == fVar30);
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x80;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10a8) = ~*(uint *)(iVar6 + 0x580);
      }
      fVar34 = *param_2;
      if (fVar34 == fVar30) {
        fVar15 = (float)puVar9[0x14];
        fVar41 = (float)puVar9[0x13];
      }
      else {
        fVar15 = -fVar34;
        fVar41 = fVar30;
      }
      if (fVar34 == fVar30) {
        fVar15 = fVar41 - fVar15;
      }
      bVar29 = (char)puVar9[0x15] == '\0';
      if (!bVar29) {
        is_s2 = (float)puVar9[0x11];
        bVar29 = is_s2 == fVar30;
      }
      if (!bVar29) {
        fVar34 = data_00524248;
        if (puVar9[0x1a3] == 0) {
          fVar34 = data_0052424C;
        }
        fVar41 = fVar41 + is_s2 * fVar34;
      }
      iVar13 = 0;
      if (ABS(fVar15) != 0.0) {
        iVar13 = ((uint)ABS(fVar15) >> 0x17) - 0x40;
      }
      if (iVar13 < 0) {
        uVar33 = ((uint)fVar15 >> 0x1f) << 0x17;
      }
      else {
        uVar33 = ((uint)fVar15 & 0x7fffff) >> 7 | iVar13 << 0x10 | ((uint)fVar15 >> 0x1f) << 0x17;
      }
      if (fVar41 == fVar30) {
        uVar28 = 0;
      }
      else {
        iVar13 = 0;
        if (ABS(fVar41) != 0.0) {
          iVar13 = ((uint)ABS(fVar41) >> 0x17) - 0x40;
        }
        if (iVar13 < 0) {
          uVar28 = ((uint)fVar41 >> 0x1f) << 0x17;
        }
        else {
          uVar28 = ((uint)fVar41 & 0x7fffff) >> 7 | iVar13 << 0x10 | ((uint)fVar41 >> 0x1f) << 0x17;
        }
      }
      *(byte *)(iVar6 + 0x43d) = *(byte *)(iVar6 + 0x43d) | 0xf;
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x540) != uVar33) {
          *(uint *)(iVar6 + 0x540) = uVar33;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 0x800000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x540) = uVar33;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 0x800000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1068) = ~*(uint *)(iVar6 + 0x540);
      }
      *(byte *)(iVar6 + 0x43e) = *(byte *)(iVar6 + 0x43e) | 0xf;
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x544) != uVar28) {
          *(uint *)(iVar6 + 0x544) = uVar28;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 0x1000000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x544) = uVar28;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 0x1000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x106c) = ~*(uint *)(iVar6 + 0x544);
      }
      *(float *)(iVar6 + 0xe4c) = *param_2;
      return;
    case 0x23:
      fVar34 = *param_2;
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 7 | uVar33 << 0x10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0x17;
      }
      *(byte *)(iVar6 + 0x448) = *(byte *)(iVar6 + 0x448) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0x17;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x56c) != uVar28) {
          *(uint *)(iVar6 + 0x56c) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 4;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x56c) = uVar28;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 4;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1094) = ~*(uint *)(iVar6 + 0x56c);
      }
      fVar34 = param_2[1];
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 7 | uVar33 << 0x10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0x17;
      }
      *(byte *)(iVar6 + 0x449) = *(byte *)(iVar6 + 0x449) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0x17;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x570) != uVar28) {
          *(uint *)(iVar6 + 0x570) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 8;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x570) = uVar28;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 8;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1098) = ~*(uint *)(iVar6 + 0x570);
      }
      fVar34 = param_2[2];
      if (ABS(fVar34) == 0.0) {
        iVar13 = 0;
      }
      else {
        iVar13 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
      }
      bVar29 = -1 < iVar13;
      uVar33 = ((uint)fVar34 & 0x7fffff) >> 7;
      if (bVar29) {
        uVar33 = uVar33 | iVar13 << 0x10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0x17;
      }
      *(byte *)(iVar6 + 0x44a) = *(byte *)(iVar6 + 0x44a) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0x17;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x574) != uVar28) {
          *(uint *)(iVar6 + 0x574) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x10;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x574) = uVar28;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x10;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x109c) = ~*(uint *)(iVar6 + 0x574);
      }
      fVar34 = param_2[3];
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x40;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 7 | uVar33 << 0x10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0x17;
      }
      *(byte *)(iVar6 + 1099) = *(byte *)(iVar6 + 1099) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0x17;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x578) != uVar28) {
          *(uint *)(iVar6 + 0x578) = uVar28;
          *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x20;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x578) = uVar28;
        *(uint *)(iVar6 + 0x7dc) = *(uint *)(iVar6 + 0x7dc) | 0x20;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x10a0) = ~*(uint *)(iVar6 + 0x578);
      }
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      *(float *)(iVar6 + 0xe50) = *param_2;
      *(float *)(iVar6 + 0xe54) = fVar34;
      *(float *)(iVar6 + 0xe58) = fVar30;
      *(float *)(iVar6 + 0xe5c) = fVar15;
      return;
    case 0x26:
      *(float *)(iVar6 + 0xe60) = *param_2;
      fVar34 = data_005277E0 + *param_2 * fVar31;
      *(byte *)(iVar6 + 0x480) = *(byte *)(iVar6 + 0x480) | 2;
      puVar5 = (uint *)(iVar6 + 0x64c);
      uVar33 = (u32)(fVar34);
      if ((char)puVar9[3] != '\0') {
        *puVar5 = (uVar33 & 0xff) << 8 | *(uint *)(iVar6 + 0x64c) & 0xffff00ff;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x4000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1174) = ~*puVar5;
        return;
      }
      uVar33 = (uVar33 & 0xff) * 0x100;
      if ((*(uint *)(iVar6 + 0x64c) & 0xff00) != uVar33) {
        *puVar5 = uVar33 | *(uint *)(iVar6 + 0x64c) & 0xffff00ff;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x4000000;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x27:
      *(byte *)(iVar6 + 0x47b) = *(byte *)(iVar6 + 0x47b) | 7;
      if ((char)puVar9[3] == '\0') {
        uVar33 = (u32)(data_00524254 + *param_2 * data_00524250);
        iVar14 = (u32)(data_00524254 + param_2[2] * data_00524250);
        iVar13 = (u32)(data_00524254 + param_2[1] * data_00524250);
        if (((uVar33 | iVar13 << 8 | iVar14 << 0x10) & 0xffffff) !=
            (*(uint *)(iVar6 + 0x638) & 0xffffff)) {
          *(uint *)(iVar6 + 0x638) =
               (uVar33 | iVar13 << 8 | iVar14 << 0x10) & 0xffffff |
               *(uint *)(iVar6 + 0x638) & 0xff000000;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x200000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        uVar33 = (u32)(data_00524254 + *param_2 * data_00524250);
        iVar13 = (u32)(data_00524254 + param_2[2] * data_00524250);
        iVar24 = (u32)(data_00524254 + param_2[1] * data_00524250);
        *(uint *)(iVar6 + 0x638) =
             (uVar33 | iVar24 << 8 | iVar13 << 0x10) & 0xffffff |
             *(uint *)(iVar6 + 0x638) & 0xff000000;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x200000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1160) = ~*(uint *)(iVar6 + 0x638);
      }
      *(float *)(iVar6 + 0xe84) = *param_2;
      *(float *)(iVar6 + 0xe88) = param_2[1];
      *(float *)(iVar6 + 0xe8c) = param_2[2];
      return;
    case 0x28:
      *(byte *)(iVar6 + 0x47c) = *(byte *)(iVar6 + 0x47c) | 7;
      if ((char)puVar9[3] == '\0') {
        uVar33 = (u32)(data_00524254 + *param_2 * data_00524250);
        iVar13 = (u32)(data_00524254 + param_2[2] * data_00524250);
        iVar24 = (u32)(data_00524254 + param_2[1] * data_00524250);
        if (((uVar33 | iVar24 << 8 | iVar13 << 0x10) & 0xffffff) !=
            (*(uint *)(iVar6 + 0x63c) & 0xffffff)) {
          *(uint *)(iVar6 + 0x63c) =
               *(uint *)(iVar6 + 0x63c) & 0xff000000 |
               (uVar33 | iVar24 << 8 | iVar13 << 0x10) & 0xffffff;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x400000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        uVar33 = (u32)(data_00524254 + *param_2 * data_00524250);
        iVar13 = (u32)(data_00524254 + param_2[2] * data_00524250);
        iVar24 = (u32)(data_00524254 + param_2[1] * data_00524250);
        *(uint *)(iVar6 + 0x63c) =
             (uVar33 | iVar24 << 8 | iVar13 << 0x10) & 0xffffff |
             *(uint *)(iVar6 + 0x63c) & 0xff000000;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x400000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1164) = ~*(uint *)(iVar6 + 0x63c);
      }
      *(byte *)(iVar6 + 0x47d) = *(byte *)(iVar6 + 0x47d) | 1;
      fVar34 = param_2[3];
      if ((char)puVar9[3] == '\0') {
        fVar30 = fVar34;
        if (0x3f800000 < (int)fVar34) {
          fVar30 = data_005246F0;
        }
        uVar33 = (u32)(data_00524254 + fVar30 * data_00524250);
        if ((*(uint *)(iVar6 + 0x640) & 0xff) != (uVar33 & 0xff)) {
          if (0x3f800000 < (int)fVar34) {
            fVar34 = data_005246F0;
          }
          uVar33 = (u32)(data_00524254 + fVar34 * data_00524250);
          *(uint *)(iVar6 + 0x640) = uVar33 & 0xff | *(uint *)(iVar6 + 0x640) & 0xffffff00;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x800000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005246F0;
        }
        uVar33 = (u32)(data_00524254 + fVar34 * data_00524250);
        *(uint *)(iVar6 + 0x640) = *(uint *)(iVar6 + 0x640) & 0xffffff00 | uVar33 & 0xff;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x800000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1168) = ~*(uint *)(iVar6 + 0x640);
      }
      *(float *)(iVar6 + 0xe90) = *param_2;
      *(float *)(iVar6 + 0xe94) = param_2[1];
      *(float *)(iVar6 + 0xe98) = param_2[2];
      *(float *)(iVar6 + 0xe9c) = param_2[3];
      return;
    case 0x29:
      fVar34 = *param_2;
      if ((fVar34 <= data_005231B0) || ((uint)ABS(fVar34) >> 0x17 == 0xff)) {
        uVar33 = 0;
      }
      else if ((int)(fVar34 * data_005246F4) < data_00523750) {
        uVar33 = (u32)(fVar34 * data_005246F4);
      }
      else {
        uVar33 = 0xffffff;
      }
      *(byte *)(iVar6 + 0x47e) = *(byte *)(iVar6 + 0x47e) | 7;
      uVar28 = *(uint *)(iVar6 + 0x644);
      puVar5 = (uint *)(iVar6 + 0x644);
      if ((char)puVar9[3] == '\0') {
        if ((uVar28 & 0xffffff) != (uVar33 & 0xffffff)) {
          *puVar5 = uVar33 & 0xffffff | uVar28 & 0xff000000;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x1000000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *puVar5 = uVar28 & 0xff000000 | uVar33 & 0xffffff;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x1000000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x116c) = ~*puVar5;
      }
      *(float *)(iVar6 + 0xea0) = *param_2;
      return;
    case 0x2a:
      fVar34 = data_005231B0;
      if (*param_2 != data_005231B0) {
        fVar34 = *param_2;
      }
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | uVar33 << 10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0xf;
      }
      *(byte *)(iVar6 + 0x479) = *(byte *)(iVar6 + 0x479) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0xf;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x630) != uVar28) {
          *(uint *)(iVar6 + 0x630) = uVar28;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x80000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x630) = uVar28;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x80000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1158) = ~*(uint *)(iVar6 + 0x630);
      }
      *(float *)(iVar6 + 0xea4) = *param_2;
      return;
    case 0x2c:
      fVar34 = *param_2;
      uVar33 = 0;
      if (ABS(fVar34) != 0.0) {
        uVar33 = ((uint)ABS(fVar34) >> 0x17) - 0x70;
      }
      bVar29 = -1 < (int)uVar33;
      if (bVar29) {
        uVar33 = ((uint)fVar34 & 0x7fffff) >> 0xd | uVar33 << 10;
      }
      uVar28 = (uint)fVar34 >> 0x1f;
      if (bVar29) {
        uVar28 = uVar33 | uVar28 << 0xf;
      }
      *(byte *)(iVar6 + 0x478) = *(byte *)(iVar6 + 0x478) | 0xf;
      if (!bVar29) {
        uVar28 = uVar28 << 0xf;
      }
      if ((char)puVar9[3] == '\0') {
        if (*(uint *)(iVar6 + 0x62c) != uVar28) {
          *(uint *)(iVar6 + 0x62c) = uVar28;
          *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x40000;
          *puVar9 = *puVar9 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar6 + 0x62c) = uVar28;
        *(uint *)(iVar6 + 0x7e0) = *(uint *)(iVar6 + 0x7e0) | 0x40000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x1154) = ~*(uint *)(iVar6 + 0x62c);
      }
      *(float *)(iVar6 + 0xea8) = *param_2;
      return;
    case 0x33:
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      *(float *)(iVar6 + 0xa10) = *param_2;
      *(float *)(iVar6 + 0xa14) = fVar34;
      *(float *)(iVar6 + 0xa18) = fVar30;
      *(float *)(iVar6 + 0xa1c) = fVar15;
      *(byte *)(iVar6 + 0x4da) = *(byte *)(iVar6 + 0x4da) | 0xf;
      if ((char)puVar9[3] != '\0') {
        fVar34 = *(float *)(iVar6 + 0xde8) + param_2[2] * *(float *)(iVar6 + 0xda8);
        fVar30 = *(float *)(iVar6 + 0xde4) + param_2[1] * *(float *)(iVar6 + 0xda4);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005246F0;
        }
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_005246F0;
        }
        uVar33 = (u32)(data_00524AE8 + fVar34 * data_00524AE4);
        fVar34 = *(float *)(iVar6 + 0xde0) + *param_2 * *(float *)(iVar6 + 0xda0);
        iVar13 = (u32)(data_00524AE8 + fVar30 * data_00524AE4);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005246F0;
        }
        iVar24 = (u32)(data_00524AE8 + fVar34 * data_00524AE4);
        *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar13 << 10 | iVar24 << 0x14;
        *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x12dc) = ~*(uint *)(iVar6 + 0x7b4);
        return;
      }
      fVar30 = *(float *)(iVar6 + 0xde8) + param_2[2] * *(float *)(iVar6 + 0xda8);
      fVar34 = *(float *)(iVar6 + 0xde4) + param_2[1] * *(float *)(iVar6 + 0xda4);
      fVar15 = fVar30;
      if (0x3f800000 < (int)fVar30) {
        fVar15 = data_005246F0;
      }
      uVar33 = (u32)(data_00524AE8 + fVar15 * data_00524AE4);
      fVar15 = fVar34;
      if (0x3f800000 < (int)fVar34) {
        fVar15 = data_005246F0;
      }
      fVar41 = *(float *)(iVar6 + 0xde0) + *param_2 * *(float *)(iVar6 + 0xda0);
      iVar14 = (u32)(data_00524AE8 + fVar15 * data_00524AE4);
      fVar15 = fVar41;
      if (0x3f800000 < (int)fVar41) {
        fVar15 = data_005246F0;
      }
      iVar13 = (u32)(data_00524AE8 + fVar15 * data_00524AE4);
      if ((uVar33 | iVar14 << 10 | iVar13 << 0x14) != *(uint *)(iVar6 + 0x7b4)) {
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_005246F0;
        }
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005246F0;
        }
        if (0x3f800000 < (int)fVar41) {
          fVar41 = data_005246F0;
        }
        uVar33 = (u32)(data_00524AE8 + fVar30 * data_00524AE4);
        iVar14 = (u32)(data_00524AE8 + fVar34 * data_00524AE4);
        iVar13 = (u32)(data_00524AE8 + fVar41 * data_00524AE4);
        *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar14 << 10 | iVar13 << 0x14;
        *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x34:
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      *(float *)(iVar6 + 0xde0) = *param_2;
      *(float *)(iVar6 + 0xde4) = fVar34;
      *(float *)(iVar6 + 0xde8) = fVar30;
      *(float *)(iVar6 + 0xdec) = fVar15;
      *(byte *)(iVar6 + 0x4da) = *(byte *)(iVar6 + 0x4da) | 0xf;
      if ((char)puVar9[3] != '\0') {
        fVar34 = param_2[2] + *(float *)(iVar6 + 0xa18) * *(float *)(iVar6 + 0xda8);
        fVar30 = param_2[1] + *(float *)(iVar6 + 0xa14) * *(float *)(iVar6 + 0xda4);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005251B0;
        }
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_005251B0;
        }
        uVar33 = (u32)(data_00524AE8 + fVar34 * data_00524AE4);
        fVar34 = *param_2 + *(float *)(iVar6 + 0xa10) * *(float *)(iVar6 + 0xda0);
        iVar13 = (u32)(data_00524AE8 + fVar30 * data_00524AE4);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005251B0;
        }
        iVar24 = (u32)(data_00524AE8 + fVar34 * data_00524AE4);
        *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar13 << 10 | iVar24 << 0x14;
        *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
        *puVar9 = *puVar9 | 0x80000;
        *(uint *)(iVar14 + 0x12dc) = ~*(uint *)(iVar6 + 0x7b4);
        return;
      }
      fVar34 = param_2[2] + *(float *)(iVar6 + 0xa18) * *(float *)(iVar6 + 0xda8);
      fVar15 = param_2[1] + *(float *)(iVar6 + 0xa14) * *(float *)(iVar6 + 0xda4);
      fVar30 = fVar34;
      if (0x3f800000 < (int)fVar34) {
        fVar30 = data_005251B0;
      }
      fVar41 = fVar15;
      if (0x3f800000 < (int)fVar15) {
        fVar41 = data_005251B0;
      }
      uVar33 = (u32)(data_005251B8 + fVar30 * data_005251B4);
      fVar30 = *param_2 + *(float *)(iVar6 + 0xa10) * *(float *)(iVar6 + 0xda0);
      iVar14 = (u32)(data_005251B8 + fVar41 * data_005251B4);
      fVar41 = fVar30;
      if (0x3f800000 < (int)fVar30) {
        fVar41 = data_005251B0;
      }
      iVar13 = (u32)(data_005251B8 + fVar41 * data_005251B4);
      if ((uVar33 | iVar14 << 10 | iVar13 << 0x14) != *(uint *)(iVar6 + 0x7b4)) {
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_005251B0;
        }
        if (0x3f800000 < (int)fVar15) {
          fVar15 = data_005251B0;
        }
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_005251B0;
        }
        uVar33 = (u32)(data_005251B8 + fVar34 * data_005251B4);
        iVar14 = (u32)(data_005251B8 + fVar30 * data_005251B4);
        iVar13 = (u32)(data_005251B8 + fVar15 * data_005251B4);
        *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar13 << 10 | iVar14 << 0x14;
        *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x35:
      fVar41 = *param_2;
      fVar35 = *(float *)(iVar6 + 0xda0);
      *(float *)(iVar6 + 0xda0) = fVar41;
      fVar36 = *(float *)(iVar6 + 0xda4);
      fVar31 = param_2[1];
      *(float *)(iVar6 + 0xda4) = fVar31;
      fVar37 = *(float *)(iVar6 + 0xda8);
      fVar32 = param_2[2];
      *(float *)(iVar6 + 0xda8) = fVar32;
      fVar38 = *(float *)(iVar6 + 0xdac);
      fVar40 = param_2[3];
      *(float *)(iVar6 + 0xdac) = fVar40;
      fVar15 = data_00524AE8;
      fVar30 = data_00524AE4;
      fVar34 = data_005246F0;
      if (fVar38 != fVar40 || (fVar37 != fVar32 || (fVar36 != fVar31 || fVar35 != fVar41))) {
        iVar13 = 0;
        do {
          iVar19 = iVar6 + iVar13 * 0x70;
          iVar24 = iVar13 * 0xb;
          fVar31 = *(float *)(iVar19 + 0xa24) * *(float *)(iVar6 + 0xda0);
          fVar41 = *(float *)(iVar19 + 0xa28) * *(float *)(iVar6 + 0xda4);
          fVar32 = *(float *)(iVar19 + 0xa2c) * *(float *)(iVar6 + 0xda8);
          *(byte *)(iVar24 + iVar6 + 0x485) = *(byte *)(iVar24 + iVar6 + 0x485) | 0xf;
          if ((char)puVar9[3] == '\0') {
            fVar40 = fVar34;
            if ((int)fVar32 < 0x3f800001) {
              fVar40 = fVar32;
            }
            fVar35 = fVar34;
            if ((int)fVar41 < 0x3f800001) {
              fVar35 = fVar41;
            }
            uVar33 = (u32)(fVar15 + fVar40 * fVar30);
            iVar19 = (u32)(fVar15 + fVar35 * fVar30);
            fVar40 = fVar34;
            if ((int)fVar31 < 0x3f800001) {
              fVar40 = fVar31;
            }
            iVar22 = iVar6 + iVar13 * 0x2c;
            iVar16 = (u32)(fVar15 + fVar40 * fVar30);
            if ((uVar33 | iVar19 << 10 | iVar16 << 0x14) != *(uint *)(iVar22 + 0x660)) {
              if (0x3f800000 < (int)fVar32) {
                fVar32 = fVar34;
              }
              if (0x3f800000 < (int)fVar41) {
                fVar41 = fVar34;
              }
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar34;
              }
              uVar33 = (u32)(fVar15 + fVar32 * fVar30);
              iVar16 = (u32)(fVar15 + fVar31 * fVar30);
              iVar39 = (u32)(fVar15 + fVar41 * fVar30);
              iVar19 = iVar6 + ((int)(iVar24 + 0x5fU) >> 5) * 4;
              *(uint *)(iVar22 + 0x660) = uVar33 | iVar39 << 10 | iVar16 << 0x14;
              *(uint *)(iVar19 + 0x7d8) = *(uint *)(iVar19 + 0x7d8) | 1 << (iVar24 + 0x5fU & 0x1f);
              *puVar9 = *puVar9 | 0x80000;
            }
          }
          else {
            if (0x3f800000 < (int)fVar32) {
              fVar32 = fVar34;
            }
            if (0x3f800000 < (int)fVar41) {
              fVar41 = fVar34;
            }
            if (0x3f800000 < (int)fVar31) {
              fVar31 = fVar34;
            }
            iVar22 = iVar6 + ((int)(iVar24 + 0x5fU) >> 5) * 4;
            uVar33 = (u32)(fVar15 + fVar32 * fVar30);
            iVar16 = (u32)(fVar15 + fVar31 * fVar30);
            iVar39 = (u32)(fVar15 + fVar41 * fVar30);
            iVar19 = iVar6 + iVar13 * 0x2c;
            *(uint *)(iVar19 + 0x660) = uVar33 | iVar39 << 10 | iVar16 << 0x14;
            *(uint *)(iVar22 + 0x7d8) = *(uint *)(iVar22 + 0x7d8) | 1 << (iVar24 + 0x5fU & 0x1f);
            *puVar9 = *puVar9 | 0x80000;
            piVar18[iVar13 * 0xb + 0x462] = ~*(uint *)(iVar19 + 0x660);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < 8);
        *(byte *)(iVar6 + 0x4da) = *(byte *)(iVar6 + 0x4da) | 0xf;
        if ((char)puVar9[3] != '\0') {
          fVar31 = *(float *)(iVar6 + 0xde8) + *(float *)(iVar6 + 0xa18) * param_2[2];
          fVar41 = *(float *)(iVar6 + 0xde4) + *(float *)(iVar6 + 0xa14) * param_2[1];
          if (0x3f800000 < (int)fVar31) {
            fVar31 = fVar34;
          }
          if (0x3f800000 < (int)fVar41) {
            fVar41 = fVar34;
          }
          uVar33 = (u32)(fVar15 + fVar31 * fVar30);
          fVar31 = *(float *)(iVar6 + 0xde0) + *(float *)(iVar6 + 0xa10) * *param_2;
          iVar13 = (u32)(fVar15 + fVar41 * fVar30);
          if (0x3f800000 < (int)fVar31) {
            fVar31 = fVar34;
          }
          iVar24 = (u32)(fVar15 + fVar31 * fVar30);
          *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar13 << 10 | iVar24 << 0x14;
          *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
          *puVar9 = *puVar9 | 0x80000;
          *(uint *)(iVar14 + 0x12dc) = ~*(uint *)(iVar6 + 0x7b4);
          return;
        }
        fVar41 = *(float *)(iVar6 + 0xde8) + *(float *)(iVar6 + 0xa18) * param_2[2];
        fVar31 = *(float *)(iVar6 + 0xde4) + *(float *)(iVar6 + 0xa14) * param_2[1];
        fVar40 = *(float *)(iVar6 + 0xde0) + *(float *)(iVar6 + 0xa10) * *param_2;
        fVar32 = fVar34;
        if ((int)fVar41 < 0x3f800001) {
          fVar32 = fVar41;
        }
        uVar33 = (u32)(fVar15 + fVar32 * fVar30);
        fVar32 = fVar34;
        if ((int)fVar31 < 0x3f800001) {
          fVar32 = fVar31;
        }
        iVar14 = (u32)(fVar15 + fVar32 * fVar30);
        fVar32 = fVar34;
        if ((int)fVar40 < 0x3f800001) {
          fVar32 = fVar40;
        }
        iVar13 = (u32)(fVar15 + fVar32 * fVar30);
        if ((uVar33 | iVar14 << 10 | iVar13 << 0x14) != *(uint *)(iVar6 + 0x7b4)) {
          if (0x3f800000 < (int)fVar41) {
            fVar41 = fVar34;
          }
          if (0x3f800000 < (int)fVar31) {
            fVar31 = fVar34;
          }
          if ((int)fVar40 < 0x3f800001) {
            fVar34 = fVar40;
          }
          uVar33 = (u32)(fVar15 + fVar41 * fVar30);
          iVar14 = (u32)(fVar15 + fVar34 * fVar30);
          iVar13 = (u32)(fVar15 + fVar31 * fVar30);
          *(uint *)(iVar6 + 0x7b4) = uVar33 | iVar13 << 10 | iVar14 << 0x14;
          *(uint *)(iVar6 + 0x7ec) = *(uint *)(iVar6 + 0x7ec) | 0x100000;
          *puVar9 = *puVar9 | 0x80000;
          return;
        }
      }
      break;
    case 0x36:
      fVar41 = *param_2;
      fVar35 = *(float *)(iVar6 + 0xdb0);
      *(float *)(iVar6 + 0xdb0) = fVar41;
      fVar36 = *(float *)(iVar6 + 0xdb4);
      fVar31 = param_2[1];
      *(float *)(iVar6 + 0xdb4) = fVar31;
      fVar37 = *(float *)(iVar6 + 0xdb8);
      fVar32 = param_2[2];
      *(float *)(iVar6 + 0xdb8) = fVar32;
      fVar38 = *(float *)(iVar6 + 0xdbc);
      fVar40 = param_2[3];
      *(float *)(iVar6 + 0xdbc) = fVar40;
      fVar15 = data_005251B8;
      fVar30 = data_005251B4;
      fVar34 = data_005251B0;
      if (fVar38 != fVar40 || (fVar37 != fVar32 || (fVar36 != fVar31 || fVar35 != fVar41))) {
        iVar14 = 0;
        do {
          iVar13 = iVar6 + iVar14 * 0x70;
          iVar24 = iVar14 * 0xb + iVar6;
          fVar32 = *(float *)(iVar13 + 0xa38) * *(float *)(iVar6 + 0xdb4);
          fVar31 = *(float *)(iVar13 + 0xa3c) * *(float *)(iVar6 + 0xdb8);
          fVar41 = *(float *)(iVar13 + 0xa34) * *(float *)(iVar6 + 0xdb0);
          *(byte *)(iVar24 + 0x484) = *(byte *)(iVar24 + 0x484) | 0xf;
          if ((char)puVar9[3] == '\0') {
            fVar40 = fVar34;
            if ((int)fVar31 < 0x3f800001) {
              fVar40 = fVar31;
            }
            uVar33 = (u32)(fVar15 + fVar40 * fVar30);
            fVar40 = fVar34;
            if ((int)fVar32 < 0x3f800001) {
              fVar40 = fVar32;
            }
            iVar13 = (u32)(fVar15 + fVar40 * fVar30);
            fVar32 = fVar34;
            if ((int)fVar41 < 0x3f800001) {
              fVar32 = fVar41;
            }
            iVar24 = (u32)(fVar15 + fVar32 * fVar30);
            if ((uVar33 | iVar13 << 10 | iVar24 << 0x14) != *(uint *)(iVar6 + iVar14 * 0x2c + 0x65c)
               ) {
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar34;
              }
              coprocessor_movefromRt(10,7,4,in_cr12,in_cr0);
              coprocessor_function(10,0xf,1,in_cr1,in_cr0,in_cr1);
              (u32)(fVar31 - fVar15 * fVar15);
              if (SBORROW4((int)fVar41,0x3f800000)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                for (;;) { }
              }
                    /* WARNING: Bad instruction - Truncating control flow here */
              for (;;) { }
            }
          }
          else {
            if (0x3f800000 < (int)fVar31) {
              fVar31 = fVar34;
            }
            iVar13 = iVar6 + iVar14 * 0x2c;
            if (0x3f800000 < (int)fVar32) {
              fVar32 = fVar34;
            }
            if (0x3f800000 < (int)fVar41) {
              fVar41 = fVar34;
            }
            uVar28 = (u32)(fVar15 + fVar31 * fVar30);
            iVar24 = (u32)(fVar15 + fVar41 * fVar30);
            iVar19 = (u32)(fVar15 + fVar32 * fVar30);
            uVar33 = iVar14 * 0xb + 0x5e;
            *(uint *)(iVar13 + 0x65c) = uVar28 | iVar19 << 10 | iVar24 << 0x14;
            iVar24 = iVar6 + ((int)uVar33 >> 5) * 4;
            *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (uVar33 & 0x1f);
            *puVar9 = *puVar9 | 0x80000;
            piVar18[iVar14 * 0xb + 0x461] = ~*(uint *)(iVar13 + 0x65c);
          }
          iVar14 = iVar14 + 1;
          if (7 < iVar14) {
            return;
          }
        } while( true );
      }
      break;
    case 0x37:
      fVar41 = *param_2;
      fVar35 = *(float *)(iVar6 + 0xdc0);
      *(float *)(iVar6 + 0xdc0) = fVar41;
      fVar36 = *(float *)(iVar6 + 0xdc4);
      fVar31 = param_2[1];
      *(float *)(iVar6 + 0xdc4) = fVar31;
      fVar37 = *(float *)(iVar6 + 0xdc8);
      fVar32 = param_2[2];
      *(float *)(iVar6 + 0xdc8) = fVar32;
      fVar38 = *(float *)(iVar6 + 0xdcc);
      fVar40 = param_2[3];
      *(float *)(iVar6 + 0xdcc) = fVar40;
      fVar15 = data_005251B8;
      fVar30 = data_005251B4;
      fVar34 = data_005251B0;
      if (fVar38 != fVar40 || (fVar37 != fVar32 || (fVar36 != fVar31 || fVar35 != fVar41))) {
        iVar14 = 0;
        do {
          iVar24 = iVar6 + iVar14 * 0x70;
          iVar13 = iVar14 * 0xb;
          fVar31 = *(float *)(iVar24 + 0xa48) * *(float *)(iVar6 + 0xdc4);
          fVar32 = *(float *)(iVar24 + 0xa4c) * *(float *)(iVar6 + 0xdc8);
          fVar41 = *(float *)(iVar24 + 0xa44) * *(float *)(iVar6 + 0xdc0);
          *(byte *)(iVar13 + iVar6 + 0x482) = *(byte *)(iVar13 + iVar6 + 0x482) | 0xf;
          if ((char)puVar9[3] == '\0') {
            fVar40 = fVar34;
            if ((int)fVar32 < 0x3f800001) {
              fVar40 = fVar32;
            }
            uVar33 = (u32)(fVar15 + fVar40 * fVar30);
            fVar40 = fVar34;
            if ((int)fVar31 < 0x3f800001) {
              fVar40 = fVar31;
            }
            iVar24 = (u32)(fVar15 + fVar40 * fVar30);
            fVar40 = fVar34;
            if ((int)fVar41 < 0x3f800001) {
              fVar40 = fVar41;
            }
            iVar19 = iVar6 + iVar14 * 0x2c;
            iVar22 = (u32)(fVar15 + fVar40 * fVar30);
            if ((uVar33 | iVar24 << 10 | iVar22 << 0x14) != *(uint *)(iVar19 + 0x654)) {
              if (0x3f800000 < (int)fVar32) {
                fVar32 = fVar34;
              }
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar34;
              }
              if (0x3f800000 < (int)fVar41) {
                fVar41 = fVar34;
              }
              uVar33 = (u32)(fVar15 + fVar32 * fVar30);
              iVar22 = (u32)(fVar15 + fVar41 * fVar30);
              iVar16 = (u32)(fVar15 + fVar31 * fVar30);
              iVar24 = iVar6 + ((int)(iVar13 + 0x5cU) >> 5) * 4;
              *(uint *)(iVar19 + 0x654) = uVar33 | iVar16 << 10 | iVar22 << 0x14;
              *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (iVar13 + 0x5cU & 0x1f);
              *puVar9 = *puVar9 | 0x80000;
            }
          }
          else {
            if (0x3f800000 < (int)fVar32) {
              fVar32 = fVar34;
            }
            iVar24 = iVar6 + iVar14 * 0x2c;
            if (0x3f800000 < (int)fVar31) {
              fVar31 = fVar34;
            }
            if (0x3f800000 < (int)fVar41) {
              fVar41 = fVar34;
            }
            uVar33 = (u32)(fVar15 + fVar32 * fVar30);
            iVar19 = (u32)(fVar15 + fVar41 * fVar30);
            iVar22 = (u32)(fVar15 + fVar31 * fVar30);
            *(uint *)(iVar24 + 0x654) = uVar33 | iVar22 << 10 | iVar19 << 0x14;
            iVar19 = iVar6 + ((int)(iVar13 + 0x5cU) >> 5) * 4;
            *(uint *)(iVar19 + 0x7d8) = *(uint *)(iVar19 + 0x7d8) | 1 << (iVar13 + 0x5cU & 0x1f);
            *puVar9 = *puVar9 | 0x80000;
            piVar18[iVar14 * 0xb + 0x45f] = ~*(uint *)(iVar24 + 0x654);
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < 8);
        return;
      }
      break;
    case 0x38:
      fVar41 = *param_2;
      fVar35 = *(float *)(iVar6 + 0xdd0);
      *(float *)(iVar6 + 0xdd0) = fVar41;
      fVar36 = *(float *)(iVar6 + 0xdd4);
      fVar31 = param_2[1];
      *(float *)(iVar6 + 0xdd4) = fVar31;
      fVar37 = *(float *)(iVar6 + 0xdd8);
      fVar32 = param_2[2];
      *(float *)(iVar6 + 0xdd8) = fVar32;
      fVar38 = *(float *)(iVar6 + 0xddc);
      fVar40 = param_2[3];
      *(float *)(iVar6 + 0xddc) = fVar40;
      fVar15 = data_00525988;
      fVar30 = data_00525984;
      fVar34 = data_00525980;
      if (fVar38 != fVar40 || (fVar37 != fVar32 || (fVar36 != fVar31 || fVar35 != fVar41))) {
        iVar14 = 0;
        do {
          if (*(char *)(iVar6 + 0x9ec) == '\0') {
            iVar13 = iVar14 * 0xb + iVar6;
            *(byte *)(iVar13 + 0x483) = *(byte *)(iVar13 + 0x483) | 0xf;
            iVar13 = iVar6 + iVar14 * 0x70;
            if ((char)puVar9[3] == '\0') {
              fVar32 = *(float *)(iVar13 + 0xa5c);
              fVar31 = *(float *)(iVar13 + 0xa58);
              fVar41 = fVar34;
              if ((int)fVar32 < 0x3f800001) {
                fVar41 = fVar32;
              }
              if (0x3f800000 < (int)fVar31) {
                is_s4 = fVar34;
              }
              if ((int)fVar31 < 0x3f800001) {
                is_s4 = fVar31;
              }
              uVar33 = (u32)(fVar15 + fVar41 * fVar30);
              fVar41 = *(float *)(iVar13 + 0xa54);
              iVar13 = iVar6 + iVar14 * 0x2c;
              iVar24 = (u32)(fVar15 + is_s4 * fVar30);
              fVar40 = fVar34;
              if ((int)fVar41 < 0x3f800001) {
                fVar40 = fVar41;
              }
              is_s4 = (float)(u32)(fVar15 + fVar40 * fVar30);
              if ((uVar33 | iVar24 << 10 | (int)is_s4 << 0x14) != *(uint *)(iVar13 + 0x658)) {
                if (0x3f800000 < (int)fVar32) {
                  fVar32 = fVar34;
                }
                if (0x3f800000 < (int)fVar31) {
                  fVar31 = fVar34;
                }
                uVar33 = (u32)(fVar15 + fVar32 * fVar30);
                is_s4 = fVar15 + fVar31 * fVar30;
                iVar24 = (u32)(is_s4);
                uVar33 = uVar33 | iVar24 << 10;
                goto joined_r0x00525684;
              }
            }
            else {
              uVar33 = iVar14 * 0xb + 0x5d;
              fVar41 = *(float *)(iVar13 + 0xa5c);
              if (0x3f800000 < (int)*(float *)(iVar13 + 0xa5c)) {
                fVar41 = fVar34;
              }
              fVar31 = *(float *)(iVar13 + 0xa58);
              if (0x3f800000 < (int)*(float *)(iVar13 + 0xa58)) {
                fVar31 = fVar34;
              }
              uVar28 = (u32)(fVar15 + fVar41 * fVar30);
              fVar41 = *(float *)(iVar13 + 0xa54);
              if (0x3f800000 < (int)*(float *)(iVar13 + 0xa54)) {
                fVar41 = fVar34;
              }
              iVar22 = (u32)(fVar15 + fVar31 * fVar30);
              iVar13 = iVar6 + iVar14 * 0x2c;
              iVar24 = iVar6 + ((int)uVar33 >> 5) * 4;
              iVar19 = (u32)(fVar15 + fVar41 * fVar30);
              *(uint *)(iVar13 + 0x658) = uVar28 | iVar22 << 10 | iVar19 << 0x14;
              *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (uVar33 & 0x1f);
              *puVar9 = *puVar9 | 0x80000;
              piVar18[iVar14 * 0xb + 0x460] = ~*(uint *)(iVar13 + 0x658);
            }
          }
          else {
            iVar13 = iVar6 + iVar14 * 0x70;
            iVar24 = iVar14 * 0xb + iVar6;
            fVar31 = *(float *)(iVar13 + 0xa5c) * *(float *)(iVar6 + 0xdd8);
            fVar41 = *(float *)(iVar13 + 0xa54) * *(float *)(iVar6 + 0xdd0);
            is_s4 = *(float *)(iVar13 + 0xa58) * *(float *)(iVar6 + 0xdd4);
            *(byte *)(iVar24 + 0x483) = *(byte *)(iVar24 + 0x483) | 0xf;
            if ((char)puVar9[3] == '\0') {
              fVar32 = fVar34;
              if ((int)fVar31 < 0x3f800001) {
                fVar32 = fVar31;
              }
              uVar33 = (u32)(fVar15 + fVar32 * fVar30);
              fVar32 = fVar34;
              if ((int)is_s4 < 0x3f800001) {
                fVar32 = is_s4;
              }
              iVar24 = (u32)(fVar15 + fVar32 * fVar30);
              fVar32 = fVar34;
              if ((int)fVar41 < 0x3f800001) {
                fVar32 = fVar41;
              }
              iVar13 = iVar6 + iVar14 * 0x2c;
              iVar19 = (u32)(fVar15 + fVar32 * fVar30);
              if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x658)) {
                if (0x3f800000 < (int)fVar31) {
                  fVar31 = fVar34;
                }
                if (0x3f800000 < (int)is_s4) {
                  is_s4 = fVar34;
                }
                uVar33 = (u32)(fVar15 + fVar31 * fVar30);
                iVar24 = (u32)(fVar15 + is_s4 * fVar30);
                uVar33 = uVar33 | iVar24 << 10;
joined_r0x00525684:
                if (0x3f800000 < (int)fVar41) {
                  fVar41 = fVar34;
                }
                uVar28 = iVar14 * 0xb + 0x5d;
                iVar24 = iVar6 + ((int)uVar28 >> 5) * 4;
                iVar19 = (u32)(fVar15 + fVar41 * fVar30);
                *(uint *)(iVar13 + 0x658) = uVar33 | iVar19 << 0x14;
                *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (uVar28 & 0x1f);
                *puVar9 = *puVar9 | 0x80000;
              }
            }
            else {
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar34;
              }
              uVar33 = iVar14 * 0xb + 0x5d;
              if (0x3f800000 < (int)is_s4) {
                is_s4 = fVar34;
              }
              if (0x3f800000 < (int)fVar41) {
                fVar41 = fVar34;
              }
              iVar24 = iVar6 + ((int)uVar33 >> 5) * 4;
              uVar28 = (u32)(fVar15 + fVar31 * fVar30);
              iVar19 = (u32)(fVar15 + fVar41 * fVar30);
              iVar22 = (u32)(fVar15 + is_s4 * fVar30);
              iVar13 = iVar6 + iVar14 * 0x2c;
              *(uint *)(iVar13 + 0x658) = uVar28 | iVar22 << 10 | iVar19 << 0x14;
              *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (uVar33 & 0x1f);
              *puVar9 = *puVar9 | 0x80000;
              piVar18[iVar14 * 0xb + 0x460] = ~*(uint *)(iVar13 + 0x658);
            }
          }
          iVar14 = iVar14 + 1;
          if (7 < iVar14) {
            return;
          }
        } while( true );
      }
      break;
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
      iVar13 = ((param_1 & 0x3ffff) >> 2) - 0x41;
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      iVar24 = iVar6 + iVar13 * 0x70;
      iVar14 = iVar13 * 0xb;
      *(float *)(iVar24 + 0xa24) = *param_2;
      *(float *)(iVar24 + 0xa28) = fVar34;
      *(float *)(iVar24 + 0xa2c) = fVar30;
      *(float *)(iVar24 + 0xa30) = fVar15;
      *(byte *)(iVar14 + iVar6 + 0x485) = *(byte *)(iVar14 + iVar6 + 0x485) | 0xf;
      fVar34 = param_2[2] * *(float *)(iVar6 + 0xda8);
      if ((char)puVar9[3] != '\0') {
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00525980;
        }
        fVar30 = param_2[1] * *(float *)(iVar6 + 0xda4);
        uVar33 = (u32)(data_00525988 + fVar34 * data_00525984);
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_00525980;
        }
        fVar34 = *param_2 * *(float *)(iVar6 + 0xda0);
        iVar24 = (u32)(data_00525988 + fVar30 * data_00525984);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00525980;
        }
        iVar19 = iVar6 + ((int)(iVar14 + 0x5fU) >> 5) * 4;
        iVar6 = iVar6 + iVar13 * 0x2c;
        iVar22 = (u32)(data_00525988 + fVar34 * data_00525984);
        *(uint *)(iVar6 + 0x660) = uVar33 | iVar24 << 10 | iVar22 << 0x14;
        *(uint *)(iVar19 + 0x7d8) = *(uint *)(iVar19 + 0x7d8) | 1 << (iVar14 + 0x5fU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        piVar18[iVar13 * 0xb + 0x462] = ~*(uint *)(iVar6 + 0x660);
        return;
      }
      fVar30 = fVar34;
      if (0x3f800000 < (int)fVar34) {
        fVar30 = data_00525980;
      }
      fVar15 = param_2[1] * *(float *)(iVar6 + 0xda4);
      uVar33 = (u32)(data_00525988 + fVar30 * data_00525984);
      fVar30 = fVar15;
      if (0x3f800000 < (int)fVar15) {
        fVar30 = data_00525980;
      }
      fVar41 = *param_2 * *(float *)(iVar6 + 0xda0);
      iVar24 = (u32)(data_00525988 + fVar30 * data_00525984);
      iVar13 = iVar6 + iVar13 * 0x2c;
      fVar30 = fVar41;
      if (0x3f800000 < (int)fVar41) {
        fVar30 = data_00525980;
      }
      iVar19 = (u32)(data_00525988 + fVar30 * data_00525984);
      if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x660)) {
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00525980;
        }
        if (0x3f800000 < (int)fVar15) {
          fVar15 = data_00525980;
        }
        if (0x3f800000 < (int)fVar41) {
          fVar41 = data_00525980;
        }
        uVar33 = (u32)(data_00525988 + fVar34 * data_00525984);
        iVar24 = (u32)(data_00525988 + fVar15 * data_00525984);
        iVar19 = (u32)(data_00525988 + fVar41 * data_00525984);
        iVar6 = iVar6 + ((int)(iVar14 + 0x5fU) >> 5) * 4;
        *(uint *)(iVar13 + 0x660) = uVar33 | iVar24 << 10 | iVar19 << 0x14;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5fU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      iVar13 = ((param_1 & 0x3ffff) >> 2) - 0x49;
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      iVar24 = iVar6 + iVar13 * 0x70;
      iVar14 = iVar13 * 0xb;
      *(float *)(iVar24 + 0xa34) = *param_2;
      *(float *)(iVar24 + 0xa38) = fVar34;
      *(float *)(iVar24 + 0xa3c) = fVar30;
      *(float *)(iVar24 + 0xa40) = fVar15;
      *(byte *)(iVar14 + iVar6 + 0x484) = *(byte *)(iVar14 + iVar6 + 0x484) | 0xf;
      if ((char)puVar9[3] != '\0') {
        fVar34 = param_2[2] * *(float *)(iVar6 + 0xdb8);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00525980;
        }
        fVar30 = param_2[1] * *(float *)(iVar6 + 0xdb4);
        uVar33 = (u32)(data_00525988 + fVar34 * data_00525984);
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_00525980;
        }
        fVar34 = *param_2 * *(float *)(iVar6 + 0xdb0);
        iVar24 = (u32)(data_00525988 + fVar30 * data_00525984);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00525980;
        }
        iVar19 = iVar6 + iVar13 * 0x2c;
        iVar22 = (u32)(data_00525988 + fVar34 * data_00525984);
        iVar6 = iVar6 + ((int)(iVar14 + 0x5eU) >> 5) * 4;
        *(uint *)(iVar19 + 0x65c) = uVar33 | iVar24 << 10 | iVar22 << 0x14;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5eU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        piVar18[iVar13 * 0xb + 0x461] = ~*(uint *)(iVar19 + 0x65c);
        return;
      }
      fVar34 = param_2[2] * *(float *)(iVar6 + 0xdb8);
      fVar30 = fVar34;
      if (0x3f800000 < (int)fVar34) {
        fVar30 = data_00525980;
      }
      fVar15 = param_2[1] * *(float *)(iVar6 + 0xdb4);
      uVar33 = (u32)(data_00525988 + fVar30 * data_00525984);
      fVar30 = fVar15;
      if (0x3f800000 < (int)fVar15) {
        fVar30 = data_00525980;
      }
      fVar41 = *param_2 * *(float *)(iVar6 + 0xdb0);
      iVar24 = (u32)(data_00525988 + fVar30 * data_00525984);
      iVar13 = iVar6 + iVar13 * 0x2c;
      fVar30 = fVar41;
      if (0x3f800000 < (int)fVar41) {
        fVar30 = data_00526098;
      }
      iVar19 = (u32)(data_00525988 + fVar30 * data_00525984);
      if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x65c)) {
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00526098;
        }
        if (0x3f800000 < (int)fVar15) {
          fVar15 = data_00526098;
        }
        if (0x3f800000 < (int)fVar41) {
          fVar41 = data_00526098;
        }
        uVar33 = (u32)(data_00525988 + fVar34 * data_00525984);
        iVar24 = (u32)(data_00525988 + fVar41 * data_00525984);
        iVar19 = (u32)(data_00525988 + fVar15 * data_00525984);
        iVar6 = iVar6 + ((int)(iVar14 + 0x5eU) >> 5) * 4;
        *(uint *)(iVar13 + 0x65c) = uVar33 | iVar19 << 10 | iVar24 << 0x14;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5eU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
      iVar13 = ((param_1 & 0x3ffff) >> 2) - 0x51;
      fVar34 = param_2[1];
      fVar30 = param_2[2];
      fVar15 = param_2[3];
      iVar24 = iVar6 + iVar13 * 0x70;
      iVar14 = iVar13 * 0xb;
      *(float *)(iVar24 + 0xa44) = *param_2;
      *(float *)(iVar24 + 0xa48) = fVar34;
      *(float *)(iVar24 + 0xa4c) = fVar30;
      *(float *)(iVar24 + 0xa50) = fVar15;
      *(byte *)(iVar14 + iVar6 + 0x482) = *(byte *)(iVar14 + iVar6 + 0x482) | 0xf;
      if ((char)puVar9[3] != '\0') {
        fVar34 = param_2[2] * *(float *)(iVar6 + 0xdc8);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00526098;
        }
        fVar30 = param_2[1] * *(float *)(iVar6 + 0xdc4);
        uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_00526098;
        }
        fVar34 = *param_2 * *(float *)(iVar6 + 0xdc0);
        iVar24 = (u32)(data_005260A0 + fVar30 * data_0052609C);
        if (0x3f800000 < (int)fVar34) {
          fVar34 = data_00526098;
        }
        iVar19 = iVar6 + ((int)(iVar14 + 0x5cU) >> 5) * 4;
        iVar6 = iVar6 + iVar13 * 0x2c;
        iVar22 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        *(uint *)(iVar6 + 0x654) = uVar33 | iVar24 << 10 | iVar22 << 0x14;
        *(uint *)(iVar19 + 0x7d8) = *(uint *)(iVar19 + 0x7d8) | 1 << (iVar14 + 0x5cU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        piVar18[iVar13 * 0xb + 0x45f] = ~*(uint *)(iVar6 + 0x654);
        return;
      }
      fVar30 = param_2[2] * *(float *)(iVar6 + 0xdc8);
      fVar34 = fVar30;
      if (0x3f800000 < (int)fVar30) {
        fVar34 = data_00526098;
      }
      fVar15 = param_2[1] * *(float *)(iVar6 + 0xdc4);
      uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
      fVar34 = fVar15;
      if (0x3f800000 < (int)fVar15) {
        fVar34 = data_00526098;
      }
      fVar41 = *param_2 * *(float *)(iVar6 + 0xdc0);
      iVar24 = (u32)(data_005260A0 + fVar34 * data_0052609C);
      iVar13 = iVar6 + iVar13 * 0x2c;
      fVar34 = fVar41;
      if (0x3f800000 < (int)fVar41) {
        fVar34 = data_00526098;
      }
      iVar19 = (u32)(data_005260A0 + fVar34 * data_0052609C);
      if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x654)) {
        if (0x3f800000 < (int)fVar30) {
          fVar30 = data_00526098;
        }
        if (0x3f800000 < (int)fVar15) {
          fVar15 = data_00526098;
        }
        if (0x3f800000 < (int)fVar41) {
          fVar41 = data_00526098;
        }
        uVar33 = (u32)(data_005260A0 + fVar30 * data_0052609C);
        iVar24 = (u32)(data_005260A0 + fVar41 * data_0052609C);
        iVar19 = (u32)(data_005260A0 + fVar15 * data_0052609C);
        iVar6 = iVar6 + ((int)(iVar14 + 0x5cU) >> 5) * 4;
        *(uint *)(iVar13 + 0x654) = uVar33 | iVar19 << 10 | iVar24 << 0x14;
        *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5cU & 0x1f);
        *puVar9 = *puVar9 | 0x80000;
        return;
      }
      break;
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
      iVar13 = ((param_1 & 0x3ffff) >> 2) - 0x59;
      iVar14 = iVar6 + iVar13 * 0x70;
      fVar30 = param_2[1];
      fVar15 = param_2[2];
      fVar34 = param_2[3];
      *(float *)(iVar14 + 0xa54) = *param_2;
      *(float *)(iVar14 + 0xa60) = fVar34;
      *(float *)(iVar14 + 0xa58) = fVar30;
      *(float *)(iVar14 + 0xa5c) = fVar15;
      cVar2 = *(char *)(iVar6 + 0x9ec);
      iVar14 = iVar13 * 0xb;
      *(byte *)(iVar14 + iVar6 + 0x483) = *(byte *)(iVar14 + iVar6 + 0x483) | 0xf;
      if (cVar2 == '\0') {
        if ((char)puVar9[3] != '\0') {
          fVar34 = param_2[2];
          if (0x3f800000 < (int)param_2[2]) {
            fVar34 = data_00526098;
          }
          fVar30 = param_2[1];
          if (0x3f800000 < (int)param_2[1]) {
            fVar30 = data_00526098;
          }
          uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
          fVar34 = *param_2;
          if (0x3f800000 < (int)*param_2) {
            fVar34 = data_00526098;
          }
          iVar22 = (u32)(data_005260A0 + fVar30 * data_0052609C);
          iVar19 = (u32)(data_005260A0 + fVar34 * data_0052609C);
          iVar24 = iVar6 + iVar13 * 0x2c;
          iVar6 = iVar6 + ((int)(iVar14 + 0x5dU) >> 5) * 4;
          *(uint *)(iVar24 + 0x658) = uVar33 | iVar22 << 10 | iVar19 << 0x14;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5dU & 0x1f);
          *puVar9 = *puVar9 | 0x80000;
          piVar18[iVar13 * 0xb + 0x460] = ~*(uint *)(iVar24 + 0x658);
          return;
        }
        fVar30 = param_2[2];
        fVar34 = fVar30;
        if (0x3f800000 < (int)fVar30) {
          fVar34 = data_00526098;
        }
        fVar15 = param_2[1];
        uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        fVar34 = fVar15;
        if (0x3f800000 < (int)fVar15) {
          fVar34 = data_00526098;
        }
        fVar41 = *param_2;
        iVar13 = iVar6 + iVar13 * 0x2c;
        iVar24 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        fVar34 = fVar41;
        if (0x3f800000 < (int)fVar41) {
          fVar34 = data_00526098;
        }
        iVar19 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x658)) {
          if (0x3f800000 < (int)fVar30) {
            fVar30 = data_00526098;
          }
          if (0x3f800000 < (int)fVar15) {
            fVar15 = data_00526098;
          }
          uVar33 = (u32)(data_005260A0 + fVar30 * data_0052609C);
          iVar24 = (u32)(data_005260A0 + fVar15 * data_0052609C);
          uVar33 = uVar33 | iVar24 << 10;
          goto joined_r0x00526160;
        }
      }
      else {
        if ((char)puVar9[3] != '\0') {
          fVar34 = param_2[2] * *(float *)(iVar6 + 0xdd8);
          if (0x3f800000 < (int)fVar34) {
            fVar34 = data_00526098;
          }
          fVar30 = param_2[1] * *(float *)(iVar6 + 0xdd4);
          uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
          if (0x3f800000 < (int)fVar30) {
            fVar30 = data_00526098;
          }
          fVar34 = *param_2 * *(float *)(iVar6 + 0xdd0);
          iVar24 = (u32)(data_005260A0 + fVar30 * data_0052609C);
          if (0x3f800000 < (int)fVar34) {
            fVar34 = data_00526098;
          }
          iVar19 = iVar6 + iVar13 * 0x2c;
          iVar22 = (u32)(data_005260A0 + fVar34 * data_0052609C);
          iVar6 = iVar6 + ((int)(iVar14 + 0x5dU) >> 5) * 4;
          *(uint *)(iVar19 + 0x658) = uVar33 | iVar24 << 10 | iVar22 << 0x14;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5dU & 0x1f);
          *puVar9 = *puVar9 | 0x80000;
          piVar18[iVar13 * 0xb + 0x460] = ~*(uint *)(iVar19 + 0x658);
          return;
        }
        fVar30 = param_2[2] * *(float *)(iVar6 + 0xdd8);
        fVar34 = fVar30;
        if (0x3f800000 < (int)fVar30) {
          fVar34 = data_00526098;
        }
        fVar15 = param_2[1] * *(float *)(iVar6 + 0xdd4);
        uVar33 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        fVar34 = fVar15;
        if (0x3f800000 < (int)fVar15) {
          fVar34 = data_00526098;
        }
        fVar41 = *param_2 * *(float *)(iVar6 + 0xdd0);
        iVar24 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        iVar13 = iVar6 + iVar13 * 0x2c;
        fVar34 = fVar41;
        if (0x3f800000 < (int)fVar41) {
          fVar34 = data_00526098;
        }
        iVar19 = (u32)(data_005260A0 + fVar34 * data_0052609C);
        if ((uVar33 | iVar24 << 10 | iVar19 << 0x14) != *(uint *)(iVar13 + 0x658)) {
          if (0x3f800000 < (int)fVar30) {
            fVar30 = data_00526098;
          }
          if (0x3f800000 < (int)fVar15) {
            fVar15 = data_00526098;
          }
          uVar33 = (u32)(data_005260A0 + fVar30 * data_0052609C);
          iVar24 = (u32)(data_005260A0 + fVar15 * data_0052609C);
          uVar33 = uVar33 | iVar24 << 10;
joined_r0x00526160:
          if (0x3f800000 < (int)fVar41) {
            fVar41 = data_00526098;
          }
          iVar6 = iVar6 + ((int)(iVar14 + 0x5dU) >> 5) * 4;
          iVar24 = (u32)(data_005260A0 + fVar41 * data_0052609C);
          *(uint *)(iVar13 + 0x658) = uVar33 | iVar24 << 0x14;
          *(uint *)(iVar6 + 0x7d8) = *(uint *)(iVar6 + 0x7d8) | 1 << (iVar14 + 0x5dU & 0x1f);
          *puVar9 = *puVar9 | 0x80000;
          return;
        }
      }
      break;
    case 0x61:
    case 0x62:
    case 99:
      goto LAB_00526298;
    }
  }
  return;
}

