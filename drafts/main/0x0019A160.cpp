//! 0x0019A160 sub_main_0019A160
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0019A25C;
extern uint data_0019A2CC;
extern int data_0019A2D0;
extern short data_0019A2D4;
extern undefined4 data_0019A2D8;
extern int data_0019A2DC;
extern undefined4 data_0019A2E0;
extern "C" void sub_main_0019A160(s16 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  s16 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  s16 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short sVar8;
  uint uVar12;
  undefined4 uVar13;
  uint uVar21;
  int iVar22;
  uint uVar24;
  uint uVar26;
  undefined4 uVar27;
  
  puVar13 = (uint *)(param_3 * 8 * *(int *)(param_1 + 0x1ba) +
                    *(int *)(param_1 + 0x184) + param_2 * 0x180);
  uVar19 = *puVar13;
  uVar11 = *(uint *)((int)puVar13 + 2);
  uVar9 = 8;
  puVar15 = param_1 + 0x100;
  while( true ) {
    do {
      uVar19 = uVar14;
      uVar12 = data_0019A2CC;
      uVar21 = (uVar26 & 0xffff) + (uVar26 & 0xffff00) * 0x100;
      uVar24 = ((int)uVar16 >> 8 & 0xffffU) + (uVar16 & 0xffff0000);
      uVar14 = uVar21 * 0x100 & 0xff00ff;
      uVar11 = uVar24 * 0x100 & 0xff00ff;
      uVar26 = (uVar26 & 0xffff) + (uVar16 & 0xffff00) * 0x100 & 0xff00ff;
      sVar8 = (short)((uint)uVar27 >> 0x10);
      iVar22 = (uVar14 | uVar21 >> 0x18) + (uVar11 | uVar24 >> 0x18);
      sVar4 = (short)uVar13;
      sVar1 = (short)uVar26;
      sVar3 = (short)(uVar26 >> 0x10);
      sVar2 = sVar1 + sVar3;
      sVar4 = (short)iVar17;
      sVar5 = (short)((uint)iVar17 >> 0x10);
      iVar17 = sVar1 * 0x1d3 +
               (short)(s16)(byte)(uVar16 >> 0x18) * 0x4c9 + (short)(uVar9 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar3 * 0x1d3 +
               (short)(s16)(byte)(uVar18 >> 0x18) * 0x4c9 + (short)(uVar8 >> 0x10) * 0x964 +
               0x800 >> 0xc;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      puVar10 = param_1 + 8;
      *param_1 = (short)uVar6;
      param_1 = param_1 + 0x10;
      *puVar10 = (short)uVar7;
      uVar11 = 0;
      if ((uint)(byte)(&data_0019A25C)[uVar14 >> 0x1d | uVar14 << 3] * 3 != 0) {
        puVar12 = (uint *)((uint)(byte)(&data_0019A25C)[uVar14 >> 0x1d | uVar14 << 3] * 3 +
                          (int)puVar13);
        uVar19 = *puVar12;
        uVar11 = *(uint *)((int)puVar12 + 2);
      }
      iVar17 = sVar2 * -0x14d + sVar4 * 0x800 + sVar5 * -0x6b3 + 0x100000 >> 0xd;
      uVar6 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      iVar17 = sVar2 * 0x800 + sVar4 * -0x2b3 + sVar5 * -0x54d + 0x100000 >> 0xd;
      uVar7 = UnsignedSaturate(iVar17,8);
      UnsignedDoesSaturate(iVar17,8);
      puVar15[0x40] = (short)uVar6;
      *puVar15 = (short)uVar7;
      uVar9 = uVar14 + 0x20000000;
      puVar15 = puVar15 + 8;
    } while (uVar14 < 0xe0000000);
    if (uVar14 + 0x1fffffff == 0) break;
    param_1 = (s16 *)((int)param_1 + (int)*(short *)((uVar14 + 0x20000000) * 2 + 0x19a2ba));
    puVar15 = param_1 + 0x100;
    uVar9 = uVar14 + 0x1fffffff;
  }
  return;
}

