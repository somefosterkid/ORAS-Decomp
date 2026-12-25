//@flags: fpregO2
//! 0x0052AAAC sub_main_0052AAAC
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
extern uint *data_0061E0BC;
extern uint *data_0061E0C0;
extern u32 data_0061E3DC[];
extern u32 data_0061E3E0[];
extern u32 data_0061E3E4[];
extern u32 data_0061E3E8[];
extern u32 data_0061E3EC[];
extern u32 data_0061E3F4[];
extern u32 data_0061E3F8[];
extern u32 data_0061E400[];
extern u32 data_005DEEC4[];
extern u32 data_003EF9B4[];
extern "C" void sub_main_0052AAAC(void)
{
  float fVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  uint uStack_30;
  uint *puStack_2c;
  
  uVar11 = ((uint)0xF0041);
  puVar3 = data_0061E0C0;
  puVar2 = data_0061E0BC;
  fVar1 = 0.5f;
  puVar4 = (uint *)*data_0061E3DC;
  fVar18 = (float)(int)(puVar4[10]);
  fVar18 = fVar18 * 0.5f;
  uVar5 = 0;
  if (ABS(fVar18) != 0.0) {
    uVar5 = ((uint)ABS(fVar18) >> 0x17) - 0x40;
  }
  bVar17 = -1 < (int)uVar5;
  if (bVar17) {
    uVar5 = ((uint)fVar18 & 0x7fffff) >> 7 | uVar5 << 0x10;
  }
  puVar10 = (uint *)*data_0061E0BC;
  if (bVar17) {
    uVar5 = uVar5 | ((uint)fVar18 >> 0x1f) << 0x17;
  }
  else {
    uVar5 = ((uint)fVar18 >> 0x1f) << 0x17;
  }
  if (puVar10 < (uint *)*data_0061E0C0) {
    *puVar10 = uVar5;
    puVar10[1] = uVar11;
    *puVar2 = (uint)(puVar10 + 2);
  }
  uVar5 = ((uint)0xF0043);
  fVar18 = (float)(int)(puVar4[0xb]);
  fVar18 = fVar18 * fVar1;
  iVar6 = 0;
  if (ABS(fVar18) != 0.0) {
    iVar6 = ((uint)ABS(fVar18) >> 0x17) - 0x40;
  }
  if (iVar6 < 0) {
    uVar11 = ((uint)fVar18 >> 0x1f) << 0x17;
  }
  else {
    uVar11 = ((uint)fVar18 & 0x7fffff) >> 7 | iVar6 << 0x10 | ((uint)fVar18 >> 0x1f) << 0x17;
  }
  puStack_2c = (uint *)*puVar2;
  if (puStack_2c < (uint *)*puVar3) {
    *puStack_2c = uVar11;
    puStack_2c[1] = uVar5;
    *puVar2 = (uint)(puStack_2c + 2);
  }
  fVar1 = 2.0f;
  uVar11 = ((uint)0x36999999);
  uVar5 = ((uint)0x3747AE14);
  uStack_30 = puVar4[10];
  if (uStack_30 != 0) {
    puStack_2c = (uint *)puVar4[0xb];
  }
  if (uStack_30 != 0 && puStack_2c != (uint *)0x0) {
    iVar6 = 0;
    uVar16 = ((uint)0x3747AE14) - 0x1000000;
    do {
      uVar7 = (&uStack_30)[iVar6];
      if (uVar7 == 0x280) {
        (&uStack_30)[iVar6] = uVar11;
      }
      else if ((int)uVar7 < 0x281) {
        if (uVar7 == 400) {
          (&uStack_30)[iVar6] = uVar5;
        }
        else {
          if (!((int)uVar7 < 0x191)) {
            uVar8 = ((uint)0x37111111);
            if ((uVar7 != 0x1e0) && (uVar8 = ((uint)0x36B4E81B), uVar7 != 600)) goto LAB_0052aa48;
          }
          else {
            uVar8 = ((uint)0x38111111);
            if ((uVar7 != 0xf0) && (uVar8 = ((uint)0x37999999), uVar7 != 0x140)) {
LAB_0052aa48:
              fVar18 = (float)(u32)(uVar7);
              fVar18 = fVar1 / fVar18;
              if (ABS(fVar18) == 0.0) {
                iVar12 = 0;
LAB_0052aa8c:
                uVar7 = (uint)fVar18 & 0x7fffff | iVar12 << 0x17 | ((uint)fVar18 >> 0x1f) << 0x1e;
              }
              else {
                iVar12 = ((uint)ABS(fVar18) >> 0x17) - 0x40;
                if (-1 < iVar12) goto LAB_0052aa8c;
                uVar7 = ((uint)fVar18 >> 0x1f) << 0x1e;
              }
              (&uStack_30)[iVar6] = uVar7;
              uVar8 = uVar7 << 1;
            }
          }
LAB_0052aaa0:
          (&uStack_30)[iVar6] = uVar8;
        }
      }
      else {
        if (uVar7 != 800) {
          if (uVar7 == 0x400) {
            uVar8 = 0x36000000;
          }
          else {
            uVar8 = ((uint)0x35B4E81B);
            if ((uVar7 != 0x4b0) && (uVar8 = ((uint)0x35999999), uVar7 != 0x500)) goto LAB_0052aa48;
          }
          goto LAB_0052aaa0;
        }
        (&uStack_30)[iVar6] = uVar16;
      }
      puVar10 = (uint *)*puVar2;
      if (puVar10 < (uint *)*puVar3) {
        *puVar10 = (&uStack_30)[iVar6];
        puVar10[1] = iVar6 * 2 + 0x42U | 0xf0000;
        *puVar2 = (uint)(puVar10 + 2);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  puVar10 = (uint *)*puVar2;
  if (puVar10 < (uint *)*puVar3) {
    uVar5 = puVar4[8];
    uVar11 = puVar4[9];
    puVar10[1] = ((int)0xF0068);
    *puVar10 = uVar5 | uVar11 << 0x10;
    *puVar2 = (uint)(puVar10 + 2);
  }
  uVar14 = ((undefined4)0x30107);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_0061E3E4;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    uVar14 = *data_0061E400;
    puVar9[1] = ((int)0x80126);
    *puVar9 = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  iVar6 = ((int)0x10062);
  iVar12 = ((int)0x10062) + 0xb6;
  if (*(char *)((int)puVar4 + 0x64f) == '\0') {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      *puVar9 = 0;
      puVar9[1] = iVar6;
      *puVar2 = (uint)(puVar9 + 2);
    }
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      *puVar9 = 0;
      puVar9[1] = iVar12;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  else {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      *puVar9 = 1;
      puVar9[1] = iVar6;
      *puVar2 = (uint)(puVar9 + 2);
    }
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      puVar9[1] = iVar12;
      *puVar9 = 1;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  uVar14 = ((undefined4)0x10061);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_0061E3F8;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  uVar14 = ((undefined4)0x7006A);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_005DEEC4;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  uVar14 = ((undefined4)0xE3A01002);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_003EF9B4;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  uVar13 = ((undefined4)0xF0101);
  uVar14 = ((undefined4)0x20100);
  if (*(char *)((int)puVar4 + 0x64d) == '\0') {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      uVar15 = ((undefined4)0x1010000);
      if ((char)puVar4[0x193] != '\0') {
        uVar15 = *data_0061E3E0;
      }
      *puVar9 = uVar15;
      puVar9[1] = uVar13;
      *puVar2 = (uint)(puVar9 + 2);
    }
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      puVar9[1] = uVar14;
      *puVar9 = 0x100;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  else {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      *puVar9 = 0;
      puVar9[1] = uVar14;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  uVar14 = ((undefined4)0xF0040);
  if ((char)puVar4[0xf] == '\0') {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      *puVar9 = 0;
      puVar9[1] = uVar14;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  else {
    puVar9 = (undefined4 *)*puVar2;
    if (puVar9 < (undefined4 *)*puVar3) {
      if ((puVar4[0xe] == 0x404) == (puVar4[0xd] == 0x901)) {
        uVar13 = 1;
      }
      else {
        uVar13 = 2;
      }
      *puVar9 = uVar13;
      puVar9[1] = uVar14;
      *puVar2 = (uint)(puVar9 + 2);
    }
  }
  uVar5 = ((uint)0x1011B);
  puVar10 = (uint *)*puVar2;
  if (puVar10 < (uint *)*puVar3) {
    *puVar10 = (uint)(*(char *)((int)puVar4 + 0x693) != '\0');
    puVar10[1] = uVar5;
    *puVar2 = (uint)(puVar10 + 2);
  }
  uVar14 = ((undefined4)0xF0105);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_0061E3E8;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  uVar14 = ((undefined4)0xF0106);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_0061E3EC;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  uVar14 = ((undefined4)0xF0103);
  puVar9 = (undefined4 *)*puVar2;
  if (puVar9 < (undefined4 *)*puVar3) {
    *puVar9 = *data_0061E3F4;
    puVar9[1] = uVar14;
    *puVar2 = (uint)(puVar9 + 2);
  }
  *puVar4 = *puVar4 | 0x100;
  return;
}

