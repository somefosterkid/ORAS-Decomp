//! 0x001979EC sub_main_001979EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern "C" void sub_main_00197B3C();
extern "C" int sub_main_001979EC(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  short uVar3;
  ushort uVar4;
  short uVar5;
  ushort uVar5_c;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  undefined2 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  
  iVar24 = *(int *)(param_1_c + 0x14);
  iVar12 = *(int *)(param_1_c + 0x78);
  pbVar17 = (byte *)(param_1_c + 0x400);
  uVar19 = ((uint)0xE6E86F36);
  puVar13 = (ushort *)((int *)&sub_main_00197B3C);
  pbVar15 = (byte *)(param_1_c + 0x380);
  do {
    do {
      uVar11 = uVar19;
      pbVar16 = pbVar15 + 1;
      iVar20 = (uint)*pbVar15 + (uint)pbVar15[0x40] * 0x10000;
      pbVar18 = pbVar17;
      if ((int)(uVar11 << 2) < 0) {
        pbVar18 = pbVar17 + 0x38;
      }
      sVar9 = (short)iVar20;
      sVar10 = (short)((uint)iVar20 >> 0x10);
      pbVar17 = pbVar18 + 2;
      uVar19 = ((uint)0x8E0082) +
               (int)sVar9 * (int)(short)((int)0x178016C) +
               (int)sVar10 * (int)(short)((uint)((int)0x178016C) >> 0x10) >> 0xf;
      uVar1 = (int)sVar10 * (int)(short)((uint)((int)0xBE00B2) >> 0x10) + ((int)0x14E0142) >> 0xe;
      uVar2 = (int)sVar9 * (int)(short)((int)0xBE00B2) + ((int)0x17E0172) >> 0xe;
      iVar22 = (uint)pbVar18[1] + (uint)*pbVar18 * 0x10000;
      puVar14 = puVar13 + 1;
      iVar25 = (uVar1) + uVar19 * 0x10000;
      iVar20 = (uVar19) + uVar2 * 0x10000;
      iVar23 = (uVar2) + uVar1 * 0x10000;
      sVar10 = (short)iVar22;
      uVar3 = SignedSaturate((short)iVar25 + sVar10,0x10);
      sVar9 = (short)((uint)iVar22 >> 0x10);
      uVar6 = SignedSaturate((short)((uint)iVar25 >> 0x10) + sVar9,0x10);
      uVar4 = SignedSaturate((short)iVar20 + sVar10,0x10);
      uVar7 = SignedSaturate((short)((uint)iVar20 >> 0x10) + sVar9,0x10);
      uVar5 = SignedSaturate((short)iVar23 + sVar10,0x10);
      uVar5_c = uVar5;
      uVar8 = SignedSaturate((short)((uint)iVar23 >> 0x10) + sVar9,0x10);
      uVar19 = UnsignedSaturate((uint)uVar3,8);
      iVar22 = UnsignedSaturate((uint)uVar6,8);
      UnsignedDoesSaturate(uVar19,8);
      UnsignedDoesSaturate(iVar22,8);
      uVar1 = UnsignedSaturate((uint)uVar4,8);
      iVar23 = UnsignedSaturate((uint)uVar7,8);
      UnsignedDoesSaturate(uVar1,8);
      UnsignedDoesSaturate(iVar23,8);
      iVar20 = UnsignedSaturate((uint)uVar5_c,8);
      iVar25 = UnsignedSaturate((uint)uVar8,8);
      UnsignedDoesSaturate(iVar20,8);
      UnsignedDoesSaturate(iVar25,8);
      uVar19 = iVar23 << 0x10 | uVar1 | (iVar22 << 0x10 | uVar19) << 8;
      puVar21 = (undefined2 *)((uint)*puVar13 + iVar12 * param_3 + iVar24 + param_2 * 0x18);
      *puVar21 = (short)uVar19;
      *(uint *)(puVar21 + -2) = ((int)uVar19 >> 0x10 & 0xffffU) + (iVar25 << 0x10 | iVar20 << 0x18);
      uVar19 = uVar11 << 2;
      puVar13 = puVar14;
      pbVar15 = pbVar16;
    } while (!(bool)((byte)(uVar11 >> 0x1e) & 1));
    uVar11 = (uVar11 & 0x3fffffff) >> 0xf;
    pbVar17 = pbVar18 + -0x3e;
    uVar19 = uVar11 | 0x210000;
  } while (uVar11 != 0);
  return param_1_c;
}

