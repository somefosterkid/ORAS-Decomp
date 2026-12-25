//! 0x0019A3B8 sub_main_0019A3B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" undefined8 sub_main_0019A3B8(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint iVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  iVar20 = *(int *)(param_1 + 0x1b6);
  iVar8 = iVar20 + 0x20;
  puVar9 = (uint *)(param_3 * 0x10 * iVar8 + *(int *)(param_1 + 0x184) + param_2 * 0x40);
  puStack_2c = param_1 + 1;
  puVar14 = *(uint **)((int)puVar9 + iVar8);
  uVar18 = ((uint *)((int)puVar9 + iVar8))[1];
  puVar7 = param_1 + 0x100;
  uVar11 = 0x20;
  puStack_30 = param_1;
  while( true ) {
    do {
      uVar10 = uVar11;
      puVar6 = puVar7;
      __pld(puVar9);
      uVar12 = ((uint)puVar14 & 0xffff) + ((uint)puVar14 & 0xffff00) * 0x100 & 0xff00ff;
      uVar15 = (uVar18 & 0xffff) + (uVar18 & 0xffff00) * 0x100 & 0xff00ff;
      uVar17 = ((int)puVar14 >> 0x10 & 0xffffU) + (uVar18 & 0xffff0000) & 0xff00ff;
      uVar18 = *puVar9;
      uVar19 = puVar9[1];
      puVar9 = puVar9 + 2;
      iVar13 = (short)uVar17 * 0x1d3 +
               (short)uVar12 * 0x4c9 + (short)(uVar12 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = (short)(uVar17 >> 0x10) * 0x1d3 +
               (short)uVar15 * 0x4c9 + (short)(uVar15 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      puVar7 = puStack_2c + 8;
      *puStack_2c = (short)uVar4;
      puStack_2c = puStack_2c + 0x10;
      *puVar7 = (short)uVar5;
      uVar11 = (uVar18 & 0xffff) + (uVar18 & 0xffff00) * 0x100 & 0xff00ff;
      puVar16 = (uint *)((uVar19 & 0xffff) + (uVar19 & 0xffff00) * 0x100 & 0xff00ff);
      uVar18 = ((int)uVar18 >> 0x10 & 0xffffU) + (uVar19 & 0xffff0000) & 0xff00ff;
      iVar13 = (short)uVar18 * 0x1d3 +
               (short)uVar11 * 0x4c9 + (short)(uVar11 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = (short)(uVar18 >> 0x10) * 0x1d3 +
               (short)puVar16 * 0x4c9 + (short)((uint)puVar16 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = uVar12 + uVar15 + uVar11 + (int)puVar16;
      puVar7 = puStack_30 + 8;
      *puStack_30 = (short)uVar4;
      puStack_30 = puStack_30 + 0x10;
      *puVar7 = (short)uVar5;
      sVar1 = (short)(uVar17 + uVar18) + (short)(uVar17 + uVar18 >> 0x10);
      sVar2 = (short)iVar13;
      sVar3 = (short)(iVar13 >> 0x10);
      bVar21 = uVar10 < 0xe0000000;
      if (bVar21) {
        puVar16 = (uint *)((int)puVar9 + iVar8);
      }
      iVar13 = sVar1 * -0x14d + sVar2 * 0x800 + sVar3 * -0x6b3 + 0x200000 >> 0xe;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      puVar14 = puVar16;
      if (bVar21) {
        puVar14 = (uint *)*puVar16;
        uVar18 = puVar16[1];
      }
      iVar13 = sVar1 * 0x800 + sVar2 * -0x2b3 + sVar3 * -0x54d + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      puVar6[0x40] = (short)uVar4;
      *puVar6 = (short)uVar5;
      puVar7 = puVar6 + 8;
      uVar11 = uVar10 + 0x20000000;
    } while (bVar21);
    if (uVar10 + 0x1ffffffc == 0) break;
    puVar9 = (uint *)((int)puVar9 + iVar20 * 2);
    uVar11 = *(uint *)(uVar10 + 0x2019a58c);
    puVar14 = *(uint **)((int)puVar9 + iVar8);
    uVar18 = ((uint *)((int)puVar9 + iVar8))[1];
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar11 >> 0x10));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar11 >> 8));
    puVar7 = (undefined2 *)((int)(puVar6 + 8) - (uVar11 & 0xff));
    uVar11 = uVar10 + 0x1ffffffc;
  }
  return ((ulonglong)(iVar8) << 32 | (ulonglong)(u32)(puVar6));
}

