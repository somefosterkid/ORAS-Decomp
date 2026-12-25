//@flags: O2
//! 0x001DDE48 sub_main_001DDE48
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
extern char data_005F63FE[];
extern u32 data_005F63FF[];
extern u8 data_00687B20[];
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" int sub_main_001DDE48(int param_1,int param_2,int param_3,int param_4)
{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  u32 fpscr = 0;
  float fVar21;
  float fVar22;
  
  pcVar6 = data_005F63FE;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar6 = '\0';
  }
  fVar21 = (float)(int)(param_4 - param_2);
  fVar22 = (float)(int)(param_3 - param_1);
  fVar21 = ABS(fVar21);
  fVar22 = ABS(fVar22);
  uVar2 = fpscr & 0xfffffff | (uint)(fVar21 < fVar22) << 0x1f | (uint)(fVar21 == fVar22) << 0x1e;
  bVar3 = (byte)(uVar2 >> 0x18);
  bVar20 = (bool)(bVar3 >> 6 & 1);
  bVar1 = (bool)(bVar3 >> 7) == (((fVar21) != (fVar21)) || ((fVar22) != (fVar22)));
  iVar9 = param_3;
  iVar15 = param_1;
  if (!bVar20 && bVar1) {
    iVar9 = param_4;
    iVar15 = param_2;
    param_2 = param_1;
    param_4 = param_3;
  }
  iVar10 = iVar9 - iVar15;
  iVar7 = param_4 - param_2;
  fVar21 = (float)(int)(iVar10);
  fVar22 = (float)(int)(iVar7);
  iVar18 = 0;
  iVar14 = -(int)ABS(fVar21) >> 1;
  if (!(param_2 < param_4)) {
    iVar8 = -1;
  }
  else {
    iVar8 = 1;
  }
  if (iVar15 < iVar9) {
    iVar19 = 1;
  }
  else {
    iVar19 = -1;
  }
  if (iVar15 != iVar9) {
    iVar17 = *(int *)(data_00687B20 + 0x54);
    iVar13 = iVar15;
    iVar16 = param_2;
    do {
      iVar11 = iVar13;
      iVar4 = iVar16;
      if (bVar20 || !bVar1) {
        iVar11 = iVar16;
        iVar4 = iVar13;
      }
      if (iVar18 == 1) {
        if ((u32)(-1) < (u32)iVar4&& iVar4 <= iVar17) {
          iVar5 = 1;
          if (-1 < iVar11) {
            iVar5 = *(int *)(data_00687B20 + 0x58);
          }
          if ((-1 < iVar11 && iVar11 <= iVar5) &&
             (uVar12 = iVar11 * iVar17 + iVar4,
             (*(uint *)(*(int *)(data_00687B20 + 0x5c) + (uVar12 >> 5) * 4) & 1 << (uVar12 & 0x1f))
             != 0)) goto LAB_001de01c;
        }
        iVar18 = 2;
      }
      else {
        if (-1 < iVar4 && iVar4 <= iVar17) {
          iVar5 = 1;
          if (-1 < iVar11) {
            iVar5 = *(int *)(data_00687B20 + 0x58);
          }
          if ((-1 < iVar11 && iVar11 <= iVar5) &&
             (uVar12 = iVar11 * iVar17 + iVar4,
             (*(uint *)(*(int *)(data_00687B20 + 0x5c) + (uVar12 >> 5) * 4) & 1 << (uVar12 & 0x1f))
             != 0)) {
            iVar18 = iVar18 + 1;
          }
        }
        if (iVar18 == 3) {
          iVar9 = (iVar16 - param_2) * (iVar16 - param_2) + (iVar13 - iVar15) * (iVar13 - iVar15);
          (float)(int)(iVar9);
          return iVar9;
        }
      }
LAB_001de01c:
      iVar14 = iVar14 + (int)ABS(fVar22);
      if (0 < iVar14) {
        iVar16 = iVar16 + iVar8;
        iVar14 = iVar14 - (int)ABS(fVar21);
      }
      iVar13 = iVar13 + iVar19;
    } while (iVar13 != iVar9);
  }
  iVar9 = iVar7 * iVar7 + iVar10 * iVar10;
  (float)(int)(iVar9);
  return iVar9;
}

