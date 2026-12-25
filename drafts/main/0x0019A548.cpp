//! 0x0019A548 sub_main_0019A548
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_0019A548(s16 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  s16 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  s16 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  iVar17 = *(int *)(param_1 + 0x1b8);
  puVar11 = (uint *)(param_3 * 8 * (iVar17 + 0x40) + *(int *)(param_1 + 0x184) + param_2 * 0x40);
  uVar16 = puVar11[1];
  uVar10 = *puVar11;
  puVar11 = puVar11 + 2;
  uVar14 = 0x10;
  puVar13 = param_1 + 0x100;
  while( true ) {
    do {
      uVar12 = uVar14;
      uVar14 = (uVar10 & 0xffff) + (uVar10 & 0xffff00) * 0x100 & 0xff00ff;
      uVar15 = (uVar16 & 0xffff) + (uVar16 & 0xffff00) * 0x100 & 0xff00ff;
      uVar10 = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar16 & 0xffff0000) & 0xff00ff;
      uVar16 = 0xfab3fd4d;
      sVar1 = (short)uVar10;
      sVar3 = (short)(uVar10 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar5 = (short)(uVar14 + uVar15);
      sVar6 = (short)(uVar14 + uVar15 >> 0x10);
      iVar4 = sVar1 * 0x1d3 + (short)uVar14 * 0x4c9 + (short)(uVar14 >> 0x10) * 0x964 + 0x800 >> 0xc
      ;
      uVar10 = UnsignedSaturate(iVar4,8);
      UnsignedDoesSaturate(iVar4,8);
      iVar4 = sVar3 * 0x1d3 + (short)uVar15 * 0x4c9 + (short)(uVar15 >> 0x10) * 0x964 + 0x800 >> 0xc
      ;
      uVar7 = UnsignedSaturate(iVar4,8);
      UnsignedDoesSaturate(iVar4,8);
      puVar9 = param_1 + 8;
      *param_1 = (short)uVar10;
      param_1 = param_1 + 0x10;
      *puVar9 = (short)uVar7;
      if (uVar12 < 0xe0000000) {
        uVar10 = *puVar11;
        uVar16 = puVar11[1];
        puVar11 = puVar11 + 2;
      }
      iVar4 = sVar2 * -0x14d + sVar5 * 0x800 + sVar6 * -0x6b3 + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar4,8);
      UnsignedDoesSaturate(iVar4,8);
      iVar4 = sVar2 * 0x800 + sVar5 * -0x2b3 + sVar6 * -0x54d + 0x100000 >> 0xd;
      uVar8 = UnsignedSaturate(iVar4,8);
      UnsignedDoesSaturate(iVar4,8);
      puVar13[0x40] = (short)uVar7;
      *puVar13 = (short)uVar8;
      __pld(puVar11 + 8);
      uVar14 = uVar12 + 0x20000000;
      puVar13 = puVar13 + 8;
    } while (uVar12 < 0xe0000000);
    if (uVar12 + 0x1ffffffe == 0) break;
    puVar11 = (uint *)((int)puVar11 + iVar17);
    uVar10 = *puVar11;
    uVar16 = puVar11[1];
    puVar11 = puVar11 + 2;
    param_1 = (s16 *)((int)param_1 + (int)*(short *)(uVar12 + 0x2019a69c));
    puVar13 = param_1 + 0x100;
    uVar14 = uVar12 + 0x1ffffffe;
  }
  return;
}

