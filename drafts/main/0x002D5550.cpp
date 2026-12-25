//! 0x002D5550 sub_main_002D5550
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D5550(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9; u8 *iVar9_p;
  int iVar10;
  int iVar11; u8 *iVar11_p;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_34 = 0;
  iVar10 = *(int *)(param_1 + 0x14) + (param_3 * *(int *)(param_1 + 0x38) + param_2) * 4;
  do {
    uStack_38 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_38) break;
      iVar6 = 0;
      iVar8 = (uStack_38 + uStack_34 * 8) * 8;
      iVar7 = *(int *)(param_1 + 0x38) * uStack_38 + uStack_34 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + uStack_34 * 8 + iVar6) break;
        iVar11_p = param_1 + iVar8;
        iVar9_p = param_1 + (iVar6 >> 1) + uStack_34 * 4 + uStack_38 * 8;
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 1;
        uVar1 = (ushort)*(byte *)((u8 *)iVar9_p + 0x380);
        uVar13 = (uint)*(byte *)((u8 *)iVar11_p + 0x400);
        uVar2 = (ushort)*(byte *)((u8 *)iVar9_p + 0x3c0);
        iVar9 = iVar10 + iVar7 * 4;
        iVar12 = uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
        iVar11 = uVar13 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
        iVar14 = uVar13 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
        *(undefined1 *)(iVar10 + iVar7 * 4) = 0xff;
        uVar3 = __usat(iVar12, 8);
        UnsignedDoesSaturate(iVar12,8);
        uVar4 = __usat(iVar11, 8);
        UnsignedDoesSaturate(iVar11,8);
        uVar5 = __usat(iVar14, 8);
        UnsignedDoesSaturate(iVar14,8);
        *(char *)(iVar9 + 1) = (char)uVar3;
        *(char *)(iVar9 + 2) = (char)uVar4;
        iVar7 = iVar7 + 1;
        *(char *)(iVar9 + 3) = (char)uVar5;
      } while (iVar6 < 8);
      uStack_38 = uStack_38 + 1;
    } while (uStack_38 < 8);
    uStack_34 = uStack_34 + 1;
    if (1 < uStack_34) {
      return;
    }
  } while( true );
}

