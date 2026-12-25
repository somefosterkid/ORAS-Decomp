//! 0x001977E8 sub_main_001977E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_001977E8(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar14_c;
  int iVar15;
  int iVar15_c;
  int iVar16;
  int iVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  iVar25 = *(int *)(param_1_c + 0x78);
  pbVar28 = (byte *)(param_1_c + 0x400);
  piVar23 = (int *)(iVar25 * param_3 + *(int *)(param_1_c + 0x14) + param_2 * 3);
  uVar1 = 0x210088;
  pbVar26 = (byte *)(param_1_c + 0x380);
  do {
    do {
      uVar24 = uVar1;
      pbVar27 = pbVar26 + 1;
      uVar1 = uVar24 << 2;
      iVar30 = (uint)*pbVar26 + (uint)pbVar26[0x40] * 0x10000;
      pbVar29 = pbVar28;
      if ((int)uVar1 < 0) {
        pbVar29 = pbVar28 + 0x38;
      }
      sVar12 = (short)iVar30;
      sVar13 = (short)((uint)iVar30 >> 0x10);
      iVar33 = (uint)pbVar29[9] + (uint)pbVar29[8] * 0x10000;
      pbVar28 = pbVar29 + 2;
      uVar32 = sVar12 * -0x2c0d + sVar13 * -0x5b69 + 0x43fb00 >> 0xf;
      uVar2 = sVar13 * 0x59bb + -0x2cbd80 >> 0xe;
      uVar3 = sVar12 * 0x7169 + -0x389480 >> 0xe;
      iVar31 = (uint)pbVar29[1] + (uint)*pbVar29 * 0x10000;
      iVar35 = (uVar3 & 0xffff) + uVar32 * 0x10000;
      iVar30 = (uVar32 & 0xffff) + uVar2 * 0x10000;
      iVar34 = (uVar2 & 0xffff) + uVar3 * 0x10000;
      sVar18 = (short)iVar35;
      sVar7 = (short)iVar33;
      uVar4 = __ssat(sVar18 + sVar7,0x10);
      sVar12 = (short)((uint)iVar35 >> 0x10);
      sVar8 = (short)((uint)iVar33 >> 0x10);
      uVar9 = __ssat(sVar12 + sVar8,0x10);
      sVar19 = (short)iVar30;
      uVar5 = __ssat(sVar19 + sVar7,0x10);
      sVar13 = (short)((uint)iVar30 >> 0x10);
      uVar10 = __ssat(sVar13 + sVar8,0x10);
      sVar20 = (short)iVar34;
      uVar6 = __ssat(sVar20 + sVar7,0x10);
      sVar7 = (short)((uint)iVar34 >> 0x10);
      uVar11 = __ssat(sVar7 + sVar8,0x10);
      uVar32 = __usat((uint)uVar4,8);
      iVar33 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar32,8);
      UnsignedDoesSaturate(iVar33,8);
      uVar2 = __usat((uint)uVar5,8);
      iVar34 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar2,8);
      UnsignedDoesSaturate(iVar34,8);
      iVar30 = __usat((uint)uVar6,8);
      iVar35 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(iVar30,8);
      UnsignedDoesSaturate(iVar35,8);
      sVar21 = (short)iVar31;
      uVar4 = __ssat(sVar18 + sVar21,0x10);
      sVar8 = (short)((uint)iVar31 >> 0x10);
      uVar9 = __ssat(sVar12 + sVar8,0x10);
      uVar5 = __ssat(sVar19 + sVar21,0x10);
      uVar10 = __ssat(sVar13 + sVar8,0x10);
      uVar6 = __ssat(sVar20 + sVar21,0x10);
      uVar11 = __ssat(sVar7 + sVar8,0x10);
      uVar3 = __usat((uint)uVar4,8);
      iVar15 = __usat((uint)uVar9,8);
      iVar15_c = iVar15;
      UnsignedDoesSaturate(uVar3,8);
      UnsignedDoesSaturate(iVar15_c,8);
      uVar14 = __usat((uint)uVar5,8);
      uVar14_c = uVar14;
      iVar16 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar14_c,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar31 = __usat((uint)uVar6,8);
      iVar17 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(iVar31,8);
      UnsignedDoesSaturate(iVar17,8);
      uVar32 = iVar34 << 0x10 | uVar2 & 0xffff | (iVar33 << 0x10 | uVar32 & 0xffff) << 8;
      *(short *)((int *)((int)piVar23 + iVar25) + 1) = (short)uVar32;
      *(int *)((int)piVar23 + iVar25) =
           ((int)uVar32 >> 0x10 & 0xffffU) + (iVar35 << 0x10 | iVar30 << 0x18);
      uVar32 = iVar16 << 0x10 | uVar14_c & 0xffff | (iVar15_c << 0x10 | uVar3 & 0xffff) << 8;
      *(short *)(piVar23 + 1) = (short)uVar32;
      piVar22 = (int *)((int)piVar23 + 6);
      *piVar23 = ((int)uVar32 >> 0x10 & 0xffffU) + (iVar17 << 0x10 | iVar31 << 0x18);
      piVar23 = piVar22;
      pbVar26 = pbVar27;
    } while (!(bool)((byte)(uVar24 >> 0x1e) & 1));
    uVar24 = (uVar24 & 0x3fffffff) >> 0xf;
    pbVar28 = pbVar29 + -0x36;
    if ((bool)((byte)(uVar1 >> 0x10) & 1)) {
      pbVar28 = pbVar29 + 10;
    }
    piVar23 = (int *)((int)piVar22 + iVar25 * 2 + -0x30);
    uVar1 = uVar24 | 0x210000;
  } while (uVar24 != 0);
  return param_1_c;
}

