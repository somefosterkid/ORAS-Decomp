//@flags: fpreg
//! 0x00197DA0 sub_main_00197DA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" int sub_main_00197DA0(u8 *param_1,int param_2,int param_3)
{
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  
  puVar8 = (uint *)(*(int *)(param_1 + 0x7c) * param_3 + *(int *)(param_1 + 0x14) + param_2 * 4);
  iVar10 = *(int *)(param_1 + 0x7c) + -0x20;
  uVar9 = 0x80;
  puVar11 = (undefined2 *)(param_1 + 0x380);
  while( true ) {
    bool bVar19;
    do {
      uint uVar18;
      uint uVar17;
      uint uVar16;
      uint uVar15;
      uint uVar14;
      uint uVar13;
      undefined2 *puVar12;
      int iVar7;
      int iVar6;
      int iVar5;
      int iVar4;
      short sVar3;
      short sVar2;
      short sVar1;
      bVar19 = uVar9 < 0xc0000000;
      puVar12 = puVar11 + 1;
      uVar9 = uVar9 + 0x40000000;
      uVar13 = ((u32)(puVar11[0x20]) << 16 | (u32)(u16)(*puVar11));
      uVar14 = (uint)*(byte *)(puVar11 + 0x40);
      uVar16 = uVar13 & 0xff00ff;
      uVar13 = uVar13 >> 8 & 0xff00ff;
      sVar1 = (short)uVar16;
      sVar3 = (short)(uVar16 >> 0x10);
      sVar2 = (short)uVar13;
      uVar15 = (uint)*(byte *)((int)puVar11 + 0x81);
      uVar16 = (uVar14 + (sVar1 * -0x2c0d + sVar3 * -0x5b69 + 0x43fb00 >> 0xf) & 0xffff) + 0xff0000;
      uVar14 = (uVar14 + (sVar3 * 0x59bb + -0x2cbd80 >> 0xe) & 0xffff) +
               (uVar14 + (sVar1 * 0x7169 + -0x389480 >> 0xe)) * 0x10000;
      uVar17 = (uVar15 + (sVar2 * -0x2c0d + (short)((ushort)puVar11[0x20] >> 8) * -0x5b69 + 0x43fb00
                         >> 0xf) & 0xffff) + 0xff0000;
      uVar18 = (uVar15 + ((short)(uVar13 >> 0x10) * 0x59bb + -0x2cbd80 >> 0xe) & 0xffff) +
               (uVar15 + (sVar2 * 0x7169 + -0x389480 >> 0xe)) * 0x10000;
      uVar13 = UnsignedSaturate(uVar16 & 0xffff,8);
      iVar4 = UnsignedSaturate(uVar16 >> 0x10,8);
      UnsignedDoesSaturate(uVar13,8);
      UnsignedDoesSaturate(iVar4,8);
      uVar16 = UnsignedSaturate(uVar14 & 0xffff,8);
      iVar5 = UnsignedSaturate(uVar14 >> 0x10,8);
      UnsignedDoesSaturate(uVar16,8);
      UnsignedDoesSaturate(iVar5,8);
      uVar14 = UnsignedSaturate(uVar17 & 0xffff,8);
      iVar6 = UnsignedSaturate(uVar17 >> 0x10,8);
      UnsignedDoesSaturate(uVar14,8);
      UnsignedDoesSaturate(iVar6,8);
      uVar15 = UnsignedSaturate(uVar18 & 0xffff,8);
      iVar7 = UnsignedSaturate(uVar18 >> 0x10,8);
      UnsignedDoesSaturate(uVar15,8);
      UnsignedDoesSaturate(iVar7,8);
      *puVar8 = iVar5 << 0x10 | uVar16 & 0xffff | (iVar4 << 0x10 | uVar13 & 0xffff) << 8;
      puVar8[1] = iVar7 << 0x10 | uVar15 & 0xffff | (iVar6 << 0x10 | uVar14 & 0xffff) << 8;
      puVar8 = puVar8 + 2;
      puVar11 = puVar12;
    } while (bVar19);
    uVar9 = uVar9 >> 1;
    if (uVar9 == 0) break;
    puVar8 = (uint *)((int)puVar8 + iVar10);
  }
  return iVar10;
}

