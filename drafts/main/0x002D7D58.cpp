//@flags: O2
//! 0x002D7D58 sub_main_002D7D58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D7D58(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iStack_50;
  int iStack_4c;
  
  iVar9 = *(int *)(param_1 + 0x14);
  iVar11 = *(int *)(param_1 + 0x38);
  iStack_4c = 0;
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar6;
  do {
    iVar8 = 0;
    do {
      iStack_50 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= iStack_50 + param_3 + iStack_4c * 8) break;
        iVar7 = 0;
        iVar15 = (iStack_50 + (iVar8 + iStack_4c * 2) * 8) * 8;
        iVar10 = iVar8 * (8U >> uVar6) +
                 (iStack_50 + iStack_4c * 8 >> uVar6) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7 + iVar8 * 8) break;
          iVar12 = iVar7 >> 1;
          iVar14 = param_1 + iVar15;
          iVar12 = param_1 + iVar12 + iVar8 * 4 + (iStack_50 >> 1) * 8 + iStack_4c * 0x20;
          iVar7 = iVar7 + iVar3;
          iVar15 = iVar15 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar12 + 0x380);
          uVar13 = (uint)*(byte *)(iVar14 + 0x400);
          uVar2 = (ushort)*(byte *)(iVar12 + 0x3c0);
          iVar12 = (int)(uVar13 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar14 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar12 = (int)(uVar13 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar4 = __usat(iVar12,6);
          UnsignedDoesSaturate(iVar12,6);
          iVar12 = (int)(uVar13 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar5 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar12 = iVar10 * 2;
          iVar10 = iVar10 + 1;
          *(ushort *)((param_3 >> uVar6) * iVar11 * 2 + (param_2 >> uVar6) * 2 + iVar9 + iVar12) =
               (ushort)uVar5 | (ushort)(iVar14 << 0xb) | (ushort)(iVar4 << 5);
        } while (iVar7 < 8);
        iStack_50 = iStack_50 + iVar3;
      } while (iStack_50 < 8);
      if (8U >> uVar6 == 0) {
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    iStack_4c = iStack_4c + 1;
    if (1 < iStack_4c) {
      return;
    }
  } while( true );
}

