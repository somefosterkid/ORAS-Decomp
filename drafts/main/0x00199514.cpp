//! 0x00199514 sub_main_00199514
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_00199514(undefined2 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  uint iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar18 = *(int *)(param_1 + 0x1b0);
  puVar11 = (uint *)(param_3 * 8 * (iVar18 + 0x20) + *(int *)(param_1 + 0x184) + param_2 * 0x20);
  puVar12 = puVar11 + 1;
  uVar10 = *puVar11;
  uVar8 = 0x10;
  puVar14 = param_1 + 0x100;
  while( true ) {
    do {
      uVar13 = uVar8;
      iVar15 = (uVar10 >> 8 & 0xf8) + (uVar10 >> 3 & 0xfc00fc) * 0x10000;
      iVar16 = ((int)(uVar10 >> 8 & 0xf800f8) >> 0x10) + (uVar10 >> 3 & 0xfc0000);
      iVar17 = (uVar10 & 0x1f001f) << 3;
      sVar1 = (short)iVar17;
      sVar3 = (short)((uint)iVar17 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar4 = (short)(iVar15 + iVar16);
      sVar5 = (short)((uint)(iVar15 + iVar16) >> 0x10);
      iVar15 = sVar1 * 0x1e0 + (short)iVar15 * 0x4eb + (short)(iVar15 >> 0x10) * 0x981 + 0x800
               >> 0xc;
      uVar10 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      iVar15 = sVar3 * 0x1e0 + (short)iVar16 * 0x4eb + (short)((uint)iVar16 >> 0x10) * 0x981 + 0x800
               >> 0xc;
      uVar6 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      puVar9 = param_1 + 8;
      *param_1 = (short)uVar10;
      param_1 = param_1 + 0x10;
      *puVar9 = (short)uVar6;
      if (uVar13 < 0xe0000000) {
        uVar10 = *puVar12;
        puVar12 = puVar12 + 1;
      }
      iVar15 = sVar2 * -0x156 + sVar4 * 0x83a + sVar5 * -0x6c7 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      iVar15 = sVar2 * 0x83a + sVar4 * -0x2c6 + sVar5 * -0x55d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar15,8);
      UnsignedDoesSaturate(iVar15,8);
      puVar14[0x40] = (short)uVar6;
      *puVar14 = (short)uVar7;
      __pld(puVar12 + 8);
      uVar8 = uVar13 + 0x20000000;
      puVar14 = puVar14 + 8;
    } while (uVar13 < 0xe0000000);
    if (uVar13 + 0x1ffffffe == 0) break;
    puVar12 = (uint *)((int)puVar12 + iVar18);
    uVar10 = *puVar12;
    puVar12 = puVar12 + 1;
    param_1 = (undefined2 *)((int)param_1 + (int)*(short *)(uVar13 + 0x20199664));
    puVar14 = param_1 + 0x100;
    uVar8 = uVar13 + 0x1ffffffe;
  }
  return;
}

