//! 0x001A4090 sub_main_001A4090
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); if (x > hi || x < -hi - 1) return 1; return 0; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
extern "C" short sub_main_0030093C(...);
extern "C" void sub_main_001A4090(int *param_1,u32 param_2,short *param_3)
{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  
  sVar5 = 0x3f;
  do {
    iVar4 = __ssat(param_1[2] +
                           *(short *)((int)param_1 + *(u16 *)(param_1 + 3) * 2 + 0x30) * -0x80,0x20);
    SignedDoesSaturate(iVar4,0x20);
    param_1[2] = iVar4;
    *(short *)((int)param_1 + *(u16 *)(param_1 + 3) * 2 + 0x10) = *param_3;
    sVar2 = *param_3;
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    *(short *)((int)param_1 + *(u16 *)(param_1 + 3) * 2 + 0x30) = sVar2;
    iVar4 = __ssat(param_1[2] + sVar2 * 0x80,0x20);
    SignedDoesSaturate(iVar4,0x20);
    param_1[2] = iVar4;
    uVar6 = *(ushort *)(param_1 + 3) + 1 & 0xf;
    iVar7 = (int)(short)(iVar4 >> 0xb);
    *(short *)(param_1 + 3) = (short)uVar6;
    iVar4 = iVar7 - *(short *)((int)param_1 + 0xe);
    if (iVar4 < 1) {
      iVar3 = param_1[1];
      *param_1 = iVar3;
    }
    else {
      iVar3 = *param_1;
      param_1[1] = iVar3;
    }
    iVar3 = __ssat(iVar3 - (iVar3 >> 2),0x20);
    SignedDoesSaturate(iVar3,0x20);
    iVar1 = __ssat(iVar3 + iVar7 * 0x4000,0x20);
    SignedDoesSaturate(iVar1,0x20);
    *param_1 = iVar1;
    iVar3 = __ssat(param_1[1] - (param_1[1] >> 0xd),0x20);
    SignedDoesSaturate(iVar3,0x20);
    iVar3 = __ssat(iVar3 + iVar7 * 8,0x20);
    SignedDoesSaturate(iVar3,0x20);
    param_1[1] = iVar3;
    if (iVar7 != *(short *)((int)param_1 + 0xe) && -1 < iVar4) {
      iVar3 = iVar1 >> 0x10;
    }
    if (iVar4 < 1) {
      iVar3 = iVar3 >> 0x10;
    }
    *(short *)((int)param_1 + 0xe) = (short)iVar3;
    if (param_2 - (short)iVar3 < 0) {
      sVar2 = sub_main_0030093C(param_2 << 0xf);
      iVar4 = (int)*(short *)((int)param_1 + uVar6 * 2 + 0x10) * (int)sVar2 >> 0xf;
      iVar7 = 0x7fff;
      if ((iVar4 < 0x8000) && (iVar7 = iVar4, iVar4 < -0x8000)) {
        iVar7 = -0x8000;
      }
      *param_3 = (short)iVar7;
    }
    else {
      *param_3 = *(short *)((int)param_1 + uVar6 * 2 + 0x10);
    }
    param_3 = param_3 + 1;
    sVar5 = sVar5 + -1;
  } while ((u32)(-1) < (u32)sVar5);
  return;
}

