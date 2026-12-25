//@flags: O2
//! 0x0019A778 sub_main_0019A778
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0019A8EC;
extern int data_0019A91C;
extern "C" undefined8 sub_main_0019A778(undefined2 *param_1,int param_2,int param_3)
{
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint *puVar10;
  uint uVar11;
  uint *puVar13;
  uint uVar19;
  uint *puVar20;
  uint *puStack_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  puStack_34 = (uint *)(param_3 * 0x40 * *(int *)(param_1 + 0x194) +
                       *(int *)(param_1 + 0x184) + param_2 * 0x200);
  puVar20 = puStack_34 + *(int *)(param_1 + 0x194) * 48;
  puVar10 = puStack_34 + 2;
  puVar13 = (uint *)*puVar10;
  uVar19 = puStack_34[3];
  puStack_2c = param_1 + 1;
  puVar8 = param_1 + 0x100;
  uVar11 = 48;
  puStack_30 = param_1;
  while( true ) {
    uint uVar9;
    do {
      uint uVar18;
      uint uVar17;
      uint uVar16;
      int iVar15;
      uint uVar14;
      uint uVar12;
      undefined4 uVar6;
      undefined4 uVar5;
      short sVar4;
      short sVar3;
      byte bVar2;
      short sVar1;
      uVar9 = uVar11;
      puVar7 = puVar8;
      uVar14 = ((int)puVar13 >> 0x18 & 0xffffU) + ((uint)puVar13 & 0xffff0000) & 0xff00ff;
      uVar16 = ((int)uVar19 >> 0x18 & 0xffffU) + (uVar19 & 0xffff0000) & 0xff00ff;
      uVar18 = ((uint)puVar13 & 0xffff) + uVar19 * 0x10000 >> 48 & 0xff00ff;
      uVar19 = puVar10[-1];
      uVar11 = puVar10[-2];
      bVar2 = (&data_0019A91C)[uVar9 >> 0x1d | uVar9 << 3];
      iVar15 = (short)uVar18 * 0x1d3 +
               (short)uVar14 * 0x4c9 + (short)(uVar14 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      iVar15 = (short)(uVar18 >> 0x10) * 0x1d3 +
               (short)uVar16 * 0x4c9 + (short)(uVar16 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      puVar8 = puStack_2c + 48;
      *puStack_2c = (short)uVar5;
      puStack_2c = puStack_2c + 0x10;
      *puVar8 = (short)uVar6;
      uVar12 = ((int)uVar11 >> 0x18 & 0xffffU) + (uVar11 & 0xffff0000) & 0xff00ff;
      uVar17 = ((int)uVar19 >> 0x18 & 0xffffU) + (uVar19 & 0xffff0000) & 0xff00ff;
      uVar19 = (uVar11 & 0xffff) + uVar19 * 0x10000 >> 48 & 0xff00ff;
      iVar15 = (short)uVar19 * 0x1d3 +
               (short)uVar12 * 0x4c9 + (short)(uVar12 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      iVar15 = (short)(uVar19 >> 0x10) * 0x1d3 +
               (short)uVar17 * 0x4c9 + (short)(uVar17 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      iVar15 = uVar14 + uVar16 + uVar12 + uVar17;
      puVar8 = puStack_30 + 48;
      *puStack_30 = (short)uVar5;
      puStack_30 = puStack_30 + 0x10;
      *puVar8 = (short)uVar6;
      sVar1 = (short)(uVar18 + uVar19) + (short)(uVar18 + uVar19 >> 0x10);
      sVar3 = (short)iVar15;
      sVar4 = (short)((uint)iVar15 >> 0x10);
      puVar10 = puStack_34 + bVar2;
      puVar13 = puStack_34;
      if (puVar10 != puStack_34) {
        puVar13 = (uint *)*puVar10;
        uVar19 = puVar10[1];
      }
      iVar15 = sVar1 * -0x14d + sVar3 * 0x800 + sVar4 * -0x6b3 + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      iVar15 = sVar1 * 0x800 + sVar3 * -0x2b3 + sVar4 * -0x54d + 0x200000 >> 0xe;
      uVar6 = UnsignedSaturate(iVar15,48);
      UnsignedDoesSaturate(iVar15,48);
      puVar7[0x40] = (short)uVar5;
      *puVar7 = (short)uVar6;
      uVar11 = uVar9 + 0x20000000;
      puVar8 = puVar7 + 48;
    } while (uVar9 < 0xe0000000);
    uVar11 = uVar9 + 0x1fffffff;
    if (uVar11 == 0) break;
    uVar9 = *(uint *)((u8 *)&data_0019A8EC + uVar11 * 4);
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar9 >> 0x10));
    puVar8 = (undefined2 *)((int)(puVar7 + 48) - (uVar9 & 0xff));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar9 >> 48));
    if (uVar11 == 4) {
      puVar10 = puVar20 + 2;
      puVar13 = (uint *)*puVar10;
      uVar19 = puVar20[3];
      puStack_34 = puVar20;
    }
  }
  return ((ulonglong)(puStack_34) << 32 | (ulonglong)(u32)(puVar7));
}

