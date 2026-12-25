//! 0x002D3DA8 sub_main_002D3DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D3DA8(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar4_c;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_44 = 0;
  iVar11 = *(int *)(param_1 + 0x14) + (param_3 * *(int *)(param_1 + 0x38) + param_2) * 3;
  do {
    uStack_40 = 0;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_44 * 8 + uStack_48) break;
        iVar6 = 0;
        iVar13 = (uStack_48 + (uStack_40 + uStack_44 * 2) * 8) * 8;
        iVar8 = (uStack_48 + uStack_44 * 8) * *(int *)(param_1 + 0x38) + uStack_40 * 8;
        do {
          if ((s32)((int)(uint)*(ushort *)(param_1 + 0x18)) <= (s32)(param_2 + uStack_40 * 8 + iVar6)) break;
          iVar10 = iVar6 >> 1;
          iVar5 = iVar8 * 3;
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 1;
          iVar10 = param_1 + iVar10 + uStack_40 * 4 + (uStack_48 >> 1) * 8 + uStack_44 * 0x20;
          uVar7 = (uint)*(byte *)(param_1 + iVar13 + 0x400);
          iVar13 = iVar13 + 1;
          uVar1 = (ushort)*(byte *)(iVar10 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar10 + 0x3c0);
          iVar9 = uVar7 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar12 = uVar7 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar10 = uVar7 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          uVar3 = __usat(iVar9,8);
          UnsignedDoesSaturate(iVar9,8);
          iVar9 = iVar5 + iVar11;
          uVar4 = __usat(iVar12,8);
          uVar4_c = uVar4;
          UnsignedDoesSaturate(iVar12,8);
          *(char *)(iVar11 + iVar5) = (char)uVar3;
          uVar3 = __usat(iVar10,8);
          UnsignedDoesSaturate(iVar10,8);
          *(char *)(iVar9 + 1) = (char)uVar4_c;
          *(char *)(iVar9 + 2) = (char)uVar3;
        } while (iVar6 < 8);
        uStack_48 = uStack_48 + 1;
      } while (uStack_48 < 8);
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < 2);
    uStack_44 = uStack_44 + 1;
    if (1 < uStack_44) {
      return;
    }
  } while( true );
}

