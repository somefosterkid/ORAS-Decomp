//! 0x00197C44 sub_main_00197C44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0043FCE8;
extern int data_00197D60;
extern "C" int sub_main_00197C44(u8 *param_1,int param_2,int param_3)
{
  uint uVar1;
  int iVar21;
  uint uVar22;
  int iVar23;
  ushort *puVar24;
  byte *pbVar26;
  byte *pbVar28;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x74);
  pbVar28 = (byte *)(param_1 + 0x400);
  iVar23 = iVar21 + *(int *)(param_1 + 0x78) * 8;
  uVar1 = 0x210088;
  puVar24 = (ushort *)&data_0043FCE8;
  pbVar26 = (byte *)(param_1 + 0x380);
  do {
    bool bVar38;
    byte *pbVar29;
    ushort *puVar25;
    do {
      int iVar37;
      int iVar36;
      int iVar35;
      int *piVar34;
      int iVar33;
      uint uVar32;
      int iVar31;
      uint uVar30;
      byte *pbVar27;
      short sVar20;
      short sVar19;
      short sVar18;
      short sVar17;
      int iVar16;
      int iVar15;
      int iVar14;
      uint uVar13_c;
      uint uVar13;
      short sVar12;
      short sVar11;
      ushort uVar10;
      ushort uVar9;
      ushort uVar8;
      short sVar7;
      short sVar6;
      ushort uVar5;
      ushort uVar4;
      ushort uVar3;
      uint uVar2;
      uVar22 = uVar1;
      pbVar27 = pbVar26 + 1;
      uVar1 = uVar22 << 2;
      iVar31 = (uint)*pbVar26 + (uint)pbVar26[0x40] * 0x10000;
      pbVar29 = pbVar28;
      if ((int)uVar1 < 0) {
        pbVar29 = pbVar28 + 0x38;
      }
      sVar11 = (short)iVar31;
      sVar12 = (short)((uint)iVar31 >> 0x10);
      iVar35 = (uint)pbVar29[9] + (uint)pbVar29[8] * 0x10000;
      pbVar28 = pbVar29 + 2;
      uVar30 = sVar11 * -0x2c0d + sVar12 * -0x5b69 + 0x43fb00 >> 0xf;
      uVar32 = sVar12 * 0x59bb + -0x2cbd80 >> 0xe;
      uVar2 = sVar11 * 0x7169 + -0x389480 >> 0xe;
      iVar33 = (uint)pbVar29[1] + (uint)*pbVar29 * 0x10000;
      iVar37 = (uVar32 & 0xffff) + uVar30 * 0x10000;
      iVar31 = (uVar30 & 0xffff) + uVar2 * 0x10000;
      iVar36 = (uVar2 & 0xffff) + uVar32 * 0x10000;
      sVar17 = (short)iVar37;
      sVar6 = (short)iVar33;
      uVar3 = __ssat(sVar17 + sVar6,0x10);
      sVar11 = (short)((uint)iVar37 >> 0x10);
      sVar7 = (short)((uint)iVar33 >> 0x10);
      uVar8 = __ssat(sVar11 + sVar7,0x10);
      sVar18 = (short)iVar31;
      uVar4 = __ssat(sVar18 + sVar6,0x10);
      sVar12 = (short)((uint)iVar31 >> 0x10);
      uVar9 = __ssat(sVar12 + sVar7,0x10);
      sVar19 = (short)iVar36;
      uVar5 = __ssat(sVar19 + sVar6,0x10);
      sVar6 = (short)((uint)iVar36 >> 0x10);
      uVar10 = __ssat(sVar6 + sVar7,0x10);
      puVar25 = puVar24 + 1;
      uVar30 = __usat((uint)uVar3,8);
      iVar36 = __usat((uint)uVar8,8);
      UnsignedDoesSaturate(uVar30,8);
      UnsignedDoesSaturate(iVar36,8);
      uVar32 = __usat((uint)uVar4,8);
      iVar37 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar32,8);
      UnsignedDoesSaturate(iVar37,8);
      iVar31 = __usat((uint)uVar5,8);
      iVar14 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(iVar31,8);
      UnsignedDoesSaturate(iVar14,8);
      sVar20 = (short)iVar35;
      uVar3 = __ssat(sVar17 + sVar20,0x10);
      sVar7 = (short)((uint)iVar35 >> 0x10);
      uVar8 = __ssat(sVar11 + sVar7,0x10);
      uVar4 = __ssat(sVar18 + sVar20,0x10);
      uVar9 = __ssat(sVar12 + sVar7,0x10);
      uVar5 = __ssat(sVar19 + sVar20,0x10);
      uVar10 = __ssat(sVar6 + sVar7,0x10);
      uVar2 = __usat((uint)uVar3,8);
      iVar35 = __usat((uint)uVar8,8);
      UnsignedDoesSaturate(uVar2,8);
      UnsignedDoesSaturate(iVar35,8);
      uVar13 = __usat((uint)uVar4,8);
      uVar13_c = uVar13;
      iVar15 = __usat((uint)uVar9,8);
      UnsignedDoesSaturate(uVar13_c,8);
      UnsignedDoesSaturate(iVar15,8);
      iVar33 = __usat((uint)uVar5,8);
      iVar16 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(iVar33,8);
      UnsignedDoesSaturate(iVar16,8);
      uVar32 = iVar37 << 0x10 | uVar32 & 0xffff | (iVar36 << 0x10 | uVar30 & 0xffff) << 8;
      piVar34 = (int *)((uint)*puVar24 + iVar21);
      *piVar34 = ((int)uVar32 >> 0x10 & 0xffffU) + (iVar14 << 0x10 | iVar31 << 0x18);
      uVar30 = iVar15 << 0x10 | uVar13_c & 0xffff | (iVar35 << 0x10 | uVar2 & 0xffff) << 8;
      piVar34[1] = (uVar32 & 0xffff) + (uVar30 & 0xffff0000);
      piVar34[2] = ((uint)(iVar16 << 0x10 | iVar33 << 0x18) >> 0x10) + uVar30 * 0x10000;
      puVar24 = puVar25;
      pbVar26 = pbVar27;
    } while (!(bool)((byte)(uVar22 >> 0x1e) & 1));
    bVar38 = (bool)((byte)(uVar1 >> 0x10) & 1);
    uVar22 = (uVar22 & 0x3fffffff) >> 0xf;
    if (bVar38) {
      iVar21 = iVar23;
    }
    pbVar28 = pbVar29 + -0x36;
    if (bVar38) {
      pbVar28 = pbVar29 + 10;
      puVar25 = (ushort *)&data_0043FCE8;
    }
    uVar1 = uVar22 | 0x210000;
    puVar24 = puVar25;
  } while (uVar22 != 0);
  return iVar23;
}

