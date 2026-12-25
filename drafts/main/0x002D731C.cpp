//! 0x002D731C sub_main_002D731C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D731C(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u8 *iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x38);
  iVar11 = *(int *)(param_1 + 0x14);
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar6) {
      return;
    }
    iVar5 = 0;
    iVar8 = iVar6 << 3;
    iVar12 = *(int *)(param_1 + 0x38) * iVar6;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar5) break;
      iVar9 = param_1 + iVar8;
      uVar10 = (uint)*(byte *)(iVar9 + 0x400);
      iVar1 = (int)(uVar10 + ((short)(ushort)*(byte *)(iVar9 + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe))
              >> 3;
      iVar2 = __usat(iVar1,5);
      UnsignedDoesSaturate(iVar1,5);
      iVar1 = (int)(uVar10 + ((short)(ushort)*(byte *)(iVar9 + 0x3c0) * -0x5b69 +
                              (short)(ushort)*(byte *)(iVar9 + 0x380) * -0x2c0d + 0x43fb00 >> 0xf))
              >> 2;
      iVar3 = __usat(iVar1,6);
      UnsignedDoesSaturate(iVar1,6);
      iVar1 = (int)(uVar10 + ((short)(ushort)*(byte *)(iVar9 + 0x380) * 0x7169 + -0x389480 >> 0xe))
              >> 3;
      uVar4 = __usat(iVar1,5);
      UnsignedDoesSaturate(iVar1,5);
      iVar1 = iVar12 * 2;
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 1;
      iVar12 = iVar12 + 1;
      *(ushort *)(iVar7 * param_3 * 2 + param_2 * 2 + iVar11 + iVar1) =
           (ushort)(iVar2 << 0xb) | (ushort)(iVar3 << 5) | (ushort)uVar4;
    } while (iVar5 < 8);
    iVar6 = iVar6 + 1;
    if (7 < iVar6) {
      return;
    }
  } while( true );
}

