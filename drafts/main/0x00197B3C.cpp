//! 0x00197B3C sub_main_00197B3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_00197C24;
extern "C" int sub_main_00197B3C(u8 *param_1,int param_2,int param_3)
{
  u16 sVar1;
  u16 sVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar5_c;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *pbVar14;
  int *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined2 *puVar23;
  uint uVar24;
  bool bVar25;
  short sVar1_s;
  short sVar2_s;
  
  iVar11 = *(int *)(param_1 + 0x78) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 0x18;
  iVar13 = iVar11 + *(int *)(param_1 + 0x78) * 8;
  uVar12 = 0x88;
  pbVar14 = &data_00197C24;
  pbVar16 = (byte *)(param_1 + 0x380);
  pbVar17 = (byte *)(param_1 + 0x400);
  do {
    do {
      pbVar18 = pbVar17;
      pbVar17 = pbVar16 + 1;
      bVar25 = uVar12 < 0xe0000000;
      uVar12 = uVar12 + 0x20000000;
      iVar19 = (uint)*pbVar16 + (uint)pbVar16[0x40] * 0x10000;
      bVar3 = *pbVar18;
      sVar2_s = (short)((uint)iVar19 >> 0x10);
      sVar1_s = (short)iVar19;
      uVar24 = sVar1 * -0x2c0d + sVar2 * -0x5b69 + 0x43fb00 >> 0xf;
      uVar10 = (uint)pbVar18[8] * 0x10001;
      iVar22 = (sVar1 * 0x7169 + -0x389480 >> 0xe & 0xffffU) +
               (sVar2 * 0x59bb + -0x2cbd80 >> 0xe) * 0x10000;
      iVar21 = (uint)(ushort)bVar3 + (uVar10 & 0xffff0000);
      iVar19 = (uVar24) + uVar24 * 0x10000;
      pbVar15 = pbVar14 + 1;
      uVar4 = SignedSaturate((u16)iVar19 + (u16)iVar21,0x10);
      uVar7 = SignedSaturate((u16)((uint)iVar19 >> 0x10) + (u16)((uint)iVar21 >> 0x10),0x10);
      sVar2 = (u16)iVar22;
      uVar5 = SignedSaturate(sVar2 + (u16)uVar10,0x10);
      sVar1 = (u16)((uint)iVar22 >> 0x10);
      uVar8 = SignedSaturate(sVar1 + pbVar18[8] / 1,0x10);
      uVar6 = SignedSaturate(sVar2 + (ushort)bVar3,0x10);
      uVar9 = SignedSaturate(sVar1 + bVar3 / 1,0x10);
      uVar24 = UnsignedSaturate((uint)uVar4,8);
      iVar19 = UnsignedSaturate((uint)uVar7,8);
      UnsignedDoesSaturate(uVar24,8);
      UnsignedDoesSaturate(iVar19,8);
      uVar20 = iVar19 << 0x10 | uVar24 & 0xffff;
      uVar24 = UnsignedSaturate((uint)uVar5_c,8);
      iVar19 = UnsignedSaturate((uint)uVar8,8);
      UnsignedDoesSaturate(uVar24,8);
      UnsignedDoesSaturate(iVar19,8);
      uVar10 = UnsignedSaturate((uint)uVar6,8);
      iVar21 = UnsignedSaturate((uint)uVar9,8);
      UnsignedDoesSaturate(uVar10,8);
      UnsignedDoesSaturate(iVar21,8);
      uVar24 = iVar19 << 0x10 | uVar24 & 0xffff | uVar20 >> 8;
      puVar23 = (undefined2 *)((uint)*pbVar14 + iVar11);
      *puVar23 = (u16)uVar24;
      *(char *)(puVar23 + 1) = (char)(uVar24 >> 0x10);
      uVar24 = iVar21 << 0x10 | uVar10 & 0xffff | uVar20 << 8;
      puVar23[-3] = (u16)uVar24;
      *(char *)(puVar23 + -2) = (char)(uVar24 >> 0x10);
      pbVar14 = pbVar15;
      pbVar16 = pbVar17;
      pbVar17 = pbVar18 + 1;
    } while (bVar25);
    bVar3 = (byte)uVar12;
    uVar12 = uVar12 >> 1;
    if ((bool)(bVar3 & 1)) {
      pbVar15 = &data_00197C24;
      iVar11 = iVar13;
    }
    pbVar14 = pbVar15;
    pbVar17 = pbVar18 + 9;
  } while (uVar12 != 0);
  return iVar13;
}

