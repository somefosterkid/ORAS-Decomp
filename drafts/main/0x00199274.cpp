//@flags: fpreg
//! 0x00199274 sub_main_00199274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_00199274(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  iVar20 = *(int *)(param_1 + 0x1ae);
  puVar14 = (uint *)(param_3 * 8 * (iVar20 + 0x10) + *(int *)(param_1 + 0x184) + param_2 * 0x10);
  puVar15 = puVar14 + 1;
  uVar13 = *puVar14;
  uVar11 = 0x10;
  while( true ) {
    do {
      uVar16 = uVar11;
      iVar17 = (uVar13 >> 8 & 0xf8) + (uVar13 >> 3 & 0xfc00fc) * 0x10000;
      iVar18 = ((int)(uVar13 >> 8 & 0xf800f8) >> 0x10) + (uVar13 >> 3 & 0xfc0000);
      iVar19 = (uVar13 & 0x1f001f) << 3;
      sVar3 = (short)iVar17;
      sVar5 = (short)((uint)iVar17 >> 0x10);
      sVar4 = (short)iVar18;
      sVar6 = (short)((uint)iVar18 >> 0x10);
      sVar1 = (short)iVar19;
      sVar2 = (short)((uint)iVar19 >> 0x10);
      iVar17 = sVar1 * 0x1e0 + sVar3 * 0x4eb + sVar5 * 0x981 + 0x800 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x1e0 + sVar4 * 0x4eb + sVar6 * 0x981 + 0x800 >> 0xc;
      uVar8 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      *param_1 = (short)uVar7;
      puVar12 = param_1 + 0x10;
      param_1[8] = (short)uVar8;
      uVar13 = sVar4 * 0x83a + sVar6 * -0x6c7 + 0x80000;
      iVar17 = sVar1 * 0x83a + sVar3 * -0x2c6 + sVar5 * -0x55d + 0x80000 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar1 * -0x156 + sVar3 * 0x83a + sVar5 * -0x6c7 + 0x80000 >> 0xc;
      uVar8 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x83a + sVar4 * -0x2c6 + sVar6 * -0x55d + 0x80000 >> 0xc;
      uVar9 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = (int)(sVar2 * -0x156 + uVar13) >> 0xc;
      uVar10 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      if (uVar16 < 0xc0000000) {
        uVar13 = *puVar15;
        puVar15 = puVar15 + 1;
      }
      param_1[0x100] = (short)uVar7;
      param_1[0x140] = (short)uVar8;
      param_1[0x108] = (short)uVar9;
      param_1[0x148] = (short)uVar10;
      __pld(puVar15 + 8);
      param_1 = puVar12;
      uVar11 = uVar16 + 0x40000000;
    } while (uVar16 < 0xc0000000);
    if (uVar16 + 0x3ffffffe == 0) break;
    puVar15 = (uint *)((int)puVar15 + iVar20);
    uVar13 = *puVar15;
    puVar15 = puVar15 + 1;
    param_1 = (undefined2 *)((int)puVar12 + (int)*(short *)(uVar16 + 0x401993d6));
    uVar11 = uVar16 + 0x3ffffffe;
  }
  return;
}

