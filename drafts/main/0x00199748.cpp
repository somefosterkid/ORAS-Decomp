//! 0x00199748 sub_main_00199748
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_001998B4;
extern int data_001998E8;
extern "C" undefined8 sub_main_00199748(s32 unused, undefined2 *param_1, int param_2, int param_3)
{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uStack_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  uStack_34 = param_3 * 0x20 * *(int *)(param_1 + 0x194) +
              *(int *)(param_1 + 0x184) + param_2 * 0x100;
  uVar19 = uStack_34 + *(int *)(param_1 + 0x194) * 0x10;
  puVar10 = (uint *)(uStack_34 + 4);
  uVar13 = *puVar10;
  puStack_2c = param_1 + 1;
  puVar8 = param_1 + 0x100;
  uVar11 = 8;
  puStack_30 = param_1;
  while( true ) {
    do {
      uVar9 = uVar11;
      puVar7 = puVar8;
      iVar14 = (uVar13 >> 8 & 0xf8) + (uVar13 >> 3 & 0xfc00fc) * 0x10000;
      __pld(puVar10);
      iVar15 = ((int)(uVar13 >> 8 & 0xf800f8) >> 0x10) + (uVar13 >> 3 & 0xfc0000);
      iVar17 = (uVar13 & 0x1f001f) * 8;
      uVar13 = puVar10[-1];
      puVar10 = (uint *)(uint)(byte)(&data_001998E8)[uVar9 >> 0x1d | uVar9 << 3];
      iVar2 = iVar17 * 0x1e0 +
              (short)iVar14 * 0x4eb + (short)((uint)iVar14 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar2 = (short)((uint)iVar17 >> 0x10) * 0x1e0 +
              (short)iVar15 * 0x4eb + (short)((uint)iVar15 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      puVar8 = puStack_2c + 8;
      *puStack_2c = (short)uVar5;
      puStack_2c = puStack_2c + 0x10;
      *puVar8 = (short)uVar6;
      iVar18 = (uVar13 & 0x1f001f) * 8;
      iVar12 = (uVar13 >> 8 & 0xf8) + (uVar13 >> 3 & 0xfc00fc) * 0x10000;
      iVar16 = ((int)(uVar13 >> 8 & 0xf800f8) >> 0x10) + (uVar13 >> 3 & 0xfc0000);
      iVar2 = (short)iVar18 * 0x1e0 +
              (short)iVar12 * 0x4eb + (short)((uint)iVar12 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar2 = (short)((uint)iVar18 >> 0x10) * 0x1e0 +
              (short)iVar16 * 0x4eb + (short)((uint)iVar16 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar16 = iVar14 + iVar15 + iVar12 + iVar16;
      puVar8 = puStack_30 + 8;
      *puStack_30 = (short)uVar5;
      puStack_30 = puStack_30 + 0x10;
      *puVar8 = (short)uVar6;
      sVar1 = (short)(iVar17 + iVar18) + (short)((uint)(iVar17 + iVar18) >> 0x10);
      sVar3 = (short)iVar16;
      sVar4 = (short)((uint)iVar16 >> 0x10);
      uVar13 = uStack_34;
      if (puVar10 != (uint *)0x0) {
        puVar10 = (uint *)((int)puVar10 + uStack_34);
        uVar13 = *puVar10;
      }
      iVar2 = sVar1 * -0x156 + sVar3 * 0x83a + sVar4 * -0x6c7 + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar2 = sVar1 * 0x83a + sVar3 * -0x2c6 + sVar4 * -0x55d + 0x200000 >> 0xe;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      puVar7[0x40] = (short)uVar5;
      *puVar7 = (short)uVar6;
      puVar8 = puVar7 + 8;
      uVar11 = uVar9 + 0x20000000;
    } while (uVar9 < 0xe0000000);
    uVar11 = uVar9 + 0x1fffffff;
    if (uVar11 == 0) break;
    uVar9 = *(uint *)(&data_001998B4 + uVar11 * 4);
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar9 >> 0x10));
    puVar8 = (undefined2 *)((int)(puVar7 + 8) - (uVar9 & 0xff));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar9 >> 8));
    if (uVar11 == 4) {
      puVar10 = (uint *)(uVar19 + 4);
      uVar13 = *puVar10;
      uStack_34 = uVar19;
    }
  }
  return ((ulonglong)(uStack_34) << 32 | (ulonglong)(u32)(puVar7));
}

