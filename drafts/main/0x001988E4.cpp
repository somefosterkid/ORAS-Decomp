//! 0x001988E4 sub_main_001988E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_001988E4(u8 *param_1,int param_2,int param_3)
{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar5_c;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar10_c;
  short sVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  
  puVar16 = (uint *)(*(int *)(param_1 + 0x7c) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 4);
  iVar18 = *(int *)(param_1 + 0x7c) + -0x20;
  uVar17 = 0x80;
  puVar20 = (undefined2 *)(param_1 + 0x380);
  while( true ) {
    do {
      puVar21 = puVar20 + 1;
      bVar27 = uVar17 < 0xc0000000;
      uVar17 = uVar17 + 0x40000000;
      uVar22 = ((u32)(puVar20[0x20]) << 16 | (u32)(u16)(*puVar20));
      bVar1 = *(byte *)(puVar20 + 0x40);
      uVar23 = uVar22 & 0xff00ff;
      uVar22 = uVar22 >> 8 & 0xff00ff;
      sVar11 = (short)uVar23;
      sVar13 = (short)(uVar23 >> 0x10);
      sVar12 = (short)uVar22;
      iVar25 = ((sVar12 * -0x2c0d + (short)((ushort)puVar20[0x20] >> 8) * -0x5b69 + 0x43fb00) * 2 &
               0xffff0000U) + 0xff;
      iVar19 = ((sVar11 * -0x2c0d + sVar13 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U) + 0xff;
      bVar2 = *(byte *)((int)puVar20 + 0x81);
      iVar24 = (sVar11 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar13 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      iVar26 = (sVar12 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               (((short)(uVar22 >> 0x10) * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      uVar3 = SignedSaturate((short)iVar24 + (ushort)bVar1,0x10);
      uVar7 = SignedSaturate((short)((uint)iVar24 >> 0x10) + (ushort)bVar1,0x10);
      uVar4 = SignedSaturate((short)iVar19 + (ushort)bVar1,0x10);
      uVar8 = SignedSaturate((short)((uint)iVar19 >> 0x10) + (ushort)bVar1,0x10);
      uVar5 = SignedSaturate((short)iVar26 + (ushort)bVar2,0x10);
      uVar5_c = uVar5;
      uVar9 = SignedSaturate((short)((uint)iVar26 >> 0x10) + (ushort)bVar2,0x10);
      uVar6 = SignedSaturate((short)iVar25 + (ushort)bVar2,0x10);
      uVar10 = SignedSaturate((short)((uint)iVar25 >> 0x10) + (ushort)bVar2,0x10);
      uVar10_c = uVar10;
      uVar22 = UnsignedSaturate((uint)uVar3,8);
      iVar19 = UnsignedSaturate((uint)uVar7,8);
      UnsignedDoesSaturate(uVar22,8);
      UnsignedDoesSaturate(iVar19,8);
      uVar23 = UnsignedSaturate((uint)uVar4,8);
      iVar24 = UnsignedSaturate((uint)uVar8,8);
      UnsignedDoesSaturate(uVar23,8);
      UnsignedDoesSaturate(iVar24,8);
      uVar14 = UnsignedSaturate((uint)uVar5_c,8);
      iVar25 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar25,8);
      uVar15 = UnsignedSaturate((uint)uVar6,8);
      iVar26 = UnsignedSaturate((uint)uVar10_c,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar26,8);
      *puVar16 = iVar24 << 0x10 | uVar23 & 0xffff | (iVar19 << 0x10 | uVar22 & 0xffff) << 8;
      puVar16[1] = iVar26 << 0x10 | uVar15 & 0xffff | (iVar25 << 0x10 | uVar14 & 0xffff) << 8;
      puVar16 = puVar16 + 2;
      puVar20 = puVar21;
    } while (bVar27);
    uVar17 = uVar17 >> 1;
    if (uVar17 == 0) break;
    puVar16 = (uint *)((int)puVar16 + iVar18);
  }
  return iVar18;
}

