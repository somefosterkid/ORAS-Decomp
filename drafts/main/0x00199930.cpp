//! 0x00199930 sub_main_00199930
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00199A20;
extern "C" void sub_main_00199930(s32 unused, s16 *param_1, int param_2, int param_3)
{
  s16 *param_1_c2 = param_1;
  s16 *param_1_c = param_1_c2;
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  s16 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  s16 *puVar13;
  uint iVar14;
  int iVar15;
  int iVar16;
  
  puVar11 = (uint *)(param_3 * 0x10 * *(int *)(param_1_c + 0x194) +
                    *(int *)(param_1_c + 0x184) + param_2 * 0x100);
  uVar10 = *puVar11;
  uVar8 = 8;
  puVar13 = param_1_c + 0x100;
  while( true ) {
    do {
      uVar12 = uVar8;
      iVar14 = (uVar10 >> 8 & 0xf8) + (uVar10 >> 3 & 0xfc00fc) * 0x10000;
      iVar15 = ((int)(uVar10 >> 8 & 0xf800f8) >> 0x10) + (uVar10 >> 3 & 0xfc0000);
      iVar16 = (uVar10 & 0x1f001f) << 3;
      sVar1 = (short)iVar16;
      sVar3 = (short)((uint)iVar16 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar4 = (short)(iVar14 + iVar15);
      sVar5 = (short)((uint)(iVar14 + iVar15) >> 0x10);
      iVar14 = sVar1 * 0x1e0 + (short)iVar14 * 0x4eb + (short)(iVar14 >> 0x10) * 0x981 + 0x800
               >> 0xc;
      uVar6 = UnsignedSaturate(iVar14,8);
      UnsignedDoesSaturate(iVar14,8);
      iVar14 = sVar3 * 0x1e0 + (short)iVar15 * 0x4eb + (short)((uint)iVar15 >> 0x10) * 0x981 + 0x800
               >> 0xc;
      uVar7 = UnsignedSaturate(iVar14,8);
      UnsignedDoesSaturate(iVar14,8);
      puVar9 = param_1_c + 8;
      *param_1_c = (short)uVar6;
      param_1_c = param_1_c + 0x10;
      *puVar9 = (short)uVar7;
      uVar10 = 0;
      if ((byte)(&data_00199A20)[uVar12 >> 0x1d | uVar12 << 3] != 0) {
        uVar10 = *(uint *)((int)puVar11 + (uint)(byte)(&data_00199A20)[uVar12 >> 0x1d | uVar12 << 3])
        ;
      }
      iVar14 = sVar2 * -0x156 + sVar4 * 0x83a + sVar5 * -0x6c7 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar14,8);
      UnsignedDoesSaturate(iVar14,8);
      iVar14 = sVar2 * 0x83a + sVar4 * -0x2c6 + sVar5 * -0x55d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar14,8);
      UnsignedDoesSaturate(iVar14,8);
      puVar13[0x40] = (short)uVar6;
      *puVar13 = (short)uVar7;
      uVar8 = uVar12 + 0x20000000;
      puVar13 = puVar13 + 8;
    } while (uVar12 < 0xe0000000);
    if (uVar12 + 0x1fffffff == 0) break;
    param_1_c = (s16 *)((int)param_1_c + (int)*(short *)((uVar12 + 0x20000000) * 2 + 0x199a7a));
    puVar13 = param_1_c + 0x100;
    uVar8 = uVar12 + 0x1fffffff;
  }
  return;
}

