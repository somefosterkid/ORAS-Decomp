//! 0x002D7584 sub_main_002D7584
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D7584(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_38;
  
  iVar7 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(param_1 + 0x38);
  uStack_38 = 0;
  do {
    iVar6 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar6) break;
      iVar8 = 0;
      iVar11 = (iVar6 + uStack_38 * 8) * 8;
      iVar13 = *(int *)(param_1 + 0x38) * iVar6 + uStack_38 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar8 + uStack_38 * 8) break;
        iVar12 = param_1 + (iVar8 >> 1) + uStack_38 * 4 + iVar6 * 8;
        uVar1 = (ushort)*(byte *)(iVar12 + 0x380);
        uVar2 = (ushort)*(byte *)(iVar12 + 0x3c0);
        uVar10 = (uint)*(byte *)(param_1 + iVar11 + 0x400);
        iVar12 = (int)(uVar10 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
        iVar3 = __usat(iVar12,5);
        UnsignedDoesSaturate(iVar12,5);
        iVar12 = (int)(uVar10 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf))
                 >> 2;
        iVar4 = __usat(iVar12,6);
        UnsignedDoesSaturate(iVar12,6);
        iVar12 = (int)(uVar10 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
        uVar5 = __usat(iVar12,5);
        UnsignedDoesSaturate(iVar12,5);
        iVar12 = iVar13 * 2;
        iVar8 = iVar8 + 1;
        iVar11 = iVar11 + 1;
        iVar13 = iVar13 + 1;
        *(ushort *)(iVar9 * param_3 * 2 + param_2 * 2 + iVar7 + iVar12) =
             (ushort)(iVar3 << 0xb) | (ushort)(iVar4 << 5) | (ushort)uVar5;
      } while (iVar8 < 8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 8);
    uStack_38 = uStack_38 + 1;
    if (1 < uStack_38) {
      return;
    }
  } while( true );
}

