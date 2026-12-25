//@flags: O2
//! 0x001A5F58 sub_main_001A5F58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }

extern "C" void sub_main_001A5F58(int *param_1,undefined4 param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  if ((short)param_1[5] < 200) {
    iVar7 = 0;
    do {
      iVar2 = *param_1;
      bVar9 = SBORROW4(iVar2,200000);
      iVar4 = iVar2 + -200000;
      if (iVar2 < 200000) {
        bVar9 = SBORROW4(10000,param_1[2]);
        iVar4 = 10000 - param_1[2];
      }
      if (iVar4 < 0 == bVar9) {
        iVar4 = __ssat((short)param_1[4] * 0x7eb8 + 0xa43eb8,0x20);} else {
        iVar4 = __ssat((short)param_1[4] * 0x7fdf + 0x14800,0x20);}
        SignedDoesSaturate(iVar4,0x20);
      if ((short)param_1[4] != 0x7fff) {
        psVar5 = (short *)(param_3 + iVar7 * 2);
        iVar4 = __ssat((int)*psVar5 * ((short)param_1[4] + 1) + 0x4000,0x20);
        SignedDoesSaturate(iVar4,0x20);
        *psVar5 = (short)(iVar4 >> 0xf);
      }
      psVar5 = (short *)(param_3 + iVar7 * 2);
      uVar1 = (int)*psVar5 * (int)*psVar5;
      iVar3 = (short)(uVar1 >> 0x10) * 0x148 + ((int)((uVar1 & 0xffff) * 0xa4) >> 0xf) +
              (short)((uint)param_1[1] >> 0x10) * 0xfeb8 +
              ((int)((param_1[1] & 0xffffU) * 0x7f5c) >> 0xf);
      param_1[1] = iVar3;
      iVar6 = param_1[3];
      iVar4 = *param_1 * 2;
      bVar10 = SBORROW4(iVar6,iVar4);
      iVar2 = iVar6 + *param_1 * -2;
      bVar9 = iVar6 == iVar4;
      if (iVar4 < iVar6) {
        bVar10 = SBORROW4(10000,iVar3);
        iVar2 = 10000 - iVar3;
        bVar9 = iVar3 == 10000;
      }
      bVar8 = iVar2 < 0;
      if (!bVar9 && bVar8 == bVar10) {
        iVar4 = param_1[2];
        bVar10 = SBORROW4(iVar4,10000);
        bVar8 = iVar4 + -10000 < 0;
        bVar9 = iVar4 == 10000;
      }
      if (bVar9 || bVar8 != bVar10) {
        iVar4 = __ssat(*(short *)((int)param_1 + 0x12) * 0x7eb8 + 0xa43eb8,0x20);} else {
        iVar4 = __ssat(*(short *)((int)param_1 + 0x12) * 0x7fdf + 0x14800,0x20);}
        SignedDoesSaturate(iVar4,0x20);
      if (*(short *)((int)param_1 + 0x12) != 0x7fff) {
        iVar4 = __ssat((int)*psVar5 * (*(short *)((int)param_1 + 0x12) + 1) + 0x4000,0x20);
        SignedDoesSaturate(iVar4,0x20);
        *psVar5 = (short)(iVar4 >> 0xf);
      }
      iVar7 = (int)(short)((short)iVar7 + 1);
    } while (iVar7 < 0x40);
  }
  return;
}

