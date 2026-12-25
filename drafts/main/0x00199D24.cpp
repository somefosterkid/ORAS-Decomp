//! 0x00199D24 sub_main_00199D24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_00199D24(s16 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  s16 *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  s16 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  iVar19 = *(int *)(param_1 + 0x1b4);
  puVar10 = (uint *)(param_3 * 8 * (iVar19 + 0x30) + *(int *)(param_1 + 0x184) + param_2 * 0x30);
  uVar9 = *puVar10;
  puVar11 = (uint *)((int)puVar10 + 6);
  uVar18 = *(uint *)((int)puVar10 + 2);
  uVar14 = 0x10;
  puVar13 = param_1 + 0x100;
  while( true ) {
    do {
      uVar12 = uVar14;
      uVar16 = (uVar18) + (uVar18 & 0xffff00) * 0x100;
      uVar17 = uVar16 >> 8 & 0xff00ff;
      uVar14 = (uVar9) + (uVar9 & 0xffff00) * 0x100 & 0xff00ff;
      uVar9 = (((int)uVar18 >> 0x18) << 0x10 |
              ((int)uVar18 >> 0x18 & 0xffffU) + (uVar9 & 0xffff0000) >> 0x10) & 0xff00ff;
      uVar18 = 0xfab3fd4d;
      iVar15 = uVar14 + uVar17;
      sVar1 = (short)uVar9;
      sVar3 = (short)(uVar9 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar4 = (short)iVar15;
      sVar5 = (short)((uint)iVar15 >> 0x10);
      iVar15 = sVar1 * 0x1d3 + (short)uVar14 * 0x4c9 + (short)(uVar14 >> 0x10) * 0x964 + 0x800 >>
               0xc;
      uVar9 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      iVar15 = sVar3 * 0x1d3 +
               (short)uVar17 * 0x4c9 + (short)(s16)(byte)(uVar16 >> 0x18) * 0x964 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      puVar8 = param_1 + 8;
      *param_1 = (short)uVar9;
      param_1 = param_1 + 0x10;
      *puVar8 = (short)uVar6;
      if (uVar12 < 0xe0000000) {
        puVar10 = (uint *)((int)puVar11 + 2);
        uVar9 = *puVar11;
        puVar11 = (uint *)((int)puVar11 + 6);
        uVar18 = *puVar10;
      }
      iVar15 = sVar2 * -0x14d + sVar4 * 0x800 + sVar5 * -0x6b3 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      iVar15 = sVar2 * 0x800 + sVar4 * -0x2b3 + sVar5 * -0x54d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      puVar13[0x40] = (short)uVar6;
      *puVar13 = (short)uVar7;
      __pld(puVar11 + 8);
      uVar14 = uVar12 + 0x20000000;
      puVar13 = puVar13 + 8;
    } while (uVar12 < 0xe0000000);
    if (uVar12 + 0x1ffffffe == 0) break;
    puVar11 = (uint *)((int)puVar11 + iVar19);
    uVar9 = *puVar11;
    uVar18 = *(uint *)((int)puVar11 + 2);
    puVar11 = (uint *)((int)puVar11 + 6);
    param_1 = (s16 *)((int)param_1 + (int)*(short *)(uVar12 + 0x20199e84));
    puVar13 = param_1 + 0x100;
    uVar14 = uVar12 + 0x1ffffffe;
  }
  return;
}

