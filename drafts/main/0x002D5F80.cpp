//! 0x002D5F80 sub_main_002D5F80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern "C" void sub_main_002D5F80(int param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_3c;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x4d);
  iVar1 = 1 << uVar4;
  if (((param_3 >> uVar4) << uVar4 == param_3) && ((param_2 >> uVar4) << uVar4 == param_2)) {
    iStack_3c = 0;
    iVar5 = *(int *)(param_1 + 0x14) +
            ((param_3 >> uVar4) * *(int *)(param_1 + 0x38) + (param_2 >> uVar4)) * 4;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_3c) {
        return;
      }
      iVar6 = 0;
      iVar12 = iStack_3c << 3;
      iVar7 = (iStack_3c >> uVar4) * *(int *)(param_1 + 0x38);
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar6) break;
        iVar9 = param_1 + iVar12;
        uVar8 = (uint)*(byte *)(iVar9 + 0x400);
        iVar10 = uVar8 + ((int)(short)(ushort)*(byte *)(iVar9 + 0x380) * (int)(short)((int)0xFFFFD3F3) +
                          (int)(short)(ushort)*(byte *)(iVar9 + 0x3c0) * (int)(short)((int)0xA497) +
                          0x43fb00 >> 0xf);
        iVar11 = uVar8 + ((int)(short)(ushort)*(byte *)(iVar9 + 0x3c0) * (int)(short)((int)0x59BB) +
                          -0x2cbd80 >> 0xe);
        iVar9 = uVar8 + ((int)(short)(ushort)*(byte *)(iVar9 + 0x380) * (int)(short)((int)0x7169) +
                         -0x389480 >> 0xe);
        uVar2 = __usat(iVar11,8);
        UnsignedDoesSaturate(iVar11,8);
        uVar3 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        *(char *)(iVar5 + iVar7 * 4) = (char)uVar2;
        iVar10 = iVar5 + iVar7 * 4;
        uVar2 = __usat(iVar9,8);
        UnsignedDoesSaturate(iVar9,8);
        *(char *)(iVar10 + 1) = (char)uVar3;
        iVar6 = iVar6 + iVar1;
        *(char *)(iVar10 + 2) = (char)uVar2;
        iVar7 = iVar7 + 1;
        iVar12 = iVar12 + iVar1;
        *(undefined1 *)(iVar10 + 3) = 0xff;
      } while (iVar6 < 8);
      iStack_3c = iStack_3c + iVar1;
    } while (iStack_3c < 8);
  }
  return;
}

