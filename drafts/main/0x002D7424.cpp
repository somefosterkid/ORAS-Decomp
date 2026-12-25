//! 0x002D7424 sub_main_002D7424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D7424(int param_1,int param_2,int param_3)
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
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_40;
  
  iVar7 = 0;
  iVar8 = *(int *)(param_1 + 0x38);
  iVar10 = *(int *)(param_1 + 0x14);
  do {
    uStack_40 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar7 * 8 + uStack_40) break;
      iVar11 = uStack_40 + iVar7 * 8;
      iVar6 = 0;
      iVar9 = iVar11 * 8;
      iVar11 = iVar11 * *(int *)(param_1 + 0x38);
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar6) break;
        iVar12 = iVar6 + (uStack_40 >> 1) * 8 + iVar7 * 0x20 + param_1;
        uVar1 = (ushort)*(byte *)(iVar12 + 0x3c0);
        uVar2 = (ushort)*(byte *)(iVar12 + 0x380);
        uVar13 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
        iVar12 = (int)(uVar13 + ((short)uVar1 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
        iVar3 = __usat(iVar12,5);
        UnsignedDoesSaturate(iVar12,5);
        iVar12 = (int)(uVar13 + ((short)uVar2 * -0x2c0d + (short)uVar1 * -0x5b69 + 0x43fb00 >> 0xf))
                 >> 2;
        iVar4 = __usat(iVar12,6);
        UnsignedDoesSaturate(iVar12,6);
        iVar12 = (int)(uVar13 + ((short)uVar2 * 0x7169 + -0x389480 >> 0xe)) >> 3;
        uVar5 = __usat(iVar12,5);
        UnsignedDoesSaturate(iVar12,5);
        iVar12 = iVar11 * 2;
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 1;
        *(ushort *)(iVar8 * param_3 * 2 + param_2 * 2 + iVar10 + iVar12) =
             (ushort)(iVar3 << 0xb) | (ushort)(iVar4 << 5) | (ushort)uVar5;
      } while (iVar6 < 8);
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < 8);
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      return;
    }
  } while( true );
}

