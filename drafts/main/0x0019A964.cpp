//! 0x0019A964 sub_main_0019A964
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0019AA54;
extern "C" void sub_main_0019A964(s16 *param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  s16 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  s16 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  puVar11 = (undefined4 *)
            (param_3_c * 0x20 * *(int *)(param_1 + 0x194) +
            *(int *)(param_1 + 0x184) + param_2 * 0x200);
  puVar9 = (undefined4 *)*puVar11;
  uVar18 = puVar11[1];
  uVar14 = 8;
  puVar13 = param_1 + 0x100;
  while( true ) {
    do {
      uVar12 = uVar14;
      uVar16 = ((uint)puVar9 & 0xffff) + uVar18 * 0x10000;
      uVar14 = ((int)puVar9 >> 0x18 & 0xffffU) + ((uint)puVar9 & 0xffff0000) & 0xff00ff;
      uVar15 = ((int)uVar18 >> 0x18 & 0xffffU) + (uVar18 & 0xffff0000) & 0xff00ff;
      uVar17 = uVar16 >> 8 & 0xff00ff;
      uVar18 = 0xfab3fd4d;
      sVar1 = (short)uVar17;
      sVar2 = sVar1 + (s16)(byte)(uVar16 >> 0x18);
      sVar4 = (short)(uVar14 + uVar15);
      sVar5 = (short)(uVar14 + uVar15 >> 0x10);
      iVar3 = sVar1 * 0x1d3 + (short)uVar14 * 0x4c9 + (short)(uVar14 >> 0x10) * 0x964 + 0x800 >> 0xc
      ;
      uVar6 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = (short)(uVar17 >> 0x10) * 0x1d3 +
              (short)uVar15 * 0x4c9 + (short)(uVar15 >> 0x10) * 0x964 + 0x800 >> 0xc;
      uVar7 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      puVar8 = param_1 + 8;
      *param_1 = (short)uVar6;
      param_1 = param_1 + 0x10;
      *puVar8 = (short)uVar7;
      puVar10 = puVar11 + (byte)(&data_0019AA54)[uVar12 >> 0x1d | uVar12 << 3];
      puVar9 = puVar10;
      if (puVar10 != puVar11) {
        puVar9 = (undefined4 *)*puVar10;
        uVar18 = puVar10[1];
      }
      iVar3 = sVar2 * -0x14d + sVar4 * 0x800 + sVar5 * -0x6b3 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      iVar3 = sVar2 * 0x800 + sVar4 * -0x2b3 + sVar5 * -0x54d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar3,8);
      UnsignedDoesSaturate(iVar3,8);
      puVar13[0x40] = (short)uVar6;
      *puVar13 = (short)uVar7;
      uVar14 = uVar12 + 0x20000000;
      puVar13 = puVar13 + 8;
    } while (uVar12 < 0xe0000000);
    if (uVar12 + 0x1fffffff == 0) break;
    param_1 = (s16 *)((int)param_1 + (int)*(short *)((uVar12 + 0x20000000) * 2 + 0x19aab2));
    puVar13 = param_1 + 0x100;
    uVar14 = uVar12 + 0x1fffffff;
  }
  return;
}

