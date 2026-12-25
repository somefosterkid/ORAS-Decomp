//@flags: fpreg
//! 0x002D7BAC sub_main_002D7BAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D7BAC(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_40;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar7;
  if ((param_3_c >> uVar7) << uVar7 == param_3_c) {
    iVar14 = *(int *)(param_1 + 0x38);
    iVar11 = *(int *)(param_1 + 0x14);
    uStack_40 = 0;
    do {
      iVar8 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3_c + iVar8) break;
        iVar10 = uStack_40 * (8U >> uVar7) + (iVar8 >> uVar7) * *(int *)(param_1 + 0x38);
        iVar9 = 0;
        iVar15 = (iVar8 + uStack_40 * 8) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar9 + uStack_40 * 8) break;
          iVar12 = param_1 + (iVar9 >> 1) + uStack_40 * 4 + iVar8 * 8;
          uVar1 = (ushort)*(byte *)(iVar12 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar12 + 0x3c0);
          uVar13 = (uint)*(byte *)(param_1 + iVar15 + 0x400);
          iVar12 = (int)(uVar13 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar4 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar12 = (int)(uVar13 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar5 = __usat(iVar12,6);
          UnsignedDoesSaturate(iVar12,6);
          iVar12 = (int)(uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar6 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar12 = iVar10 * 2;
          iVar9 = iVar9 + iVar3;
          iVar10 = iVar10 + 1;
          iVar15 = iVar15 + iVar3;
          *(ushort *)((param_3_c >> uVar7) * iVar14 * 2 + (param_2 >> uVar7) * 2 + iVar11 + iVar12) =
               (ushort)uVar6 | (ushort)(iVar4 << 0xb) | (ushort)(iVar5 << 5);
        } while (iVar9 < 8);
        iVar8 = iVar8 + iVar3;
      } while (iVar8 < 8);
    } while ((8U >> uVar7 != 0) && (uStack_40 = uStack_40 + 1, uStack_40 < 2));
  }
  return;
}

