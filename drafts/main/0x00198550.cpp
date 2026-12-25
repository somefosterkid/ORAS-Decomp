//! 0x00198550 sub_main_00198550
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00198618;
extern int data_0019861C;
extern int data_00198620;
extern int data_00198624;
extern int data_00198628;
extern "C" int sub_main_00198550(u8 *param_1,int param_2,int param_3)
{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  
  iVar16 = *(int *)(param_1 + 0x78) + -0x18;
  uVar15 = 0x80;
  piVar14 = (int *)(*(int *)(param_1 + 0x78) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 3);
  puVar18 = (undefined2 *)(param_1 + 0x380);
  while( true ) {
    do {
      puVar19 = puVar18 + 1;
      bVar24 = uVar15 < 0xc0000000;
      uVar15 = uVar15 + 0x40000000;
      uVar20 = ((u32)(puVar18[0x20]) << 16 | (u32)(u16)(*puVar18));
      uVar21 = uVar20 & 0xff00ff;
      uVar20 = uVar20 >> 8 & 0xff00ff;
      sVar8 = (short)uVar21;
      sVar10 = (short)(uVar21 >> 0x10);
      sVar11 = (short)((uint)data_00198618 >> 0x10);
      sVar9 = (short)uVar20;
      sVar1 = (short)((uint)data_00198620 >> 0x10);
      uVar4 = (ushort)puVar18[0x40] >> 8;
      uVar7 = puVar18[0x40] & 0xff;
      iVar17 = ((int)(short)(uVar20 >> 0x10) * (int)sVar1 + data_00198624 >> 0xe & 0xffffU) +
               ((data_0019861C + (int)sVar8 * (int)(short)data_00198618 + (int)sVar10 * (int)sVar11)
                * 2 & 0xffff0000U);
      iVar22 = (data_0019861C +
                (int)sVar9 * (int)(short)data_00198618 +
                (int)(short)((ushort)puVar18[0x20] >> 8) * (int)sVar11 >> 0xf & 0xffffU) +
               (((int)sVar8 * (int)(short)data_00198620 + data_00198628) * 4 & 0xffff0000U);
      iVar23 = ((int)sVar9 * (int)(short)data_00198620 + data_00198628 >> 0xe & 0xffffU) +
               (((int)sVar10 * (int)sVar1 + data_00198624) * 4 & 0xffff0000U);
      uVar2 = SignedSaturate((short)iVar17 + uVar4,0x10);
      uVar5 = SignedSaturate((short)((uint)iVar17 >> 0x10) + uVar7,0x10);
      uVar3 = SignedSaturate((short)iVar22 + uVar4,0x10);
      uVar6 = SignedSaturate((short)((uint)iVar22 >> 0x10) + uVar7,0x10);
      uVar4 = SignedSaturate((short)iVar23 + uVar4,0x10);
      uVar7 = SignedSaturate((short)((uint)iVar23 >> 0x10) + uVar7,0x10);
      uVar20 = UnsignedSaturate((uint)uVar2,8);
      iVar22 = UnsignedSaturate((uint)uVar5,8);
      UnsignedDoesSaturate(uVar20,8);
      UnsignedDoesSaturate(iVar22,8);
      uVar21 = UnsignedSaturate((uint)uVar3,8);
      iVar23 = UnsignedSaturate((uint)uVar6,8);
      UnsignedDoesSaturate(uVar21,8);
      UnsignedDoesSaturate(iVar23,8);
      iVar17 = UnsignedSaturate((uint)uVar4,8);
      iVar12 = UnsignedSaturate((uint)uVar7,8);
      UnsignedDoesSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar12,8);
      uVar20 = iVar23 << 0x10 | uVar21 & 0xffff | (iVar22 << 0x10 | uVar20 & 0xffff) << 8;
      *(short *)(piVar14 + 1) = (short)uVar20;
      piVar13 = (int *)((int)piVar14 + 6);
      *piVar14 = ((int)uVar20 >> 0x10 & 0xffffU) + (iVar12 << 0x10 | iVar17 << 0x18);
      piVar14 = piVar13;
      puVar18 = puVar19;
    } while (bVar24);
    uVar15 = uVar15 >> 1;
    if (uVar15 == 0) break;
    piVar14 = (int *)((int)piVar13 + iVar16);
  }
  return iVar16;
}

