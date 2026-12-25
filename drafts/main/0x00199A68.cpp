//! 0x00199A68 sub_main_00199A68
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_00199A68(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  iVar19 = *(int *)(param_1 + 0x1b2);
  puVar13 = (uint *)(param_3 * 8 * (iVar19 + 0x18) + *(int *)(param_1 + 0x184) + param_2 * 0x18);
  uVar12 = *puVar13;
  puVar14 = (uint *)((int)puVar13 + 6);
  uVar18 = *(uint *)((int)puVar13 + 2);
  uVar16 = 0x10;
  while( true ) {
    do {
      uVar15 = uVar16;
      iVar17 = (uVar18 & 0xffff) + (uVar18 & 0xffff00) * 0x100;
      uVar16 = (uVar12 & 0xffff) + (uVar12 & 0xffff00) * 0x100 & 0xff00ff;
      uVar3 = (ushort)((uint)iVar17 >> 8) & 0xff;
      uVar12 = (((int)uVar18 >> 0x18) << 0x10 |
               ((int)uVar18 >> 0x18 & 0xffffU) + (uVar12 & 0xffff0000) >> 0x10) & 0xff00ff;
      sVar4 = (short)uVar16;
      sVar5 = (short)(uVar16 >> 0x10);
      bVar10 = (byte)((uint)iVar17 >> 0x18);
      uVar18 = 0xfab3fd4d;
      sVar1 = (short)uVar12;
      sVar2 = (short)(uVar12 >> 0x10);
      iVar17 = sVar1 * 0x1d3 + sVar4 * 0x4c9 + sVar5 * 0x964 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x1d3 + (short)uVar3 * 0x4c9 + (short)(ushort)bVar10 * 0x964 + 0x800 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      *param_1 = (short)uVar6;
      puVar11 = param_1 + 0x10;
      param_1[8] = (short)uVar7;
      uVar12 = (short)uVar3 * 0x800 + (short)(ushort)bVar10 * -0x6b3 + 0x80000;
      iVar17 = sVar1 * 0x800 + sVar4 * -0x2b3 + sVar5 * -0x54d + 0x80000 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar1 * -0x14d + sVar4 * 0x800 + sVar5 * -0x6b3 + 0x80000 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x800 + (short)uVar3 * -0x2b3 + (short)(ushort)bVar10 * -0x54d + 0x80000 >>
               0xc;
      uVar8 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = (int)(sVar2 * -0x14d + uVar12) >> 0xc;
      uVar9 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      if (uVar15 < 0xc0000000) {
        puVar13 = (uint *)((int)puVar14 + 2);
        uVar12 = *puVar14;
        puVar14 = (uint *)((int)puVar14 + 6);
        uVar18 = *puVar13;
      }
      param_1[0x100] = (short)uVar6;
      param_1[0x140] = (short)uVar7;
      param_1[0x108] = (short)uVar8;
      param_1[0x148] = (short)uVar9;
      __pld(puVar14 + 8);
      param_1 = puVar11;
      uVar16 = uVar15 + 0x40000000;
    } while (uVar15 < 0xc0000000);
    if (uVar15 + 0x3ffffffe == 0) break;
    puVar14 = (uint *)((int)puVar14 + iVar19);
    uVar12 = *puVar14;
    uVar18 = *(uint *)((int)puVar14 + 2);
    puVar14 = (uint *)((int)puVar14 + 6);
    param_1 = (undefined2 *)((int)puVar11 + (int)*(short *)(uVar15 + 0x40199bda));
    uVar16 = uVar15 + 0x3ffffffe;
  }
  return;
}

