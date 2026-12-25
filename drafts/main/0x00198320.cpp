//! 0x00198320 sub_main_00198320
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_001983F4;
extern "C" int sub_main_00198320(u8 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar6_c;
  ushort uVar7;
  ushort uVar8;
  ushort uVar8_c;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar12_c;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *pbVar24;
  int *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  bool bVar31;
  
  iVar21 = *(int *)(param_1 + 0x7c) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 0x20;
  iVar23 = iVar21 + *(int *)(param_1 + 0x7c) * 8;
  uVar22 = 0x88;
  pbVar24 = &data_001983F4;
  pbVar26 = (byte *)(param_1 + 0x380);
  pbVar27 = (byte *)(param_1 + 0x400);
  do {
    do {
      pbVar28 = pbVar27;
      pbVar27 = pbVar26 + 1;
      bVar31 = uVar22 < 0xe0000000;
      uVar22 = uVar22 + 0x20000000;
      iVar29 = (uint)*pbVar26 + (uint)pbVar26[0x40] * 0x10000;
      bVar3 = *pbVar28;
      sVar2 = (short)((uint)iVar29 >> 0x10);
      sVar1 = (short)iVar29;
      bVar4 = pbVar28[8];
      iVar30 = (sVar1 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               ((sVar2 * 0x59bb + -0x2cbd80) * 4 & 0xffff0000U);
      iVar29 = ((sVar1 * -0x2c0d + sVar2 * -0x5b69 + 0x43fb00) * 2 & 0xffff0000U) + 0xff;
      sVar19 = (short)iVar30;
      uVar5 = __ssat(sVar19 + (ushort)bVar3,0x10);
      sVar1 = (short)((uint)iVar30 >> 0x10);
      uVar9 = __ssat(sVar1 + (ushort)bVar3,0x10);
      sVar20 = (short)iVar29;
      uVar6 = __ssat(sVar20 + (ushort)bVar3,0x10);
      sVar2 = (short)((uint)iVar29 >> 0x10);
      uVar10 = __ssat(sVar2 + (ushort)bVar3,0x10);
      uVar7 = __ssat(sVar19 + (ushort)bVar4,0x10);
      uVar11 = __ssat(sVar1 + (ushort)bVar4,0x10);
      uVar8 = __ssat(sVar20 + (ushort)bVar4,0x10);
      uVar8_c = uVar8;
      uVar12 = __ssat(sVar2 + (ushort)bVar4,0x10);
      pbVar25 = pbVar24 + 1;
      bVar3 = *pbVar24;
      uVar13 = UnsignedSaturate((uint)uVar5,8);
      iVar29 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar13,8);
      UnsignedDoesSaturate(iVar29,8);
      uVar14 = __usat((uint)uVar6_c,8);
      iVar30 = __usat((uint)uVar10,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar30,8);
      uVar15 = __usat((uint)uVar7,8);
      iVar17 = __usat((uint)uVar11,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar17,8);
      uVar16 = __usat((uint)uVar8_c,8);
      iVar18 = __usat((uint)uVar12_c,8);
      UnsignedDoesSaturate(uVar16,8);
      UnsignedDoesSaturate(iVar18,8);
      *(uint *)((uint)bVar3 + iVar21) =
           iVar30 << 0x10 | uVar14 & 0xffff | (iVar29 << 0x10 | uVar13 & 0xffff) << 8;
      ((uint *)((uint)bVar3 + iVar21))[2] =
           iVar18 << 0x10 | uVar16 & 0xffff | (iVar17 << 0x10 | uVar15 & 0xffff) << 8;
      pbVar24 = pbVar25;
      pbVar26 = pbVar27;
      pbVar27 = pbVar28 + 1;
    } while (bVar31);
    bVar3 = (byte)uVar22;
    uVar22 = uVar22 >> 1;
    if ((bool)(bVar3 & 1)) {
      pbVar25 = &data_001983F4;
      iVar21 = iVar23;
    }
    pbVar24 = pbVar25;
    pbVar27 = pbVar28 + 9;
  } while (uVar22 != 0);
  return;
}

