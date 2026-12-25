//@flags: O2
//! 0x00198FC0 sub_main_00198FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00198FC0(uint *param_1,int param_2,int param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  
  uVar22 = param_1[0xca];
  puVar4 = (uint *)(param_3 * 0x20 * uVar22 + param_1[0xc2] + param_2 * 0x20);
  iVar1 = uVar22 * 2;
  puVar2 = param_1 + 0x80;
  do {
    uVar10 = *puVar4;
    puVar5 = (uint *)((int)puVar4 + iVar1 + iVar1);
    uVar12 = *(uint *)((int)puVar4 + iVar1);
    puVar4 = (uint *)((int)puVar5 + iVar1);
    uVar14 = *puVar5;
    puVar5 = (uint *)((int)puVar4 + iVar1);
    uVar16 = *puVar4;
    puVar4 = (uint *)((int)puVar5 + iVar1);
    uVar18 = *puVar5;
    puVar5 = (uint *)((int)puVar4 + iVar1);
    uVar20 = *puVar4;
    puVar4 = (uint *)((int)puVar5 + iVar1);
    uVar23 = *puVar5;
    puVar6 = (uint *)((int)puVar4 + iVar1);
    uVar3 = *puVar4;
    *param_1 = (uVar10 & 0xffff) + uVar12 * 0x10000 & 0xff00ff;
    puVar5 = param_1 + 8;
    param_1[4] = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar12 & 0xffff0000) & 0xff00ff;
    param_1[1] = (uVar3 & 0xffff) + uVar23 * 0x10000 & 0xff00ff;
    param_1[5] = ((int)uVar3 >> 0x10 & 0xffffU) + (uVar23 & 0xffff0000) & 0xff00ff;
    param_1[2] = (uVar18 & 0xffff) + uVar20 * 0x10000 & 0xff00ff;
    param_1[6] = ((int)uVar18 >> 0x10 & 0xffffU) + (uVar20 & 0xffff0000) & 0xff00ff;
    param_1[3] = (uVar16 & 0xffff) + uVar14 * 0x10000 & 0xff00ff;
    param_1[7] = ((int)uVar16 >> 0x10 & 0xffffU) + (uVar14 & 0xffff0000) & 0xff00ff;
    iVar8 = (uVar10 & 0xffff) + uVar14 * 0x10000;
    iVar9 = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar14 & 0xffff0000);
    iVar11 = (uVar12 & 0xffff) + uVar16 * 0x10000;
    iVar13 = ((int)uVar12 >> 0x10 & 0xffffU) + (uVar16 & 0xffff0000);
    iVar15 = (uVar23 & 0xffff) + uVar18 * 0x10000;
    iVar17 = ((int)uVar23 >> 0x10 & 0xffffU) + (uVar18 & 0xffff0000);
    iVar19 = (uVar3 & 0xffff) + uVar20 * 0x10000;
    iVar21 = ((int)uVar3 >> 0x10 & 0xffffU) + (uVar20 & 0xffff0000);
    puVar2[3] = ((uint)((ushort)((ushort)(byte)((uint)iVar15 >> 0x18) +
                                (ushort)(byte)((uint)iVar19 >> 0x18)) >> 1) << 0x18 |
                (uint)((ushort)((ushort)(byte)((uint)iVar15 >> 8) +
                               (ushort)(byte)((uint)iVar19 >> 8)) >> 1) << 8) >> 8;
    puVar2[0x23] = ((uint)((ushort)((ushort)(byte)((uint)iVar17 >> 0x18) +
                                   (ushort)(byte)((uint)iVar21 >> 0x18)) >> 1) << 0x18 |
                   (uint)((ushort)((ushort)(byte)((uint)iVar17 >> 8) +
                                  (ushort)(byte)((uint)iVar21 >> 8)) >> 1) << 8) >> 8;
    puVar2[0x20] = ((uint)((ushort)((ushort)(byte)((uint)iVar9 >> 0x18) +
                                   (ushort)(byte)((uint)iVar13 >> 0x18)) >> 1) << 0x18 |
                   (uint)((ushort)((ushort)(byte)((uint)iVar9 >> 8) +
                                  (ushort)(byte)((uint)iVar13 >> 8)) >> 1) << 8) >> 8;
    puVar4 = (uint *)((int)puVar6 + iVar1);
    uVar10 = *puVar6;
    puVar6 = (uint *)((int)puVar4 + iVar1);
    uVar12 = *puVar4;
    puVar4 = (uint *)((int)puVar6 + iVar1);
    uVar14 = *puVar6;
    puVar6 = (uint *)((int)puVar4 + iVar1);
    uVar16 = *puVar4;
    puVar4 = (uint *)((int)puVar6 + iVar1);
    uVar18 = *puVar6;
    puVar6 = (uint *)((int)puVar4 + iVar1);
    uVar20 = *puVar4;
    puVar7 = (uint *)((int)puVar6 + iVar1);
    uVar23 = *puVar6;
    uVar3 = *puVar7;
    puVar6 = puVar2 + 4;
    *puVar2 = ((uint)((ushort)((ushort)(byte)((uint)iVar8 >> 0x18) +
                              (ushort)(byte)((uint)iVar11 >> 0x18)) >> 1) << 0x18 |
              (uint)((ushort)((ushort)(byte)((uint)iVar8 >> 8) + (ushort)(byte)((uint)iVar11 >> 8))
                    >> 1) << 8) >> 8;
    param_1[0x40] = (uVar10 & 0xffff) + uVar12 * 0x10000 & 0xff00ff;
    param_1[0x44] = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar12 & 0xffff0000) & 0xff00ff;
    param_1[0x41] = (uVar3 & 0xffff) + uVar23 * 0x10000 & 0xff00ff;
    param_1[0x45] = ((int)uVar3 >> 0x10 & 0xffffU) + (uVar23 & 0xffff0000) & 0xff00ff;
    param_1[0x42] = (uVar18 & 0xffff) + uVar20 * 0x10000 & 0xff00ff;
    param_1[0x46] = ((int)uVar18 >> 0x10 & 0xffffU) + (uVar20 & 0xffff0000) & 0xff00ff;
    param_1[0x43] = (uVar16 & 0xffff) + uVar14 * 0x10000 & 0xff00ff;
    param_1[0x47] = ((int)uVar16 >> 0x10 & 0xffffU) + (uVar14 & 0xffff0000) & 0xff00ff;
    iVar8 = (uVar10 & 0xffff) + uVar14 * 0x10000;
    iVar9 = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar14 & 0xffff0000);
    iVar11 = (uVar12 & 0xffff) + uVar16 * 0x10000;
    iVar13 = ((int)uVar12 >> 0x10 & 0xffffU) + (uVar16 & 0xffff0000);
    iVar15 = (uVar23 & 0xffff) + uVar18 * 0x10000;
    iVar17 = ((int)uVar23 >> 0x10 & 0xffffU) + (uVar18 & 0xffff0000);
    iVar19 = (uVar3 & 0xffff) + uVar20 * 0x10000;
    iVar21 = ((int)uVar3 >> 0x10 & 0xffffU) + (uVar20 & 0xffff0000);
    puVar2[1] = ((uint)((ushort)((ushort)(byte)((uint)iVar15 >> 0x18) +
                                (ushort)(byte)((uint)iVar19 >> 0x18)) >> 1) << 0x18 |
                (uint)((ushort)((ushort)(byte)((uint)iVar15 >> 8) +
                               (ushort)(byte)((uint)iVar19 >> 8)) >> 1) << 8) >> 8;
    puVar2[0x21] = ((uint)((ushort)((ushort)(byte)((uint)iVar17 >> 0x18) +
                                   (ushort)(byte)((uint)iVar21 >> 0x18)) >> 1) << 0x18 |
                   (uint)((ushort)((ushort)(byte)((uint)iVar17 >> 8) +
                                  (ushort)(byte)((uint)iVar21 >> 8)) >> 1) << 8) >> 8;
    puVar2[0x22] = ((uint)((ushort)((ushort)(byte)((uint)iVar9 >> 0x18) +
                                   (ushort)(byte)((uint)iVar13 >> 0x18)) >> 1) << 0x18 |
                   (uint)((ushort)((ushort)(byte)((uint)iVar9 >> 8) +
                                  (ushort)(byte)((uint)iVar13 >> 8)) >> 1) << 8) >> 8;
    puVar2[2] = ((uint)((ushort)((ushort)(byte)((uint)iVar8 >> 0x18) +
                                (ushort)(byte)((uint)iVar11 >> 0x18)) >> 1) << 0x18 |
                (uint)((ushort)((ushort)(byte)((uint)iVar8 >> 8) + (ushort)(byte)((uint)iVar11 >> 8)
                               ) >> 1) << 8) >> 8;
    puVar4 = (uint *)((int)puVar7 + uVar22 * -0x1e + 4);
    __pld((int)puVar7 + uVar22 * -0x1e + 0x24);
    param_1 = puVar5;
    puVar2 = puVar6;
  } while ((int)puVar6 - (int)puVar5 != 0x180);
  return;
}

