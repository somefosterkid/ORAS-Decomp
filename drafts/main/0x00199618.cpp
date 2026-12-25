//@flags: fpreg
//! 0x00199618 sub_main_00199618
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00199724;
extern "C" void sub_main_00199618(s16 *param_1,int param_2,int param_3)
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
  s16 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  puVar14 = (uint *)(param_3 * 0x10 * *(int *)(param_1 + 0x194) +
                    *(int *)(param_1 + 0x184) + param_2 * 0x80);
  uVar13 = *puVar14;
  uVar11 = 8;
  while( true ) {
    do {
      uVar15 = uVar11;
      iVar16 = (uVar13 >> 8 & 0xf8) + (uVar13 >> 3 & 0xfc00fc) * 0x10000;
      iVar17 = ((int)(uVar13 >> 8 & 0xf800f8) >> 0x10) + (uVar13 >> 3 & 0xfc0000);
      iVar18 = (uVar13 & 0x1f001f) << 3;
      sVar3 = (short)iVar16;
      sVar5 = (short)((uint)iVar16 >> 0x10);
      sVar4 = (short)iVar17;
      sVar6 = (short)((uint)iVar17 >> 0x10);
      sVar1 = (short)iVar18;
      sVar2 = (short)((uint)iVar18 >> 0x10);
      iVar16 = sVar1 * 0x1e0 + sVar3 * 0x4eb + sVar5 * 0x981 + 0x800 >> 0xc;
      uVar7 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = sVar2 * 0x1e0 + sVar4 * 0x4eb + sVar6 * 0x981 + 0x800 >> 0xc;
      uVar8 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      *param_1 = (short)uVar7;
      puVar12 = param_1 + 0x10;
      param_1[8] = (short)uVar8;
      iVar16 = sVar1 * 0x83a + sVar3 * -0x2c6 + sVar5 * -0x55d + 0x80000 >> 0xc;
      uVar7 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = sVar1 * -0x156 + sVar3 * 0x83a + sVar5 * -0x6c7 + 0x80000 >> 0xc;
      uVar8 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = sVar2 * 0x83a + sVar4 * -0x2c6 + sVar6 * -0x55d + 0x80000 >> 0xc;
      uVar9 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      iVar16 = sVar2 * -0x156 + sVar4 * 0x83a + sVar6 * -0x6c7 + 0x80000 >> 0xc;
      uVar10 = UnsignedSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar16,8);
      uVar13 = 0;
      if ((byte)(&data_00199724)[uVar15 >> 0x1e | uVar15 << 2] != 0) {
        uVar13 = *(uint *)((int)puVar14 + (uint)(byte)(&data_00199724)[uVar15 >> 0x1e | uVar15 << 2])
        ;
      }
      param_1[0x100] = (short)uVar7;
      param_1[0x140] = (short)uVar8;
      param_1[0x108] = (short)uVar9;
      param_1[0x148] = (short)uVar10;
      __pld(puVar14 + 8);
      param_1 = puVar12;
      uVar11 = uVar15 + 0x40000000;
    } while (uVar15 < 0xc0000000);
    if (uVar15 + 0x3fffffff == 0) break;
    param_1 = (s16 *)((int)puVar12 + (int)*(short *)((uVar15 + 0x40000000) * 2 + 0x199776));
    uVar11 = uVar15 + 0x3fffffff;
  }
  return;
}

