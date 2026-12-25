//! 0x00197564 sub_main_00197564
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_00197564(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar5_c;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  
  iVar14 = *(int *)(param_1 + 0x78) + -0x18;
  uVar13 = 0x80;
  piVar12 = (int *)(*(int *)(param_1 + 0x78) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 3);
  puVar16 = (undefined2 *)(param_1 + 0x380);
  while( true ) {
    do {
      puVar17 = puVar16 + 1;
      bVar22 = uVar13 < 0xc0000000;
      uVar13 = uVar13 + 0x40000000;
      uVar18 = ((u32)(puVar16[0x20]) << 16 | (u32)(u16)(*puVar16));
      uVar19 = uVar18 & 0xff00ff;
      uVar18 = uVar18 >> 8 & 0xff00ff;
      sVar7 = (short)uVar19;
      sVar9 = (short)(uVar19 >> 0x10);
      sVar8 = (short)uVar18;
      uVar3 = (ushort)puVar16[0x40] >> 8;
      uVar6 = puVar16[0x40] & 0xff;
      iVar15 = (sVar8 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar7 * -0x2c0d + sVar9 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U);
      iVar21 = (sVar8 * -0x2c0d + (short)((ushort)puVar16[0x20] >> 8) * -0x5b69 + 0x43fb00 >> 0xf &
               0xffffU) + ((sVar9 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      iVar20 = ((short)(uVar18 >> 0x10) * 0x59bb + -0x2cbd80 >> 0xe & 0xffffU) +
               ((sVar7 * 0x7169 + -0x389480) * 4 & 0xffff0000U);
      uVar1 = SignedSaturate((short)iVar15 + uVar3,0x10);
      uVar4 = SignedSaturate((short)((uint)iVar15 >> 0x10) + uVar6,0x10);
      uVar2 = SignedSaturate((short)iVar21 + uVar3,0x10);
      uVar5 = SignedSaturate((short)((uint)iVar21 >> 0x10) + uVar6,0x10);
      uVar5_c = uVar5;
      uVar3 = SignedSaturate((short)iVar20 + uVar3,0x10);
      uVar6 = SignedSaturate((short)((uint)iVar20 >> 0x10) + uVar6,0x10);
      uVar18 = UnsignedSaturate((uint)uVar1,8);
      iVar20 = UnsignedSaturate((uint)uVar4,8);
      UnsignedDoesSaturate(uVar18,8);
      UnsignedDoesSaturate(iVar20,8);
      uVar19 = UnsignedSaturate((uint)uVar2,8);
      iVar21 = UnsignedSaturate((uint)uVar5_c,8);
      UnsignedDoesSaturate(uVar19,8);
      UnsignedDoesSaturate(iVar21,8);
      iVar15 = UnsignedSaturate((uint)uVar3,8);
      iVar10 = UnsignedSaturate((uint)uVar6,8);
      UnsignedDoesSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar10,8);
      uVar18 = iVar21 << 0x10 | uVar19 & 0xffff | (iVar20 << 0x10 | uVar18 & 0xffff) << 8;
      *(short *)(piVar12 + 1) = (short)uVar18;
      piVar11 = (int *)((int)piVar12 + 6);
      *piVar12 = ((int)uVar18 >> 0x10 & 0xffffU) + (iVar10 << 0x10 | iVar15 << 0x18);
      piVar12 = piVar11;
      puVar16 = puVar17;
    } while (bVar22);
    uVar13 = uVar13 >> 1;
    if (uVar13 == 0) break;
    piVar12 = (int *)((int)piVar11 + iVar14);
  }
  return iVar14;
}

