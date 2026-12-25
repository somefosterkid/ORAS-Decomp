//! 0x00198B50 sub_main_00198B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_00198B50(int param_1,int param_2,int param_3)
{
  int param_2_c = param_2;
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  short sVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  
  iVar24 = *(int *)(param_1 + 0x7c);
  puVar22 = (uint *)(iVar24 * param_3 + *(int *)(param_1 + 0x14) + param_2_c * 4);
  pbVar27 = (byte *)(param_1 + 0x400);
  uVar1 = 0x210088;
  pbVar25 = (byte *)(param_1 + 0x380);
  do {
    do {
      uVar23 = uVar1;
      pbVar26 = pbVar25 + 1;
      uVar1 = uVar23 << 2;
      iVar29 = (uint)*pbVar25 + (uint)pbVar25[0x40] * 0x10000;
      if ((int)uVar1 < 0) {
        pbVar28 = pbVar27 + 0x38;
      } else {
        pbVar28 = pbVar27;
      }
      sVar12 = (short)iVar29;
      sVar13 = (short)((uint)iVar29 >> 0x10);
      bVar2 = pbVar28[8];
      bVar3 = pbVar28[9];
      iVar29 = ((sVar12 * -0x2c0d + sVar13 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U) + 0xff;
      iVar30 = (sVar12 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar13 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      sVar20 = (short)iVar30;
      uVar4 = __ssat(sVar20 + (ushort)bVar2,0x10);
      sVar12 = (short)((uint)iVar30 >> 0x10);
      uVar8 = __ssat(sVar12 + (ushort)bVar2,0x10);
      sVar21 = (short)iVar29;
      uVar5 = __ssat(sVar21 + (ushort)bVar2,0x10);
      sVar13 = (short)((uint)iVar29 >> 0x10);
      uVar9 = __ssat(sVar13 + (ushort)bVar2,0x10);
      uVar6 = __ssat(sVar20 + (ushort)bVar3,0x10);
      uVar10 = __ssat(sVar12 + (ushort)bVar3,0x10);
      uVar7 = __ssat(sVar21 + (ushort)bVar3,0x10);
      uVar11 = __ssat(sVar13 + (ushort)bVar3,0x10);
      uVar14 = __usat((uint)uVar4,8);
      iVar29 = __usat((uint)uVar8,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar29,8);
      uVar15 = __usat((uint)uVar5,8);
      iVar30 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar30,8);
      uVar16 = __usat((uint)uVar6,8);
      iVar18 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar16,8);
      UnsignedDoesSaturate(iVar18,8);
      uVar17 = __usat((uint)uVar7,8);
      iVar19 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(uVar17,8);
      UnsignedDoesSaturate(iVar19,8);
      pbVar27 = pbVar28 + 2;
      bVar2 = *pbVar28;
      bVar3 = pbVar28[1];
      *(uint *)((int)puVar22 + iVar24) =
           iVar30 << 0x10 | uVar15 & 0xffff | (iVar29 << 0x10 | uVar14 & 0xffff) << 8;
      ((uint *)((int)puVar22 + iVar24))[1] =
           iVar19 << 0x10 | uVar17 & 0xffff | (iVar18 << 0x10 | uVar16 & 0xffff) << 8;
      uVar4 = __ssat(sVar20 + (ushort)bVar2,0x10);
      uVar8 = __ssat(sVar12 + (ushort)bVar2,0x10);
      uVar5 = __ssat(sVar21 + (ushort)bVar2,0x10);
      uVar9 = __ssat(sVar13 + (ushort)bVar2,0x10);
      uVar6 = __ssat(sVar20 + (ushort)bVar3,0x10);
      uVar10 = __ssat(sVar12 + (ushort)bVar3,0x10);
      uVar7 = __ssat(sVar21 + (ushort)bVar3,0x10);
      uVar11 = __ssat(sVar13 + (ushort)bVar3,0x10);
      uVar14 = __usat((uint)uVar4,8);
      iVar29 = __usat((uint)uVar8,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar29,8);
      uVar15 = __usat((uint)uVar5,8);
      iVar30 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar30,8);
      uVar16 = __usat((uint)uVar6,8);
      iVar18 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar16,8);
      UnsignedDoesSaturate(iVar18,8);
      uVar17 = __usat((uint)uVar7,8);
      iVar19 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(uVar17,8);
      UnsignedDoesSaturate(iVar19,8);
      *puVar22 = iVar30 << 0x10 | uVar15 & 0xffff | (iVar29 << 0x10 | uVar14 & 0xffff) << 8;
      puVar22[1] = iVar19 << 0x10 | uVar17 & 0xffff | (iVar18 << 0x10 | uVar16 & 0xffff) << 8;
      puVar22 = puVar22 + 2;
      pbVar25 = pbVar26;
    } while (!(bool)((byte)(uVar23 >> 0x1e) & 1));
    uVar23 = (uVar23 & 0x3fffffff) >> 0xf;
    pbVar27 = pbVar28 + -0x36;
    if ((bool)((byte)(uVar1 >> 0x10) & 1)) {
      pbVar27 = pbVar28 + 10;
    }
    puVar22 = (uint *)((int)puVar22 + iVar24 * 2 + -0x40);
    uVar1 = uVar23 | 0x210000;
  } while (uVar23 != 0);
  return param_1;
}

