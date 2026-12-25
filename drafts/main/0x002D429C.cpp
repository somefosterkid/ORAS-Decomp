//! 0x002D429C sub_main_002D429C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D429C(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  undefined4 uVar3;
  undefined4 uVar3_c;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_38;
  
  uVar5 = (uint)*(byte *)(param_1_c + 0x4d);
  iVar1 = 1 << uVar5;
  if (((param_3 >> uVar5) << uVar5 == param_3) && ((param_2 >> uVar5) << uVar5 == param_2)) {
    iStack_38 = 0;
    iVar11 = ((param_3 >> uVar5) * *(int *)(param_1_c + 0x38) + (param_2 >> uVar5)) * 3 +
             *(int *)(param_1_c + 0x14);
    do {
      if ((int)(uint)*(ushort *)(param_1_c + 0x1a) <= param_3 + iStack_38) {
        return;
      }
      iVar6 = 0;
      iVar14 = iStack_38 << 3;
      iVar7 = (iStack_38 >> uVar5) * *(int *)(param_1_c + 0x38);
      do {
        if ((int)(uint)*(ushort *)(param_1_c + 0x18) <= param_2 + iVar6) break;
        iVar10 = param_1_c + iVar14;
        uVar8 = (uint)*(byte *)(iVar10 + 0x400);
        iVar12 = uVar8 + ((short)(ushort)*(byte *)(iVar10 + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe);
        iVar13 = uVar8 + ((short)(ushort)*(byte *)(iVar10 + 0x380) * -0x2c0d +
                          (short)(ushort)*(byte *)(iVar10 + 0x3c0) * -0x5b69 + 0x43fb00 >> 0xf);
        iVar9 = uVar8 + ((short)(ushort)*(byte *)(iVar10 + 0x380) * 0x7169 + -0x389480 >> 0xe);
        uVar2 = __usat(iVar12,8);
        UnsignedDoesSaturate(iVar12,8);
        uVar2_c = uVar2;
        iVar10 = iVar7 * 3 + iVar11;
        uVar3 = __usat(iVar13,8);
        uVar3_c = uVar3;
        UnsignedDoesSaturate(iVar13,8);
        uVar4 = __usat(iVar9,8);
        UnsignedDoesSaturate(iVar9,8);
        *(char *)(iVar11 + iVar7 * 3) = (char)uVar2_c;
        iVar6 = iVar6 + iVar1;
        *(char *)(iVar10 + 1) = (char)uVar3_c;
        iVar7 = iVar7 + 1;
        iVar14 = iVar14 + iVar1;
        *(char *)(iVar10 + 2) = (char)uVar4;
      } while (iVar6 < 8);
      iStack_38 = iStack_38 + iVar1;
    } while (iStack_38 < 8);
  }
  return;
}

