//@flags: fpreg
//! 0x0019B10C sub_main_0019B10C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern "C" void sub_main_0019B10C(undefined2 *param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  undefined2 *param_1_c = param_1;
  short sVar1;
  short sVar2;
  short sVar3;
  s8 iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar10_c;
  undefined4 uVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined2 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  
  uVar11 = ((undefined4)0xE7096918);
  iVar24 = *(int *)(param_1_c + 0x1b8);
  puVar15 = (uint *)(param_3_c * 8 * (iVar24 + 0x40) + *(int *)(param_1_c + 0x184) + param_2 * 0x40);
  uVar14 = *puVar15;
  uVar22 = puVar15[1];
  puVar15 = puVar15 + 2;
  uVar12 = 0x10;
  puVar17 = param_1_c + 0x100;
  uVar23 = ((undefined4)0xE706FB17);
  iVar25 = ((int)0xE707FB57);
  while( true ) {
    do {
      uVar16 = uVar12;
      uVar12 = ((uint)0xE6877016);
      uVar20 = (uVar14 & 0xffff) + uVar22 * 0x10000;
      uVar14 = ((int)uVar14 >> 0x18 & 0xffffU) + (uVar14 & 0xffff0000) & 0xff00ff;
      uVar22 = ((int)uVar22 >> 0x18 & 0xffffU) + (uVar22 & 0xffff0000) & 0xff00ff;
      uVar21 = uVar20 >> 8 & 0xff00ff;
      sVar8 = (short)((uint)uVar23 >> 0x10);
      sVar3 = (short)uVar11;
      sVar1 = (short)uVar21;
      sVar2 = sVar1 + (ushort)(byte)(uVar20 >> 0x18);
      sVar5 = (short)(uVar14 + uVar22);
      sVar7 = (short)(uVar14 + uVar22 >> 0x10);
      iVar19 = ((int)0xE0866846) +
               (int)sVar5 * (int)(short)((uint)0xE6877016) +
               (int)sVar7 * (int)(short)(((uint)0xE6877016) >> 0x10);
      sVar6 = (short)((short)0xE8925600);
      iVar18 = ((int)0xE0866846) +
               (int)sVar5 * (int)sVar6 + (int)sVar7 * (int)(short)((uint)((short)0xE8925600) >> 0x10);
      iVar4 = (int)sVar1 * (int)sVar3 +
              iVar25 + (int)(short)uVar14 * (int)(short)uVar23 +
                       (int)(short)(uVar14 >> 0x10) * (int)sVar8 >> 0xc;
      uVar14 = UnsignedSaturate(iVar4,8);
      UnsignedDoesSaturate(iVar4,8);
      iVar25 = (int)(short)(uVar21 >> 0x10) * (int)sVar3 +
               iVar25 + (int)(short)uVar22 * (int)(short)uVar23 +
                        (int)(short)(uVar22 >> 0x10) * (int)sVar8 >> 0xc;
      uVar23 = UnsignedSaturate(iVar25,8);
      UnsignedDoesSaturate(iVar25,8);
      puVar13 = param_1_c + 8;
      *param_1_c = (short)uVar14;
      param_1_c = param_1_c + 0x10;
      *puVar13 = (short)uVar23;
      iVar25 = ((int)0xE707FB57);
      uVar23 = ((undefined4)0xE706FB17);
      iVar4 = ((int)0xE6868018);
      uVar22 = uVar12;
      if (uVar16 < 0xe0000000) {
        uVar14 = *puVar15;
        uVar22 = puVar15[1];
        puVar15 = puVar15 + 2;
      }
      iVar18 = (int)sVar2 * (int)(short)((uint)uVar11 >> 0x10) + iVar18 >> 0xd;
      uVar9 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      iVar18 = (int)sVar2 * (int)sVar6 + iVar19 >> 0xd;
      uVar10 = UnsignedSaturate(iVar18,8);
      UnsignedDoesSaturate(iVar18,8);
      puVar17[0x40] = (short)uVar9;
      *puVar17 = (short)uVar10_c;
      __pld(puVar15 + 8);
      uVar12 = uVar16 + 0x20000000;
      puVar17 = puVar17 + 8;
    } while (uVar16 < 0xe0000000);
    if (uVar16 + 0x1ffffffe == 0) break;
    puVar15 = (uint *)((int)puVar15 + iVar24);
    uVar14 = *puVar15;
    uVar22 = puVar15[1];
    puVar15 = puVar15 + 2;
    param_1_c = (undefined2 *)((int)param_1_c + (int)*(short *)(iVar4 + uVar16 + 0x20000000));
    puVar17 = param_1_c + 0x100;
    uVar12 = uVar16 + 0x1ffffffe;
  }
  return;
}

