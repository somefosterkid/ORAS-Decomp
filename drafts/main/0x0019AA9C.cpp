//! 0x0019AA9C sub_main_0019AA9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_0019AA9C(s16 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  s16 uVar3;
  s16 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  s16 uVar9;
  s16 uVar10;
  uint uVar11;
  s16 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort uVar4_s;
  ushort uVar10_s;
  
  iVar20 = *(int *)(param_1 + 0x1b2);
  puVar14 = (uint *)(param_3 * 8 * (iVar20 + 0x18) + *(int *)(param_1 + 0x184) + param_2 * 0x18);
  uVar13 = *puVar14;
  puVar15 = (uint *)((int)puVar14 + 6);
  uVar19 = *(uint *)((int)puVar14 + 2);
  uVar11 = 0x10;
  while( true ) {
    do {
      uVar16 = uVar11;
      iVar17 = (uVar13 & 0xffff) + (uVar13 & 0xffff00) * 0x100;
      iVar18 = ((int)uVar19 >> 8 & 0xffffU) + (uVar19 & 0xffff0000);
      uVar3 = (s16)((uint)(iVar17 * 0x100) >> 0x10) & 0xff;
      uVar9 = (s16)(byte)((uint)iVar17 >> 0x18);
      uVar4 = (s16)((uint)(iVar18 * 0x100) >> 0x10) & 0xff;
      uVar10 = (s16)(byte)((uint)iVar18 >> 0x18);
      uVar13 = (uVar13 & 0xffff) + (uVar19 & 0xffff00) * 0x100 & 0xff00ff;
      uVar19 = 0xfab3fd4d;
      sVar1 = (short)uVar13;
      sVar2 = (short)(uVar13 >> 0x10);
      iVar17 = sVar1 * 0x1d3 + (short)uVar9 * 0x4c9 + (short)uVar3 * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x1d3 + (short)uVar10_s * 0x4c9 + (short)uVar4_s * 0x964 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      *param_1 = (short)uVar5;
      puVar12 = param_1 + 0x10;
      param_1[8] = (short)uVar6;
      uVar13 = (short)uVar10 * 0x800 + (short)uVar4 * -0x6b3 + 0x80000;
      iVar17 = sVar1 * 0x800 + (short)uVar9 * -0x2b3 + (short)uVar3 * -0x54d + 0x80000 >> 0xc;
      uVar5 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar1 * -0x14d + (short)uVar9 * 0x800 + (short)uVar3 * -0x6b3 + 0x80000 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x800 + (short)uVar10 * -0x2b3 + (short)uVar4 * -0x54d + 0x80000 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = (int)(sVar2 * -0x14d + uVar13) >> 0xc;
      uVar8 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      if (uVar16 < 0xc0000000) {
        puVar14 = (uint *)((int)puVar15 + 2);
        uVar13 = *puVar15;
        puVar15 = (uint *)((int)puVar15 + 6);
        uVar19 = *puVar14;
      }
      param_1[0x100] = (short)uVar5;
      param_1[0x140] = (short)uVar6;
      param_1[0x108] = (short)uVar7;
      param_1[0x148] = (short)uVar8;
      __pld(puVar15 + 8);
      param_1 = puVar12;
      uVar11 = uVar16 + 0x40000000;
    } while (uVar16 < 0xc0000000);
    if (uVar16 + 0x3ffffffe == 0) break;
    puVar15 = (uint *)((int)puVar15 + iVar20);
    uVar13 = *puVar15;
    uVar19 = *(uint *)((int)puVar15 + 2);
    puVar15 = (uint *)((int)puVar15 + 6);
    param_1 = (s16 *)((int)puVar12 + (int)*(short *)(uVar16 + 0x4019ac0e));
    uVar11 = uVar16 + 0x3ffffffe;
  }
  return;
}

