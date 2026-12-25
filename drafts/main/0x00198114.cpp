//@flags: fpreg
//! 0x00198114 sub_main_00198114
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_001981F0;
extern "C" int sub_main_00198114(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *pbVar18;
  int *pbVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  
  iVar29 = *(int *)(param_1_c + 0x14);
  iVar17 = *(int *)(param_1_c + 0x7c);
  uVar16 = 0x80;
  pbVar18 = &data_001981F0;
  puVar20 = (undefined2 *)(param_1_c + 0x380);
  do {
    do {
      puVar21 = puVar20 + 1;
      bVar30 = uVar16 < 0xc0000000;
      uVar16 = uVar16 + 0x40000000;
      uVar23 = ((u32)(puVar20[0x20]) << 16 | (u32)(u16)(*puVar20));
      uVar24 = uVar23 & 0xff00ff;
      uVar23 = uVar23 >> 8 & 0xff00ff;
      sVar11 = (short)uVar24;
      sVar13 = (short)(uVar24 >> 0x10);
      sVar12 = (short)uVar23;
      bVar1 = *(byte *)(puVar20 + 0x40);
      bVar2 = *(byte *)((int)puVar20 + 0x81);
      iVar25 = ((sVar12 * -0x2c0d + (short)((ushort)puVar20[0x20] >> 8) * -0x5b69 + 0x43fb00) * 2 &
               0xffff0000U) + 0xff;
      iVar22 = ((sVar11 * -0x2c0d + sVar13 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U) + 0xff;
      iVar26 = (sVar11 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar13 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      iVar28 = (sVar12 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               (((short)(uVar23 >> 0x10) * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      uVar3 = __ssat((short)iVar26 + (ushort)bVar1,0x10);
      uVar7 = __ssat((short)((uint)iVar26 >> 0x10) + (ushort)bVar1,0x10);
      uVar4 = __ssat((short)iVar22 + (ushort)bVar1,0x10);
      uVar8 = __ssat((short)((uint)iVar22 >> 0x10) + (ushort)bVar1,0x10);
      uVar5 = __ssat((short)iVar28 + (ushort)bVar2,0x10);
      uVar9 = __ssat((short)((uint)iVar28 >> 0x10) + (ushort)bVar2,0x10);
      uVar6 = __ssat((short)iVar25 + (ushort)bVar2,0x10);
      uVar10 = __ssat((short)((uint)iVar25 >> 0x10) + (ushort)bVar2,0x10);
      pbVar19 = pbVar18 + 1;
      uVar23 = __usat((uint)uVar3,8);
      iVar22 = __usat((uint)uVar7,8);
      UnsignedDoesSaturate(uVar23,8);
      UnsignedDoesSaturate(iVar22,8);
      uVar24 = __usat((uint)uVar4,8);
      iVar25 = __usat((uint)uVar8,8);
      UnsignedDoesSaturate(uVar24,8);
      UnsignedDoesSaturate(iVar25,8);
      uVar14 = __usat((uint)uVar5,8);
      iVar26 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar26,8);
      uVar15 = __usat((uint)uVar6,8);
      iVar28 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar28,8);
      puVar27 = (uint *)((uint)*pbVar18 + iVar17 * param_3 + iVar29 + param_2 * 0x20);
      *puVar27 = iVar25 << 0x10 | uVar24 & 0xffff | (iVar22 << 0x10 | uVar23 & 0xffff) << 8;
      puVar27[1] = iVar28 << 0x10 | uVar15 & 0xffff | (iVar26 << 0x10 | uVar14 & 0xffff) << 8;
      pbVar18 = pbVar19;
      puVar20 = puVar21;
    } while (bVar30);
    uVar16 = uVar16 >> 1;
  } while (uVar16 != 0);
  return param_1_c;
}

