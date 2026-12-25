//! 0x0019AE68 sub_main_0019AE68
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_0019AE68(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  iVar19 = *(int *)(param_1 + 0x1b6);
  puVar14 = (uint *)(param_3 * 8 * (iVar19 + 0x20) + *(int *)(param_1 + 0x184) + param_2 * 0x20);
  uVar13 = *puVar14;
  uVar18 = puVar14[1];
  puVar14 = puVar14 + 2;
  uVar16 = 0x10;
  while( true ) {
    do {
      uVar15 = uVar16;
      uVar16 = ((int)uVar13 >> 0x18 & 0xffffU) + (uVar13 & 0xffff0000) & 0xff00ff;
      uVar17 = ((int)uVar18 >> 0x18 & 0xffffU) + (uVar18 & 0xffff0000) & 0xff00ff;
      uVar13 = (uVar13 & 0xffff) + uVar18 * 0x10000 >> 8 & 0xff00ff;
      sVar4 = (short)uVar16;
      sVar6 = (short)(uVar16 >> 0x10);
      sVar5 = (short)uVar17;
      sVar7 = (short)(uVar17 >> 0x10);
      uVar18 = 0xfab3fd4d;
      sVar1 = (short)uVar13;
      sVar2 = (short)(uVar13 >> 0x10);
      iVar3 = sVar1 * 0x1d3 + sVar4 * 0x4c9 + sVar6 * 0x964 + 0x800 >> 0xc;
      uVar8 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = sVar2 * 0x1d3 + sVar5 * 0x4c9 + sVar7 * 0x964 + 0x800 >> 0xc;
      uVar9 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      *param_1 = (short)uVar8;
      puVar12 = param_1 + 0x10;
      param_1[8] = (short)uVar9;
      uVar13 = sVar5 * 0x800 + sVar7 * -0x6b3 + 0x80000;
      iVar3 = sVar1 * 0x800 + sVar4 * -0x2b3 + sVar6 * -0x54d + 0x80000 >> 0xc;
      uVar8 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = sVar1 * -0x14d + sVar4 * 0x800 + sVar6 * -0x6b3 + 0x80000 >> 0xc;
      uVar9 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = sVar2 * 0x800 + sVar5 * -0x2b3 + sVar7 * -0x54d + 0x80000 >> 0xc;
      uVar10 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = (int)(sVar2 * -0x14d + uVar13) >> 0xc;
      uVar11 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      if (uVar15 < 0xc0000000) {
        uVar13 = *puVar14;
        uVar18 = puVar14[1];
        puVar14 = puVar14 + 2;
      }
      param_1[0x100] = (short)uVar8;
      param_1[0x140] = (short)uVar9;
      param_1[0x108] = (short)uVar10;
      param_1[0x148] = (short)uVar11;
      __pld(puVar14 + 8);
      param_1 = puVar12;
      uVar16 = uVar15 + 0x40000000;
    } while (uVar15 < 0xc0000000);
    if (uVar15 + 0x3ffffffe == 0) break;
    puVar14 = (uint *)((int)puVar14 + iVar19);
    uVar13 = *puVar14;
    uVar18 = puVar14[1];
    puVar14 = puVar14 + 2;
    param_1 = (undefined2 *)((int)puVar12 + (int)*(short *)(uVar15 + 0x4019afce));
    uVar16 = uVar15 + 0x3ffffffe;
  }
  return;
}

