//! 0x002D3F70 sub_main_002D3F70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D3F70(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_44 = 0;
  iVar12 = *(int *)(param_1_c + 0x14) + (param_3 * *(int *)(param_1_c + 0x38) + param_2) * 3;
  do {
    uStack_40 = 0;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1_c + 0x1a) <= param_3 + uStack_44 * 8 + uStack_48) break;
        iVar7 = 0;
        iVar15 = (uStack_48 + (uStack_40 + uStack_44 * 2) * 8) * 8;
        iVar9 = (uStack_48 + uStack_44 * 8) * *(int *)(param_1_c + 0x38) + uStack_40 * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1_c + 0x18) <= param_2 + uStack_40 * 8 + iVar7) break;
          iVar11 = iVar7 >> 1;
          iVar6 = iVar9 * 3;
          iVar7 = iVar7 + 1;
          iVar9 = iVar9 + 1;
          iVar11 = param_1_c + iVar11 + uStack_40 * 4 + (uStack_48 >> 1) * 8 + uStack_44 * 0x20;
          uVar8 = (uint)*(byte *)(param_1_c + iVar15 + 0x400);
          iVar15 = iVar15 + 1;
          uVar1 = (ushort)*(byte *)(iVar11 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar11 + 0x3c0);
          iVar14 = uVar8 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar13 = uVar8 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar11 = uVar8 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar10 = iVar6 + iVar12;
          uVar3 = __usat(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          uVar4 = __usat(iVar13,8);
          UnsignedDoesSaturate(iVar13,8);
          uVar5 = __usat(iVar14,8);
          UnsignedDoesSaturate(iVar14,8);
          *(char *)(iVar12 + iVar6) = (char)uVar3;
          *(char *)(iVar10 + 1) = (char)uVar4;
          *(char *)(iVar10 + 2) = (char)uVar5;
        } while (iVar7 < 8);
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

