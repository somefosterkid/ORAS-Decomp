//! 0x002D7A0C sub_main_002D7A0C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D7A0C(int param_1,int param_2,int param_3)
{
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
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_48;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar7;
  if ((param_2 >> uVar7) << uVar7 == param_2) {
    iVar11 = *(int *)(param_1 + 0x38);
    iVar8 = *(int *)(param_1 + 0x14);
    iVar10 = 0;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar10 * 8 + uStack_48) break;
        iVar15 = uStack_48 + iVar10 * 8;
        iVar9 = 0;
        iVar12 = iVar15 * 8;
        iVar15 = (iVar15 >> uVar7) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar9) break;
          iVar13 = param_1 + iVar9 + (uStack_48 >> 1) * 8 + iVar10 * 0x20;
          iVar9 = iVar9 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar13 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar13 + 0x3c0);
          uVar14 = (uint)*(byte *)(param_1 + iVar12 + 0x400);
          iVar13 = (int)(uVar14 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar4 = __usat(iVar13, 5);
          UnsignedDoesSaturate(iVar13,5);
          iVar13 = (int)(uVar14 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar5 = __usat(iVar13, 6);
          UnsignedDoesSaturate(iVar13,6);
          iVar13 = (int)(uVar14 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar6 = __usat(iVar13, 5);
          UnsignedDoesSaturate(iVar13,5);
          iVar13 = iVar15 * 2;
          iVar15 = iVar15 + 1;
          iVar12 = iVar12 + iVar3;
          *(ushort *)(iVar8 + (param_3 >> uVar7) * iVar11 * 2 + (param_2 >> uVar7) * 2 + iVar13) =
               (ushort)uVar6 | (ushort)(iVar4 << 0xb) | (ushort)(iVar5 << 5);
        } while (iVar9 < 8);
        uStack_48 = uStack_48 + iVar3;
      } while (uStack_48 < 8);
    } while ((8U >> uVar7 != 0) && (iVar10 = iVar10 + 1, iVar10 < 2));
  }
  return;
}

