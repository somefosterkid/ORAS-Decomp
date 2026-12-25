//! 0x00199F68 sub_main_00199F68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0019A0E8;
extern int data_0019A118;
extern "C" undefined8 sub_main_00199F68(s32 unused, undefined2 *param_1, int param_2, int param_3)
{
  int param_2_c = param_2;
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iStack_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  iStack_34 = param_3 * 0x10 * *(int *)(param_1 + 0x1ba) +
              *(int *)(param_1 + 0x184) + param_2_c * 0x180;
  iVar22 = iStack_34 + *(int *)(param_1 + 0x1ba) * 8;
  uVar14 = *(uint *)(iStack_34 + 8);
  puVar11 = (uint *)(iStack_34 + 6);
  uVar20 = *puVar11;
  puStack_2c = param_1 + 1;
  puVar8 = param_1 + 0x100;
  uVar13 = 8;
  puStack_30 = param_1;
  while( true ) {
    do {
      uVar12 = uVar13;
      puVar7 = puVar8;
      uVar15 = (uVar20 & 0xffff) + (uVar20 & 0xffff00) * 0x100;
      uVar17 = ((int)uVar14 >> 8 & 0xffffU) + (uVar14 & 0xffff0000);
      uVar13 = uVar15 * 0x100 & 0xff00ff;
      uVar10 = uVar17 * 0x100 & 0xff00ff;
      uVar19 = (uVar20 & 0xffff) + (uVar14 & 0xffff00) * 0x100 & 0xff00ff;
      uVar21 = *(uint *)((int)puVar11 - 6);
      uVar20 = puVar11[-1];
      puVar11 = (uint *)(uint)(byte)(&data_0019A118)[uVar12 >> 0x1d | uVar12 << 3];
      iVar16 = (short)uVar19 * 0x1d3 +
               (short)(ushort)(byte)(uVar15 >> 0x18) * 0x4c9 + (short)(uVar13 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = (short)(uVar19 >> 0x10) * 0x1d3 +
               (short)(ushort)(byte)(uVar17 >> 0x18) * 0x4c9 + (short)(uVar10 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      puVar8 = puStack_2c + 8;
      *puStack_2c = (short)uVar4;
      puStack_2c = puStack_2c + 0x10;
      *puVar8 = (short)uVar5;
      uVar9 = (uVar21 & 0xffff) + (uVar21 & 0xffff00) * 0x100;
      uVar18 = ((int)uVar20 >> 8 & 0xffffU) + (uVar20 & 0xffff0000);
      uVar14 = uVar9 * 0x100 & 0xff00ff;
      uVar6 = uVar18 * 0x100 & 0xff00ff;
      uVar20 = (uVar21 & 0xffff) + (uVar20 & 0xffff00) * 0x100 & 0xff00ff;
      iVar16 = (short)uVar20 * 0x1d3 +
               (short)(ushort)(byte)(uVar9 >> 0x18) * 0x4c9 + (short)(uVar14 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar4 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = (short)(uVar20 >> 0x10) * 0x1d3 +
               (short)(ushort)(byte)(uVar18 >> 0x18) * 0x4c9 + (short)(uVar6 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = (uVar13 | uVar15 >> 0x18) + (uVar10 | uVar17 >> 0x18) + (uVar14 | uVar9 >> 0x18) +
               (uVar6 | uVar18 >> 0x18);
      puVar8 = puStack_30 + 8;
      *puStack_30 = (short)uVar4;
      puStack_30 = puStack_30 + 0x10;
      *puVar8 = (short)uVar5;
      sVar1 = (short)(uVar19 + uVar20) + (short)(uVar19 + uVar20 >> 0x10);
      sVar2 = (short)iVar16;
      sVar3 = (short)((uint)iVar16 >> 0x10);
      uVar14 = iStack_34 + (int)puVar11 * 2;
      if (puVar11 != (uint *)0x0) {
        puVar11 = (uint *)((int)puVar11 + uVar14);
        uVar20 = *puVar11;
        uVar14 = *(uint *)((int)puVar11 + 2);
      }
      iVar16 = sVar1 * -0x14d + sVar2 * 0x800 + sVar3 * -0x6b3 + 0x200000 >> 0xe;
      uVar4 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = sVar1 * 0x800 + sVar2 * -0x2b3 + sVar3 * -0x54d + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      puVar7[0x40] = (short)uVar4;
      *puVar7 = (short)uVar5;
      puVar8 = puVar7 + 8;
      uVar13 = uVar12 + 0x20000000;
    } while (uVar12 < 0xe0000000);
    uVar13 = uVar12 + 0x1fffffff;
    if (uVar13 == 0) break;
    uVar10 = *(uint *)((u8 *)&data_0019A0E8 + uVar13 * 4);
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar10 >> 0x10));
    puVar8 = (undefined2 *)((int)(puVar7 + 8) - (uVar10 & 0xff));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar10 >> 8));
    if (uVar13 == 4) {
      puVar11 = (uint *)(iVar22 + 6);
      uVar20 = *puVar11;
      uVar14 = *(uint *)(iVar22 + 8);
      iStack_34 = iVar22;
    }
  }
  return ((ulonglong)(iStack_34) << 32 | (ulonglong)(u32)(puVar7));
}

