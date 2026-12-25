//@flags: O2
//! 0x002D76E8 sub_main_002D76E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D76E8(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar5_c;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar8 = *(int *)(param_1_c + 0x14);
  iVar10 = *(int *)(param_1_c + 0x38);
  uStack_44 = 0;
  do {
    iVar9 = 0;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1_c + 0x1a) <= param_3 + uStack_44 * 8 + uStack_48) break;
        iVar7 = 0;
        iVar12 = (uStack_48 + (iVar9 + uStack_44 * 2) * 8) * 8;
        iVar14 = (uStack_48 + uStack_44 * 8) * *(int *)(param_1_c + 0x38) + iVar9 * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1_c + 0x18) <= param_2 + iVar9 * 8 + iVar7) break;
          iVar3 = iVar7 >> 1;
          iVar7 = iVar7 + 1;
          iVar13 = param_1_c + iVar3 + iVar9 * 4 + (uStack_48 >> 1) * 8 + uStack_44 * 0x20;
          uVar11 = (uint)*(byte *)(param_1_c + iVar12 + 0x400);
          iVar3 = iVar14 * 2;
          uVar1 = (ushort)*(byte *)(iVar13 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar13 + 0x3c0);
          iVar13 = (int)(uVar11 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar4 = __usat(iVar13,5);
          UnsignedDoesSaturate(iVar13,5);
          iVar13 = (int)(uVar11 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar5 = __usat(iVar13,6);
          UnsignedDoesSaturate(iVar13,6);
          iVar13 = (int)(uVar11 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar6 = __usat(iVar13,5);
          UnsignedDoesSaturate(iVar13,5);
          iVar12 = iVar12 + 1;
          iVar14 = iVar14 + 1;
          *(ushort *)(iVar10 * param_3 * 2 + param_2 * 2 + iVar8 + iVar3) =
               (ushort)(iVar4 << 0xb) | (ushort)(iVar5_c << 5) | (ushort)uVar6;
        } while (iVar7 < 8);
        uStack_48 = uStack_48 + 1;
      } while (uStack_48 < 8);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    uStack_44 = uStack_44 + 1;
    if (1 < uStack_44) {
      return;
    }
  } while( true );
}

