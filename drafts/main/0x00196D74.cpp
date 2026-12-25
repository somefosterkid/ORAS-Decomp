//@flags: fpregO2
//! 0x00196D74 sub_main_00196D74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_00196D74(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar2_c;
  ushort uVar3;
  ushort uVar3_c;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  u8 uVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  
  iVar14 = *(int *)(param_1 + 0x74) + -0x10;
  uVar13 = 0x80;
  puVar12 = (uint *)(*(int *)(param_1 + 0x74) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  puVar16 = (undefined2 *)(param_1 + 0x380);
  while( true ) {
    do {
      puVar17 = puVar16 + 1;
      bVar22 = uVar13 < 0xc0000000;
      uVar13 = uVar13 + 0x40000000;
      uVar18 = ((u32)(puVar16[0x20]) << 16 | (u32)(u16)(*puVar16));
      uVar1 = puVar16[0x40];
      uVar19 = uVar18 & 0xff00ff;
      uVar18 = uVar18 >> 8 & 0xff00ff;
      sVar7 = (short)uVar19;
      sVar9 = (short)(uVar19 >> 0x10);
      sVar8 = (short)uVar18;
      iVar15 = (sVar7 * -0x2c0d + sVar9 * -0x5b69 + 0x43fb00 >> 0xf & 0xffffU) +
               ((sVar8 * -0x2c0d + (short)((ushort)puVar16[0x20] >> 8) * -0x5b69 + 0x43fb00) * 2 &
               0xffff0000U);
      iVar21 = (sVar9 * 0x59bb + -0x2cbd80 >> 0xe & 0xffffU) +
               (((short)(uVar18 >> 0x10) * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      iVar20 = (sVar7 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar8 * 0x7169 + -0x389480) * 4 & 0xffff0000U);
      uVar2 = __ssat((short)iVar15 + (uVar1),0x10);
      uVar2_c = uVar2;
      uVar6 = uVar1 >> 8;
      uVar4 = __ssat((short)((uint)iVar15 >> 0x10) + uVar6,0x10);
      uVar3 = __ssat((short)iVar21 + (uVar1),0x10);
      uVar3_c = uVar3;
      uVar5 = __ssat((short)((uint)iVar21 >> 0x10) + uVar6,0x10);
      uVar1 = __ssat((short)iVar20 + (uVar1),0x10);
      uVar6 = __ssat((short)((uint)iVar20 >> 0x10) + uVar6,0x10);
      uVar18 = __usat((uint)uVar2_c,8);
      iVar15 = __usat((uint)uVar4,8);
      UnsignedDoesSaturate(uVar18,8);
      UnsignedDoesSaturate(iVar15,8);
      uVar19 = __usat((uint)uVar3_c,8);
      iVar20 = __usat((uint)uVar5,8);
      UnsignedDoesSaturate(uVar19,8);
      UnsignedDoesSaturate(iVar20,8);
      uVar10 = __usat((uint)uVar1,8);
      iVar21 = __usat((uint)uVar6,8);
      UnsignedDoesSaturate(uVar10,8);
      UnsignedDoesSaturate(iVar21,8);
      puVar11 = puVar12 + 1;
      *puVar12 = (iVar21 << 0x10 | uVar10) >> 3 & 0x3f003f |
                 ((iVar15 << 0x10 | uVar18) >> 2 & 0x3f003f) << 5 |
                 ((iVar20 << 0x10 | uVar19) >> 3 & 0x3f003f) << 0xb;
      puVar12 = puVar11;
      puVar16 = puVar17;
    } while (bVar22);
    uVar13 = uVar13 >> 1;
    if (uVar13 == 0) break;
    puVar12 = (uint *)((int)puVar11 + iVar14);
  }
  return iVar14;
}

