//! 0x00197424 sub_main_00197424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00197544;
extern "C" int sub_main_00197424(u8 *param_1,int param_2,int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar12_c;
  ushort uVar13;
  ushort uVar13_c;
  ushort uVar14;
  ushort uVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  uint uVar19_c;
  uint uVar20;
  int iVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int *pbVar28;
  int *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  bool bVar39;
  ushort uVar5;
  uint uVar22;
  int iVar30;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar28_s;
  bool bVar38;
  
  iVar21 = *(int *)(param_1 + 0x74) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 0x10;
  pbVar28_s = (byte *)(param_1 + 0x400);
  iVar23 = iVar21 + *(int *)(param_1 + 0x74) * 8;
  uVar1 = 0x210088;
  pbVar28 = &data_00197544;
  pbVar26 = (byte *)(param_1 + 0x380);
  do {
    do {
      uVar22 = uVar1;
      pbVar31 = pbVar30 + 1;
      uVar1 = uVar26 << 2;
      iVar34 = (uint)*pbVar30 + (uint)pbVar30[0x40] * 0x10000;
      pbVar33 = pbVar32;
      if ((int)uVar1 < 0) {
        pbVar33 = pbVar32 + 0x38;
      }
      sVar16 = (short)iVar34;
      sVar17 = (short)((uint)iVar34 >> 0x10);
      iVar36 = (uint)pbVar33[8] + (uint)pbVar33[9] * 0x10000;
      pbVar32 = pbVar33 + 2;
      uVar2 = sVar16 * -0x2c0d + sVar17 * -0x5b69 + 0x43fb00 >> 0xf;
      uVar3 = sVar17 * 0x59bb + -0x2cbd80 >> 0xe;
      uVar4 = sVar16 * 0x7169 + -0x389480 >> 0xe;
      iVar30 = (uVar2 & 0xffff) + uVar2 * 0x10000;
      iVar36 = (uVar3 & 0xffff) + uVar3 * 0x10000;
      iVar38 = (uVar4 & 0xffff) + uVar4 * 0x10000;
      iVar35 = (uint)*pbVar33 + (uint)pbVar33[1] * 0x10000;
      sVar9 = (short)iVar34;
      sVar22 = (short)iVar36;
      uVar6 = __ssat(sVar9 + sVar22,0x10);
      sVar16 = (short)((uint)iVar34 >> 0x10);
      sVar8 = (short)((uint)iVar36 >> 0x10);
      uVar10 = __ssat(sVar16 + sVar8,0x10);
      sVar23 = (short)iVar37;
      uVar7 = __ssat(sVar23 + sVar22,0x10);
      sVar17 = (short)((uint)iVar37 >> 0x10);
      uVar11 = __ssat(sVar17 + sVar8,0x10);
      uVar2 = __usat((uint)uVar5,8);
      iVar34 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar2,8);
      UnsignedDoesSaturate(iVar34,8);
      uVar3 = __usat((uint)uVar7,8);
      iVar36 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(uVar3,8);
      UnsignedDoesSaturate(iVar36,8);
      sVar24 = (short)iVar35;
      uVar6 = __ssat(sVar9 + sVar24,0x10);
      sVar9 = (short)((uint)iVar35 >> 0x10);
      uVar12 = __ssat(sVar16 + sVar9,0x10);
      uVar12_c = uVar12;
      uVar7 = __ssat(sVar23 + sVar24,0x10);
      uVar13 = __ssat(sVar17 + sVar9,0x10);
      sVar17 = (short)iVar38;
      uVar10 = __ssat(sVar17 + sVar22,0x10);
      sVar16 = (short)((uint)iVar38 >> 0x10);
      uVar14 = __ssat(sVar16 + sVar8,0x10);
      uVar11 = __ssat(sVar17 + sVar24,0x10);
      uVar15 = __ssat(sVar16 + sVar9,0x10);
      uVar4 = __usat((uint)uVar6,8);
      iVar35 = __usat((uint)uVar12_c,8);
      UnsignedDoesSaturate(uVar4,8);
      UnsignedDoesSaturate(iVar35,8);
      uVar18 = __usat((uint)uVar7,8);
      iVar37 = __usat((uint)uVar13_c,8);
      UnsignedDoesSaturate(uVar18,8);
      UnsignedDoesSaturate(iVar37,8);
      uVar19 = __usat((uint)uVar10,8);
      iVar38 = __usat((uint)uVar14,8);
      UnsignedDoesSaturate(uVar19_c,8);
      UnsignedDoesSaturate(iVar38,8);
      uVar20 = __usat((uint)uVar11,8);
      iVar21 = __usat((uint)uVar15,8);
      UnsignedDoesSaturate(uVar20,8);
      UnsignedDoesSaturate(iVar21,8);
      pbVar29 = pbVar28 + 1;
      bVar5 = *pbVar28;
      *(uint *)(iVar25 + (uint)bVar5) =
           (iVar21 << 0x10 | uVar20 & 0xffff) >> 3 & 0x3f003f |
           ((iVar35 << 0x10 | uVar4 & 0xffff) >> 2 & 0x3f003f |
           ((iVar37 << 0x10 | uVar18 & 0xffff) >> 3 & 0x3f003f) << 6) << 5;
      ((uint *)(iVar25 + (uint)bVar5))[1] =
           (iVar38 << 0x10 | uVar19_c & 0xffff) >> 3 & 0x3f003f |
           ((iVar34 << 0x10 | uVar2 & 0xffff) >> 2 & 0x3f003f |
           ((iVar36 << 0x10 | uVar3 & 0xffff) >> 3 & 0x3f003f) << 6) << 5;
      pbVar24 = pbVar25;
      pbVar30 = pbVar31;
    } while (!(bool)((byte)(uVar26 >> 0x1e) & 1));
    bVar38 = (bool)((byte)(uVar1 >> 0x10) & 1);
    uVar26 = (uVar26 & 0x3fffffff) >> 0xf;
    if (bVar39) {
      iVar21 = iVar23;
    }
    pbVar32 = pbVar33 + -0x36;
    if (bVar39) {
      pbVar32 = pbVar33 + 10;
      pbVar29 = &data_00197544;
    }
    uVar1 = uVar26 | 0x210000;
    pbVar28 = pbVar29;
  } while (uVar26 != 0);
  return iVar27;
}

