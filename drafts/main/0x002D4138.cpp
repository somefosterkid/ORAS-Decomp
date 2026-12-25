//! 0x002D4138 sub_main_002D4138
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D4138(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10; u8 *iVar10_p;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_38;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x4d);
  iVar1 = 1 << uVar5;
  if (((param_3 >> uVar5) << uVar5 == param_3) && ((param_2 >> uVar5) << uVar5 == param_2)) {
    iStack_38 = 0;
    iVar11 = ((param_3 >> uVar5) * *(int *)(param_1 + 0x38) + (param_2 >> uVar5)) * 3 +
             *(int *)(param_1 + 0x14);
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_38) {
        return;
      }
      iVar6 = 0;
      iVar13 = iStack_38 << 3;
      iVar7 = (iStack_38 >> uVar5) * *(int *)(param_1 + 0x38);
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar6) break;
        iVar10_p = param_1 + iVar13;
        uVar9 = (uint)*(byte *)((u8 *)iVar10_p + 0x400);
        iVar8 = uVar9 + ((short)(ushort)*(byte *)((u8 *)iVar10_p + 0x380) * 0x7169 + -0x389480 >> 0xe);
        iVar12 = uVar9 + ((short)(ushort)*(byte *)((u8 *)iVar10_p + 0x3c0) * -0x5b69 +
                          (short)(ushort)*(byte *)((u8 *)iVar10_p + 0x380) * -0x2c0d + 0x43fb00 >> 0xf);
        iVar10 = uVar9 + ((short)(ushort)*(byte *)((u8 *)iVar10_p + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe);
        uVar2 = __usat(iVar8, 8);
        UnsignedDoesSaturate(iVar8,8);
        iVar8 = iVar7 * 3 + iVar11;
        uVar3 = __usat(iVar12, 8);
        UnsignedDoesSaturate(iVar12,8);
        uVar4 = __usat(iVar10, 8);
        UnsignedDoesSaturate(iVar10,8);
        *(char *)(iVar11 + iVar7 * 3) = (char)uVar2;
        iVar6 = iVar6 + iVar1;
        *(char *)(iVar8 + 1) = (char)uVar3;
        iVar7 = iVar7 + 1;
        iVar13 = iVar13 + iVar1;
        *(char *)(iVar8 + 2) = (char)uVar4;
      } while (iVar6 < 8);
      iStack_38 = iStack_38 + iVar1;
    } while (iStack_38 < 8);
  }
  return;
}

