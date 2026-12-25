//! 0x00197320 sub_main_00197320
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00197404;
extern int data_0019746C;
extern int data_00197470;
extern int data_00197474;
extern int data_00197478;
extern uint data_0019747C;
extern uint data_00197480;
extern int data_00197484;
extern "C" int sub_main_00197320(u8 *param_1,int param_2,int param_3)
{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar6_c;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *pbVar15;
  int *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  byte *pbVar15_s;
  byte *pbVar16_s;
  
  iVar12 = *(int *)(param_1 + 0x74) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 0x10;
  iVar14 = iVar12 + *(int *)(param_1 + 0x74) * 8;
  uVar13 = 0x88;
  pbVar15 = &data_00197404;
  pbVar17 = (byte *)(param_1 + 0x380);
  pbVar18 = (byte *)(param_1 + 0x400);
  do {
    do {
      pbVar19 = pbVar18;
      pbVar18 = pbVar17 + 1;
      bVar25 = uVar13 < 0xe0000000;
      uVar13 = uVar13 + 0x20000000;
      iVar20 = (uint)*pbVar17 + (uint)pbVar17[0x40] * 0x10000;
      sVar2 = (short)((uint)iVar20 >> 0x10);
      sVar1 = (short)iVar20;
      uVar22 = sVar2 * 0x59bb + -0x2cbd80 >> 0xe;
      uVar3 = sVar1 * 0x7169 + -0x389480 >> 0xe;
      uVar4 = sVar1 * -0x2c0d + sVar2 * -0x5b69 + 0x43fb00 >> 0xf;
      iVar24 = (uint)*pbVar19 + (uint)pbVar19[8] * 0x10000;
      iVar23 = (uVar22 & 0xffff) + uVar22 * 0x10000;
      iVar21 = (uVar3 & 0xffff) + uVar3 * 0x10000;
      iVar20 = (uVar4 & 0xffff) + uVar4 * 0x10000;
      sVar2 = (short)iVar24;
      uVar6 = SignedSaturate((short)iVar23 + sVar2,0x10);
      uVar6_c = uVar6;
      sVar1 = (short)((uint)iVar24 >> 0x10);
      uVar9 = SignedSaturate((short)((uint)iVar23 >> 0x10) + sVar1,0x10);
      uVar7 = SignedSaturate((short)iVar21 + sVar2,0x10);
      uVar10 = SignedSaturate((short)((uint)iVar21 >> 0x10) + sVar1,0x10);
      uVar8 = SignedSaturate((short)iVar20 + sVar2,0x10);
      uVar11 = SignedSaturate((short)((uint)iVar20 >> 0x10) + sVar1,0x10);
      pbVar16_s = pbVar15_s + 1;
      bVar5 = *pbVar15_s;
      uVar22 = UnsignedSaturate((uint)uVar6,8);
      iVar20 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar22,8);
      UnsignedDoesSaturate(iVar20,8);
      uVar3 = UnsignedSaturate((uint)uVar7,8);
      iVar21 = UnsignedSaturate((uint)uVar10,8);
      UnsignedDoesSaturate(uVar3,8);
      UnsignedDoesSaturate(iVar21,8);
      uVar4 = UnsignedSaturate((uint)uVar8,8);
      iVar23 = UnsignedSaturate((uint)uVar11,8);
      UnsignedDoesSaturate(uVar4,8);
      UnsignedDoesSaturate(iVar23,8);
      uVar22 = data_00197480 & (iVar21 << 0x10 | uVar3 & 0xffff) >> 3 |
               (data_00197480 & (iVar20 << 0x10 | uVar22 & 0xffff) >> 3) << 0xb |
               (data_00197480 & (iVar23 << 0x10 | uVar4 & 0xffff) >> 2) << 5;
      *(undefined2 *)((uint)bVar5 + iVar12) = (short)uVar22;
      ((undefined2 *)((uint)bVar5 + iVar12))[2] = (short)(uVar22 >> 0x10);
      pbVar15 = pbVar16;
      pbVar17 = pbVar18;
      pbVar18 = pbVar19 + 1;
    } while (bVar25);
    bVar5 = (byte)uVar13;
    uVar13 = uVar13 >> 1;
    if ((bool)(bVar5 & 1)) {
      pbVar16 = &data_00197404;
      iVar12 = iVar14;
    }
    pbVar15 = pbVar16;
    pbVar18 = pbVar19 + 9;
  } while (uVar13 != 0);
  return iVar14;
}

