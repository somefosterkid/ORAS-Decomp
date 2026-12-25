//! 0x00199388 sub_main_00199388
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" undefined8 sub_main_00199388(undefined2 *param_1,int param_2,int param_3)
{
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar15;
  int iVar21;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  
  iVar21 = *(int *)(param_1 + 0x1ae);
  uVar9 = iVar21 + 0x10;
  puVar11 = (uint *)(param_3 * 0x10 * uVar9 + *(int *)(param_1 + 0x184) + param_2 * 0x20);
  puStack_2c = param_1 + 1;
  uVar15 = *(uint *)((int)puVar11 + uVar9);
  puVar8 = param_1 + 0x100;
  uVar10 = 0x20;
  puStack_30 = param_1;
  while( true ) {
    uint uVar13;
    uint *puVar12;
    do {
      int iVar20;
      int iVar19;
      int iVar18;
      int iVar17;
      int iVar16;
      int iVar14;
      undefined4 uVar6;
      undefined4 uVar5;
      short sVar4;
      short sVar3;
      int iVar2;
      short sVar1;
      uVar13 = uVar10;
      puVar7 = puVar8;
      __pld(puVar11);
      iVar16 = (uVar15 >> 8 & 0xf8) + (uVar15 >> 3 & 0xfc00fc) * 0x10000;
      iVar17 = ((int)(uVar15 >> 8 & 0xf800f8) >> 0x10) + (uVar15 >> 3 & 0xfc0000);
      iVar19 = (uVar15 & 0x1f001f) * 8;
      puVar12 = puVar11 + 1;
      uVar15 = *puVar11;
      iVar2 = (short)iVar19 * 0x1e0 +
              (short)iVar16 * 0x4eb + (short)((uint)iVar16 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar2 = (short)((uint)iVar19 >> 0x10) * 0x1e0 +
              (short)iVar17 * 0x4eb + (short)((uint)iVar17 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      puVar8 = puStack_2c + 8;
      *puStack_2c = (short)uVar5;
      puStack_2c = puStack_2c + 0x10;
      *puVar8 = (short)uVar6;
      iVar20 = (uVar15 & 0x1f001f) * 8;
      iVar14 = (uVar15 >> 8 & 0xf8) + (uVar15 >> 3 & 0xfc00fc) * 0x10000;
      iVar18 = ((int)(uVar15 >> 8 & 0xf800f8) >> 0x10) + (uVar15 >> 3 & 0xfc0000);
      iVar2 = (short)iVar20 * 0x1e0 +
              (short)iVar14 * 0x4eb + (short)((uint)iVar14 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar2 = (short)((uint)iVar20 >> 0x10) * 0x1e0 +
              (short)iVar18 * 0x4eb + (short)((uint)iVar18 >> 0x10) * 0x981 + 0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      iVar18 = iVar16 + iVar17 + iVar14 + iVar18;
      puVar8 = puStack_30 + 8;
      *puStack_30 = (short)uVar5;
      puStack_30 = puStack_30 + 0x10;
      *puVar8 = (short)uVar6;
      sVar1 = (short)(iVar19 + iVar20) + (short)((uint)(iVar19 + iVar20) >> 0x10);
      sVar3 = (short)iVar18;
      sVar4 = (short)((uint)iVar18 >> 0x10);
      iVar2 = sVar1 * -0x156 + sVar3 * 0x83a + sVar4 * -0x6c7 + 0x200000 >> 0xe;
      uVar5 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      uVar15 = uVar9;
      if (uVar13 < 0xe0000000) {
        uVar15 = *(uint *)((int)puVar12 + uVar9);
      }
      iVar2 = sVar1 * 0x83a + sVar3 * -0x2c6 + sVar4 * -0x55d + 0x200000 >> 0xe;
      uVar6 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      puVar7[0x40] = (short)uVar5;
      *puVar7 = (short)uVar6;
      puVar8 = puVar7 + 8;
      puVar11 = puVar12;
      uVar10 = uVar13 + 0x20000000;
    } while (uVar13 < 0xe0000000);
    if (uVar13 + 0x1ffffffc == 0) break;
    puVar11 = (uint *)((int)puVar12 + iVar21 * 2);
    uVar10 = *(uint *)(uVar13 + 0x20199554);
    uVar15 = *(uint *)((int)puVar11 + uVar15);
    puStack_30 = (undefined2 *)((int)puStack_30 + ((int)uVar10 >> 0x10));
    puStack_2c = (undefined2 *)((int)puStack_30 + (int)(char)(uVar10 >> 8));
    puVar8 = (undefined2 *)((int)(puVar7 + 8) - (uVar10 & 0xff));
    uVar10 = uVar13 + 0x1ffffffc;
  }
  return ((ulonglong)(uVar9) << 32 | (ulonglong)(u32)(puVar7));
}

