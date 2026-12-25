//! 0x001987D4 sub_main_001987D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_001987D4(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  u16 sVar7;
  u16 sVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  u16 sVar12;
  u16 sVar13;
  uint uVar14;
  uint uVar14_c;
  int iVar15;
  int iVar15_c;
  int iVar16;
  int iVar17;
  int iVar17_c;
  u16 sVar18;
  u16 sVar19;
  u16 sVar20;
  u16 sVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  short sVar12_s;
  short sVar13_s;
  short sVar7_s;
  short sVar8_s;
  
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
      sVar12_s = (short)iVar30;
      sVar13_s = (short)((uint)iVar30 >> 0x10);
      iVar33 = (uint)pbVar29[9] + (uint)pbVar29[8] * 0x10000;
      pbVar28 = pbVar29 + 2;
      uVar31 = sVar12 * -0x2c0d + sVar13 * -0x5b69 + 0x43fb00 >> 0xf;
      uVar2 = sVar13 * 0x59bb + -0x2cbd80 >> 0xe;
      uVar3 = sVar12 * 0x7169 + -0x389480 >> 0xe;
      iVar32 = (uint)pbVar29[1] + (uint)*pbVar29 * 0x10000;
      iVar35 = (uVar2 & 0xffff) + uVar31 * 0x10000;
      iVar30 = (uVar31 & 0xffff) + uVar3 * 0x10000;
      iVar34 = (uVar3 & 0xffff) + uVar2 * 0x10000;
      sVar18 = (u16)iVar35;
      sVar7 = (u16)iVar33;
      uVar4 = SignedSaturate(sVar18 + sVar7,0x10);
      sVar12 = (u16)((uint)iVar35 >> 0x10);
      sVar8 = (u16)((uint)iVar33 >> 0x10);
      uVar9 = SignedSaturate(sVar12 + sVar8,0x10);
      sVar19 = (u16)iVar30;
      uVar5 = SignedSaturate(sVar19 + sVar7,0x10);
      sVar13 = (u16)((uint)iVar30 >> 0x10);
      uVar10 = SignedSaturate(sVar13 + sVar8,0x10);
      sVar20 = (u16)iVar34;
      uVar6 = SignedSaturate(sVar20 + sVar7,0x10);
      sVar7_s = (short)((uint)iVar34 >> 0x10);
      uVar11 = SignedSaturate(sVar7 + sVar8,0x10);
      uVar31 = UnsignedSaturate((uint)uVar4,8);
      iVar33 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar31,8);
      UnsignedDoesSaturate(iVar33,8);
      uVar2 = UnsignedSaturate((uint)uVar5,8);
      iVar34 = UnsignedSaturate((uint)uVar10,8);
      UnsignedDoesSaturate(uVar2,8);
      UnsignedDoesSaturate(iVar34,8);
      iVar30 = UnsignedSaturate((uint)uVar6,8);
      iVar35 = UnsignedSaturate((uint)uVar11,8);
      UnsignedDoesSaturate(iVar30,8);
      UnsignedDoesSaturate(iVar35,8);
      sVar21 = (u16)iVar32;
      uVar4 = SignedSaturate(sVar18 + sVar21,0x10);
      sVar8_s = (short)((uint)iVar32 >> 0x10);
      uVar9 = SignedSaturate(sVar12 + sVar8,0x10);
      uVar5 = SignedSaturate(sVar19 + sVar21,0x10);
      uVar10 = SignedSaturate(sVar13 + sVar8,0x10);
      uVar6 = SignedSaturate(sVar20 + sVar21,0x10);
      uVar11 = SignedSaturate(sVar7 + sVar8,0x10);
      uVar3 = UnsignedSaturate((uint)uVar4,8);
      iVar15 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar3,8);
      UnsignedDoesSaturate(iVar15_c,8);
      uVar14 = UnsignedSaturate((uint)uVar5,8);
      iVar16 = UnsignedSaturate((uint)uVar10,8);
      UnsignedDoesSaturate(uVar14_c,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar32 = UnsignedSaturate((uint)uVar6,8);
      iVar17 = UnsignedSaturate((uint)uVar11,8);
      iVar17_c = iVar17;
      UnsignedDoesSaturate(iVar32,8);
      UnsignedDoesSaturate(iVar17_c,8);
      uVar31 = iVar34 << 0x10 | uVar2 & 0xffff | (iVar33 << 0x10 | uVar31 & 0xffff) << 8;
      *(u16 *)((int *)((int)piVar23 + iVar25) + 1) = (u16)uVar31;
      *(int *)((int)piVar23 + iVar25) =
           ((int)uVar31 >> 0x10 & 0xffffU) + (iVar35 << 0x10 | iVar30 << 0x18);
      uVar31 = iVar16 << 0x10 | uVar14_c & 0xffff | (iVar15_c << 0x10 | uVar3 & 0xffff) << 8;
      *(u16 *)(piVar23 + 1) = (u16)uVar31;
      piVar22 = (int *)((int)piVar23 + 6);
      *piVar23 = ((int)uVar31 >> 0x10 & 0xffffU) + (iVar17_c << 0x10 | iVar32 << 0x18);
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

