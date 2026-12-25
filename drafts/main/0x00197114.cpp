//@flags: O2
//! 0x00197114 sub_main_00197114
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_001971D8;
extern int data_001971E8;
extern int data_001971EC;
extern "C" int sub_main_00197114(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *pbVar15;
  int *pbVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  
  iVar24 = *(int *)(param_1_c + 0x14);
  iVar14 = *(int *)(param_1_c + 0x74);
  uVar13 = 0x80;
  pbVar15 = &data_001971EC;
  puVar17 = (undefined2 *)(param_1_c + 0x380);
  do {
    do {
      puVar18 = puVar17 + 1;
      bVar25 = uVar13 < 0xc0000000;
      uVar13 = uVar13 + 0x40000000;
      uVar20 = ((u32)(puVar17[0x20]) << 16 | (u32)(u16)(*puVar17));
      uVar21 = uVar20 & 0xff00ff;
      uVar20 = uVar20 >> 8 & 0xff00ff;
      sVar8 = (short)uVar21;
      sVar10 = (short)(uVar21 >> 0x10);
      sVar11 = (short)((uint)((int)0xA497D3F3) >> 0x10);
      sVar9 = (short)uVar20;
      sVar1 = (short)((uint)((int)0x59BB7169) >> 0x10);
      uVar2 = puVar17[0x40];
      iVar19 = (data_001971D8 + (int)sVar8 * (int)(short)((int)0xA497D3F3) + (int)sVar10 * (int)sVar11
                >> 0xf & 0xffffU) +
               ((data_001971D8 +
                (int)sVar9 * (int)(short)((int)0xA497D3F3) +
                (int)(short)((ushort)puVar17[0x20] >> 8) * (int)sVar11) * 2 & 0xffff0000U);
      iVar23 = ((int)sVar10 * (int)sVar1 + ((int)0xFFD34280) >> 0xe & 0xffffU) +
               (((int)(short)(uVar20 >> 0x10) * (int)sVar1 + ((int)0xFFD34280)) * 4 & 0xffff0000U);
      iVar22 = ((int)sVar8 * (int)(short)((int)0x59BB7169) + ((int)0xFFC76B80) >> 0xe & 0xffffU) +
               (((int)sVar9 * (int)(short)((int)0x59BB7169) + ((int)0xFFC76B80)) * 4 & 0xffff0000U);
      uVar3 = __ssat((short)iVar19 + (uVar2 & 0xff),0x10);
      uVar7 = uVar2 >> 8;
      uVar5 = __ssat((short)((uint)iVar19 >> 0x10) + uVar7,0x10);
      uVar4 = __ssat((short)iVar23 + (uVar2 & 0xff),0x10);
      uVar6 = __ssat((short)((uint)iVar23 >> 0x10) + uVar7,0x10);
      uVar2 = __ssat((short)iVar22 + (uVar2 & 0xff),0x10);
      uVar7 = __ssat((short)((uint)iVar22 >> 0x10) + uVar7,0x10);
      pbVar16 = pbVar15 + 1;
      uVar20 = __usat((uint)uVar3,8);
      iVar19 = __usat((uint)uVar5,8);
      UnsignedDoesSaturate(uVar20,8);
      UnsignedDoesSaturate(iVar19,8);
      uVar21 = __usat((uint)uVar4,8);
      iVar22 = __usat((uint)uVar6,8);
      UnsignedDoesSaturate(uVar21,8);
      UnsignedDoesSaturate(iVar22,8);
      uVar12 = __usat((uint)uVar2,8);
      iVar23 = __usat((uint)uVar7,8);
      UnsignedDoesSaturate(uVar12,8);
      UnsignedDoesSaturate(iVar23,8);
      *(uint *)(iVar14 * param_3 + iVar24 + param_2 * 0x10 + (uint)*pbVar15) =
           data_001971E8 & (iVar23 << 0x10 | uVar12 & 0xffff) >> 3 |
           (data_001971E8 & (iVar19 << 0x10 | uVar20 & 0xffff) >> 2) << 5 |
           (data_001971E8 & (iVar22 << 0x10 | uVar21 & 0xffff) >> 3) << 0xb;
      pbVar15 = pbVar16;
      puVar17 = puVar18;
    } while (bVar25);
    uVar13 = uVar13 >> 1;
  } while (uVar13 != 0);
  return param_1_c;
}

