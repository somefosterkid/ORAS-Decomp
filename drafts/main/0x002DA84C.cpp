//! 0x002DA84C sub_main_002DA84C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F0A0;
extern "C" void sub_main_002DA84C(int param_1,int param_2,int param_3)
{
  int param_2_c = param_2;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iStack_50;
  byte *pbVar5_s;
  
  uVar9 = (uint)*(byte *)(param_1 + 0x4d);
  uVar4 = param_2_c >> uVar9;
  iVar3 = 1 << uVar9;
  if (uVar4 << uVar9 == param_2_c) {
    iVar13 = *(int *)(param_1 + 0x38);
    iVar14 = *(int *)(param_1 + 0x14);
    iVar11 = 0;
    do {
      iStack_50 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar11 * 8 + iStack_50) break;
        iVar17 = iStack_50 + iVar11 * 8;
        iVar10 = 0;
        iVar12 = iVar17 * 8;
        iVar17 = (uVar4 & 7) + ((iVar17 >> uVar9) + (param_3 >> uVar9 & 7U)) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2_c + iVar10) break;
          iVar15 = param_1 + iVar10 + (iStack_50 >> 1) * 8 + iVar11 * 0x20;
          iVar10 = iVar10 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar15 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar15 + 0x3c0);
          uVar16 = (uint)*(byte *)(param_1 + iVar12 + 0x400);
          iVar15 = (int)(uVar16 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar6 = UnsignedSaturate(iVar15,5);
          UnsignedDoesSaturate(iVar15,5);
          pbVar5 = &data_0059F0A0 + iVar17;
          iVar15 = (int)(uVar16 + ((u16)uVar2 * -0x5b69 + (u16)uVar1 * -0x2c0d + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar7 = UnsignedSaturate(iVar15,6);
          UnsignedDoesSaturate(iVar15,6);
          iVar15 = (int)(uVar16 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar8 = UnsignedSaturate(iVar15,5);
          UnsignedDoesSaturate(iVar15,5);
          iVar17 = iVar17 + 1;
          iVar12 = iVar12 + iVar3;
          *(ushort *)
           ((param_3 >> uVar9 & 0xfffffff8U) * iVar13 * 2 + (uVar4 & 0xfffffff8) * 0x10 + iVar14 +
           (uint)*pbVar5_s * 2) = (ushort)uVar8 | (ushort)(iVar6 << 0xb) | (ushort)(iVar7 << 5);
        } while (iVar10 < 8);
        iStack_50 = iStack_50 + iVar3;
      } while (iStack_50 < 8);
    } while ((8U >> uVar9 != 0) && (iVar11 = iVar11 + 1, iVar11 < 2));
  }
  return;
}

