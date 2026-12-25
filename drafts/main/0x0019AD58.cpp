//! 0x0019AD58 sub_main_0019AD58
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_0019AD58(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined2 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  
  iVar20 = *(int *)(param_1 + 0x1b4);
  puVar12 = (uint *)(param_3 * 8 * (iVar20 + 0x30) + *(int *)(param_1 + 0x184) + param_2 * 0x30);
  uVar11 = *puVar12;
  puVar13 = (uint *)((int)puVar12 + 6);
  uVar19 = *(uint *)((int)puVar12 + 2);
  uVar9 = 0x10;
  puVar15 = param_1 + 0x100;
  while( true ) {
    do {
      uVar14 = uVar9;
      uVar16 = (uVar11 & 0xffff) + (uVar11 & 0xffff00) * 0x100;
      uVar18 = ((int)uVar19 >> 8 & 0xffffU) + (uVar19 & 0xffff0000);
      uVar9 = uVar16 * 0x100 & 0xff00ff;
      uVar8 = uVar18 * 0x100 & 0xff00ff;
      uVar11 = (uVar11 & 0xffff) + (uVar19 & 0xffff00) * 0x100 & 0xff00ff;
      uVar19 = 0xfab3fd4d;
      iVar17 = (uVar9 | uVar16 >> 0x18) + (uVar8 | uVar18 >> 0x18);
      sVar1 = (short)uVar11;
      sVar3 = (short)(uVar11 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar4 = (short)iVar17;
      sVar5 = (short)((uint)iVar17 >> 0x10);
      iVar17 = sVar1 * 0x1d3 +
               (short)(ushort)(byte)(uVar16 >> 0x18) * 0x4c9 + (short)(uVar9 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar11 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar3 * 0x1d3 +
               (short)(ushort)(byte)(uVar18 >> 0x18) * 0x4c9 + (short)(uVar8 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      puVar10 = param_1 + 8;
      *param_1 = (short)uVar11;
      param_1 = param_1 + 0x10;
      *puVar10 = (short)uVar6;
      if (uVar14 < 0xe0000000) {
        puVar12 = (uint *)((int)puVar13 + 2);
        uVar11 = *puVar13;
        puVar13 = (uint *)((int)puVar13 + 6);
        uVar19 = *puVar12;
      }
      iVar17 = sVar2 * -0x14d + sVar4 * 0x800 + sVar5 * -0x6b3 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x800 + sVar4 * -0x2b3 + sVar5 * -0x54d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      puVar15[0x40] = (short)uVar6;
      *puVar15 = (short)uVar7;
      __pld(puVar13 + 8);
      uVar9 = uVar14 + 0x20000000;
      puVar15 = puVar15 + 8;
    } while (uVar14 < 0xe0000000);
    if (uVar14 + 0x1ffffffe == 0) break;
    puVar13 = (uint *)((int)puVar13 + iVar20);
    uVar11 = *puVar13;
    uVar19 = *(uint *)((int)puVar13 + 2);
    puVar13 = (uint *)((int)puVar13 + 6);
    param_1 = (undefined2 *)((int)param_1 + (int)*(short *)(uVar14 + 0x2019aeb8));
    puVar15 = param_1 + 0x100;
    uVar9 = uVar14 + 0x1ffffffe;
  }
  return;
}

