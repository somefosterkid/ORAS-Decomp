//@flags: fpreg
//! 0x002D37E0 sub_main_002D37E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D37E0(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_3c = 0;
  iVar11 = *(int *)(param_1 + 0x14) + (param_3 * *(int *)(param_1 + 0x14) + param_2) * 3;
  do {
    uStack_40 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_40 + uStack_3c * 8) break;
      iVar14 = uStack_40 + uStack_3c * 8;
      iVar7 = 0;
      iVar8 = iVar14 * *(int *)(param_1 + 0x14);
      iVar14 = iVar14 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7) break;
        iVar12 = param_1 + iVar14;
        iVar6 = iVar8 * 3;
        iVar9 = param_1 + iVar7 + (uStack_40 >> 1) * 8 + uStack_3c * 0x20;
        iVar7 = iVar7 + 1;
        iVar14 = iVar14 + 1;
        uVar1 = (ushort)*(byte *)(iVar9 + 0x380);
        uVar2 = (ushort)*(byte *)(iVar9 + 0x3c0);
        iVar8 = iVar8 + 1;
        uVar10 = (uint)*(byte *)(iVar12 + 0x400);
        iVar9 = uVar10 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
        iVar12 = uVar10 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
        iVar13 = uVar10 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
        uVar3 = __usat(iVar9,8);
        UnsignedDoesSaturate(iVar9,8);
        iVar9 = iVar6 + iVar11;
        uVar4 = __usat(iVar12,8);
        UnsignedDoesSaturate(iVar12,8);
        uVar5 = __usat(iVar13,8);
        UnsignedDoesSaturate(iVar13,8);
        *(char *)(iVar11 + iVar6) = (char)uVar3;
        *(char *)(iVar9 + 1) = (char)uVar4;
        *(char *)(iVar9 + 2) = (char)uVar5;
      } while (iVar7 < 8);
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < 8);
    uStack_3c = uStack_3c + 1;
    if (1 < uStack_3c) {
      return;
    }
  } while( true );
}

