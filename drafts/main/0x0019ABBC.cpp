//! 0x0019ABBC sub_main_0019ABBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" undefined8 sub_main_0019ABBC(undefined2 *param_1,int param_2,int param_3)
{
  undefined2 *param_1_c = param_1;
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  iVar25 = *(int *)(param_1_c + 0x1b2);
  puVar11 = (uint *)(iVar25 + 0x18);
  puStack_2c = param_1_c + 1;
  puVar13 = (uint *)(param_3 * 0x10 * (int)puVar11 + *(int *)(param_1_c + 0x184) + param_2 * 0x30);
  uVar23 = *(uint *)((int)puVar13 + (int)puVar11);
  uVar19 = *(uint *)((int)puVar13 + (int)puVar11 + 2);
  puVar10 = param_1_c + 0x100;
  uVar12 = 0x20;
  puStack_30 = param_1_c;
  while( true ) {
    do {
      uVar15 = uVar12;
      puVar9 = puVar10;
      __pld(puVar13);
      uVar17 = (uVar23 & 0xffff) + (uVar23 & 0xffff00) * 0x100;
      uVar20 = ((int)uVar19 >> 8 & 0xffffU) + (uVar19 & 0xffff0000);
      uVar12 = uVar17 * 0x100 & 0xff00ff;
      uVar6 = uVar20 * 0x100 & 0xff00ff;
      uVar22 = (uVar23 & 0xffff) + (uVar19 & 0xffff00) * 0x100 & 0xff00ff;
      puVar14 = (uint *)((int)puVar13 + 2);
      uVar24 = *puVar13;
      puVar13 = (uint *)((int)puVar13 + 6);
      uVar23 = *puVar14;
      iVar18 = (short)uVar22 * 0x1d3 +
               (short)(ushort)(byte)(uVar17 >> 0x18) * 0x4c9 + (short)(uVar12 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      iVar18 = (short)(uVar22 >> 0x10) * 0x1d3 +
               (short)(ushort)(byte)(uVar20 >> 0x18) * 0x4c9 + (short)(uVar6 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      puVar10 = puStack_2c + 8;
      *puStack_2c = (short)uVar4;
      puStack_2c = puStack_2c + 0x10;
      *puVar10 = (short)uVar5;
      uVar16 = (uVar24 & 0xffff) + (uVar24 & 0xffff00) * 0x100;
      uVar21 = ((int)uVar23 >> 8 & 0xffffU) + (uVar23 & 0xffff0000);
      uVar7 = uVar16 * 0x100 & 0xff00ff;
      uVar8 = uVar21 * 0x100 & 0xff00ff;
      uVar19 = uVar8 | uVar21 >> 0x18;
      uVar23 = (uVar24 & 0xffff) + (uVar23 & 0xffff00) * 0x100 & 0xff00ff;
      iVar18 = (short)uVar23 * 0x1d3 +
               (short)(ushort)(byte)(uVar16 >> 0x18) * 0x4c9 + (short)(uVar7 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      iVar18 = (short)(uVar23 >> 0x10) * 0x1d3 +
               (short)(ushort)(byte)(uVar21 >> 0x18) * 0x4c9 + (short)(uVar8 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      iVar18 = (uVar12 | uVar17 >> 0x18) + (uVar6 | uVar20 >> 0x18) + (uVar7 | uVar16 >> 0x18) +
               uVar19;
      puVar10 = puStack_30 + 8;
      *puStack_30 = (short)uVar4;
      puStack_30 = puStack_30 + 0x10;
      *puVar10 = (short)uVar5;
      sVar1 = (short)(uVar22 + uVar23) + (short)(uVar22 + uVar23 >> 0x10);
      sVar2 = (short)iVar18;
      sVar3 = (short)((uint)iVar18 >> 0x10);
      bVar26 = uVar15 < 0xe0000000;
      iVar18 = sVar1 * -0x14d + sVar2 * 0x800 + sVar3 * -0x6b3 + 0x200000 >> 0xe;
      uVar4 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      puVar14 = puVar11;
      if (bVar26) {
        puVar14 = (uint *)((int)puVar11 + (int)puVar13);
        uVar23 = *puVar14;
      }
      iVar18 = sVar1 * 0x800 + sVar2 * -0x2b3 + sVar3 * -0x54d + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      if (bVar26) {
        uVar19 = *(uint *)((int)puVar14 + 2);
      }
      puVar9[0x40] = (short)uVar4;
      *puVar9 = (short)uVar5;
      puVar10 = puVar9 + 8;
      uVar12 = uVar15 + 0x20000000;
    } while (bVar26);
    if (uVar15 + 0x1ffffffc == 0) break;
    puVar13 = (uint *)((int)puVar13 + iVar25 * 2);
    uVar12 = *(uint *)(uVar15 + 0x2019ad9c);
    uVar23 = *(uint *)((int)puVar14 + (int)puVar13);
    uVar19 = *(uint *)((int)puVar14 + (int)puVar13 + 2);
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar12 >> 0x10));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar12 >> 8));
    puVar10 = (undefined2 *)((int)(puVar9 + 8) - (uVar12 & 0xff));
    uVar12 = uVar15 + 0x1ffffffc;
  }
  return ((ulonglong)(puVar11) << 32 | (ulonglong)(u32)(puVar9));
}

