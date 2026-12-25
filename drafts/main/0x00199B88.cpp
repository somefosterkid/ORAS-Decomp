//! 0x00199B88 sub_main_00199B88
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" undefined8 sub_main_00199B88(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint iVar13;
  int uVar14;
  int uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  iVar21 = *(int *)(param_1 + 0x1b2);
  puVar8 = (uint *)(iVar21 + 0x18);
  puVar9 = (uint *)(param_3 * 0x10 * (int)puVar8 + *(int *)(param_1 + 0x184) + param_2 * 0x30);
  puStack_2c = param_1 + 1;
  uVar19 = *(uint *)((int)puVar9 + (int)puVar8);
  uVar14 = *(uint *)((int)puVar9 + (int)puVar8 + 2);
  puVar7 = param_1 + 0x100;
  uVar15 = 0x20;
  puStack_30 = param_1;
  while( true ) {
    do {
      uVar11 = uVar15;
      puVar6 = puVar7;
      __pld(puVar9);
      uVar15 = (uVar14 & 0xffff) + (uVar14 & 0xffff00) * 0x100;
      uVar12 = (uVar19 & 0xffff) + (uVar19 & 0xffff00) * 0x100 & 0xff00ff;
      uVar16 = uVar15 >> 8 & 0xff00ff;
      uVar18 = ((uVar14 >> 0x18) << 0x10 |
               (uVar14 >> 0x18 & 0xffffU) + (uVar19 & 0xffff0000) >> 0x10) & 0xff00ff;
      puVar10 = (uint *)((int)puVar9 + 2);
      uVar20 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 6);
      uVar19 = *puVar10;
      iVar13 = (short)uVar18 * 0x1d3 +
               (short)uVar12 * 0x4c9 + (short)(uVar12 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = (short)(uVar18 >> 0x10) * 0x1d3 +
               (short)uVar16 * 0x4c9 + (short)(ushort)(byte)(uVar15 >> 0x18) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      puVar7 = puStack_2c + 8;
      *puStack_2c = (short)uVar4;
      puStack_2c = puStack_2c + 0x10;
      *puVar7 = (short)uVar5;
      uVar17 = (uVar19 & 0xffff) + (uVar19 & 0xffff00) * 0x100;
      uVar15 = (uVar20 & 0xffff) + (uVar20 & 0xffff00) * 0x100 & 0xff00ff;
      uVar14 = uVar17 >> 8 & 0xff00ff;
      uVar19 = ((uVar19 >> 0x18) << 0x10 |
               (uVar19 >> 0x18 & 0xffffU) + (uVar20 & 0xffff0000) >> 0x10) & 0xff00ff;
      iVar13 = (short)uVar19 * 0x1d3 +
               (short)uVar15 * 0x4c9 + (short)(uVar15 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = (short)(uVar19 >> 0x10) * 0x1d3 +
               (short)uVar14 * 0x4c9 + (short)(ushort)(byte)(uVar17 >> 0x18) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      iVar13 = uVar12 + uVar16 + uVar15 + uVar14;
      puVar7 = puStack_30 + 8;
      *puStack_30 = (short)uVar4;
      puStack_30 = puStack_30 + 0x10;
      *puVar7 = (short)uVar5;
      sVar1 = (short)(uVar18 + uVar19) + (short)(uVar18 + uVar19 >> 0x10);
      sVar2 = (short)iVar13;
      sVar3 = (short)(iVar13 >> 0x10);
      bVar22 = uVar11 < 0xe0000000;
      iVar13 = sVar1 * -0x14d + sVar2 * 0x800 + sVar3 * -0x6b3 + 0x200000 >> 0xe;
      uVar4 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      puVar10 = puVar8;
      if (bVar22) {
        puVar10 = (uint *)((int)puVar8 + (int)puVar9);
        uVar19 = *puVar10;
      }
      iVar13 = sVar1 * 0x800 + sVar2 * -0x2b3 + sVar3 * -0x54d + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar13,8);
      UnsignedDoesSaturate(iVar13,8);
      if (bVar22) {
        uVar14 = *(uint *)((int)puVar10 + 2);
      }
      puVar6[0x40] = (short)uVar4;
      *puVar6 = (short)uVar5;
      puVar7 = puVar6 + 8;
      uVar15 = uVar11 + 0x20000000;
    } while (bVar22);
    if (uVar11 + 0x1ffffffc == 0) break;
    puVar9 = (uint *)((int)puVar9 + iVar21 * 2);
    uVar15 = *(uint *)(uVar11 + 0x20199d68);
    uVar19 = *(uint *)((int)puVar10 + (int)puVar9);
    uVar14 = *(uint *)((int)puVar10 + (int)puVar9 + 2);
    puStack_30 = (undefined2 *)((int)puStack_30 + (uVar15 >> 0x10));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar15 >> 8));
    puVar7 = (undefined2 *)((int)(puVar6 + 8) - (uVar15 & 0xff));
    uVar15 = uVar11 + 0x1ffffffc;
  }
  return ((ulonglong)(puVar8) << 32 | (ulonglong)(u32)(puVar6));
}

