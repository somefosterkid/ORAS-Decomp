//@flags: O2
//! 0x001A5D64 sub_main_001A5D64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }

extern "C" void sub_main_001A5D64(short *param_1,short *param_2,short *param_3,uint param_4,uint param_5)
{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  u32 iVar9;
  short *psVar10;
  short asStack_18a[170];
  short sStack_176;
  short asStack_174 [170];
  
  psVar7 = asStack_18a + 0xb;
  iVar8 = param_5 - 1;
  iVar5 = iVar8 >> 1;
  if (0 < iVar8) {
    psVar7 = param_3 + -1;
    psVar4 = asStack_18a + 10;
    iVar9 = iVar5;
    if ((param_5 & 1) == 0) {
      asStack_174[0] = *param_3;
      psVar7 = param_3;
      psVar4 = asStack_18a + 0xb;
    }
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      psVar4[1] = psVar7[1];
      psVar4[2] = psVar7[2];
      psVar7 = psVar7 + 2;
      psVar4 = psVar4 + 2;
    }
    psVar7 = asStack_18a + param_5 + 10;
  }
  iVar9 = param_4 - 1;
  if (0 < iVar9) {
    psVar4 = psVar7 + -1;
    psVar10 = param_1 + -1;
    if ((param_4 & 1) == 0) {
      *psVar7 = *param_1;
      psVar4 = psVar7;
      psVar10 = param_1;
    }
    sVar2 = psVar10[1];
    for (iVar6 = iVar9 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      sVar1 = psVar10[2];
      psVar4[1] = sVar2;
      sVar2 = psVar10[3];
      psVar4 = psVar4 + 2;
      *psVar4 = sVar1;
      psVar10 = psVar10 + 2;
    }
  }
  if ((u32)(-1) < iVar9) {
    psVar7[iVar9] = param_1[iVar9];
  }
  psVar7 = param_1 + (param_4 - param_5);
  if (0 < iVar8) {
    psVar4 = param_3 + -1;
    if ((param_5 & 1) == 0) {
      *param_3 = psVar7[1];
      psVar4 = param_3;
      psVar7 = psVar7 + 1;
    }
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      psVar4[1] = psVar7[1];
      psVar4[2] = psVar7[2];
      psVar4 = psVar4 + 2;
      psVar7 = psVar7 + 2;
    }
  }
  for (sVar2 = (short)iVar9; -1 < sVar2; sVar2 = sVar2 + -1) {
    iVar9 = (param_4 - (int)sVar2) + param_5;
    iVar5 = __ssat((int)asStack_18a[iVar9 + 8] * (int)param_2[1] * 2,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar5 = __ssat(iVar5 + (int)asStack_18a[iVar9 + 9] * (int)*param_2 * 2,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 7] * (int)param_2[2] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 6] * (int)param_2[3] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 5] * (int)param_2[4] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 4] * (int)param_2[5] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 3] * (int)param_2[6] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 2] * (int)param_2[7] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9 + 1] * (int)param_2[8] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    iVar8 = __ssat((int)asStack_18a[iVar9] * (int)param_2[9] * 2,0x20);
    SignedDoesSaturate(iVar8,0x20);
    iVar5 = __ssat(iVar8 + iVar5,0x20);
    SignedDoesSaturate(iVar5,0x20);
    uVar3 = __ssat(iVar5 + 0x8000,0x20);
    SignedDoesSaturate(uVar3,0x20);
    *param_1 = (short)((uint)uVar3 >> 0x10);
    param_1 = param_1 + 1;
  }
  return;
}

