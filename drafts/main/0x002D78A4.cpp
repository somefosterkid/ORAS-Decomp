//@flags: fpreg
//! 0x002D78A4 sub_main_002D78A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D78A4(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  u8 *iVar11;
  uint uVar12;
  int iVar13;
  int iStack_38;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar1 = 1 << uVar6;
  if (((param_3 >> uVar6) << uVar6 == param_3) && ((param_2 >> uVar6) << uVar6 == param_2)) {
    iVar10 = *(int *)(param_1 + 0x38);
    iVar9 = *(int *)(param_1 + 0x14);
    iStack_38 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_38) {
        return;
      }
      iVar7 = 0;
      iVar13 = iStack_38 << 3;
      iVar8 = (iStack_38 >> uVar6) * *(int *)(param_1 + 0x38);
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7) break;
        iVar11 = param_1 + iVar13;
        uVar12 = (uint)*(byte *)(iVar11 + 0x400);
        iVar2 = (int)(uVar12 + ((short)(ushort)*(byte *)(iVar11 + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe
                               )) >> 3;
        iVar3 = __usat(iVar2,5);
        UnsignedDoesSaturate(iVar2,5);
        iVar2 = (int)(uVar12 + ((short)(ushort)*(byte *)(iVar11 + 0x3c0) * -0x5b69 +
                                (short)(ushort)*(byte *)(iVar11 + 0x380) * -0x2c0d + 0x43fb00 >> 0xf
                               )) >> 2;
        iVar4 = __usat(iVar2,6);
        UnsignedDoesSaturate(iVar2,6);
        iVar2 = (int)(uVar12 + ((short)(ushort)*(byte *)(iVar11 + 0x380) * 0x7169 + -0x389480 >> 0xe
                               )) >> 3;
        uVar5 = __usat(iVar2,5);
        UnsignedDoesSaturate(iVar2,5);
        iVar2 = iVar8 * 2;
        iVar7 = iVar7 + iVar1;
        iVar8 = iVar8 + 1;
        iVar13 = iVar13 + iVar1;
        *(ushort *)((param_3 >> uVar6) * iVar10 * 2 + (param_2 >> uVar6) * 2 + iVar9 + iVar2) =
             (ushort)uVar5 | (ushort)(iVar3 << 0xb) | (ushort)(iVar4 << 5);
      } while (iVar7 < 8);
      iStack_38 = iStack_38 + iVar1;
    } while (iStack_38 < 8);
  }
  return;
}

