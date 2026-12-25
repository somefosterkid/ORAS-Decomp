//@flags: fpreg
//! 0x001978F8 sub_main_001978F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_002E020E;
extern "C" int sub_main_001978F8(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar5_c;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *pbVar13;
  int *pbVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  int iVar22;
  bool bVar23;
  
  iVar22 = *(int *)(param_1_c + 0x14);
  iVar12 = *(int *)(param_1_c + 0x78);
  uVar11 = 0x80;
  pbVar13 = &data_002E020E;
  puVar21 = (undefined2 *)(param_1_c + 0x380);
  do {
    do {
      bVar23 = uVar11 < 0xc0000000;
      puVar15 = puVar21 + 1;
      uVar11 = uVar11 + 0x40000000;
      uVar17 = ((u32)(puVar21[0x20]) << 16 | (u32)(u16)(*puVar21));
      uVar18 = uVar17 & 0xff00ff;
      uVar17 = uVar17 >> 8 & 0xff00ff;
      sVar7 = (short)uVar18;
      sVar9 = (short)(uVar18 >> 0x10);
      sVar8 = (short)uVar17;
      iVar16 = ((short)(uVar17 >> 0x10) * 0x59bb + -0x2cbd80 >> 0xe & 0xffffU) +
               ((sVar7 * -0x2c0d + sVar9 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U);
      uVar3 = (ushort)puVar21[0x40] >> 8;
      uVar6 = puVar21[0x40] & 0xff;
      iVar19 = (sVar8 * -0x2c0d + (short)((ushort)puVar21[0x20] >> 8) * -0x5b69 + 0x43fb00 >> 0xf &
               0xffffU) + ((sVar7 * 0x7169 + -0x389480) * 4 & 0xffff0000U);
      iVar20 = (sVar8 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar9 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      uVar1 = __ssat((short)iVar16 + uVar3,0x10);
      uVar4 = __ssat((short)((uint)iVar16 >> 0x10) + uVar6,0x10);
      uVar2 = __ssat((short)iVar19 + uVar3,0x10);
      uVar5 = __ssat((short)((uint)iVar19 >> 0x10) + uVar6,0x10);
      uVar5_c = uVar5;
      uVar3 = __ssat((short)iVar20 + uVar3,0x10);
      uVar6 = __ssat((short)((uint)iVar20 >> 0x10) + uVar6,0x10);
      pbVar14 = pbVar13 + 1;
      uVar17 = __usat((uint)uVar1,8);
      iVar19 = __usat((uint)uVar4,8);
      UnsignedDoesSaturate(uVar17,8);
      UnsignedDoesSaturate(iVar19,8);
      uVar18 = __usat((uint)uVar2,8);
      iVar20 = __usat((uint)uVar5_c,8);
      UnsignedDoesSaturate(uVar18,8);
      UnsignedDoesSaturate(iVar20,8);
      iVar16 = __usat((uint)uVar3,8);
      iVar10 = __usat((uint)uVar6,8);
      UnsignedDoesSaturate(iVar16,8);
      UnsignedDoesSaturate(iVar10,8);
      uVar17 = iVar20 << 0x10 | uVar18 & 0xffff | (iVar19 << 0x10 | uVar17 & 0xffff) << 8;
      puVar21 = (undefined2 *)((uint)*pbVar13 + iVar12 * param_3 + iVar22 + param_2 * 0x18);
      *puVar21 = (short)uVar17;
      *(uint *)(puVar21 + -2) = ((int)uVar17 >> 0x10 & 0xffffU) + (iVar10 << 0x10 | iVar16 << 0x18);
      pbVar13 = pbVar14;
      puVar21 = puVar15;
    } while (bVar23);
    uVar11 = uVar11 >> 1;
  } while (uVar11 != 0);
  return param_1_c;
}

