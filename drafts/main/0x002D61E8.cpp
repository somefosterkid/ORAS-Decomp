//! 0x002D61E8 sub_main_002D61E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D61E8(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar7 = (uint)*(byte *)(param_1_c + 0x4d);
  iVar3 = 1 << uVar7;
  if ((param_2 >> uVar7) << uVar7 == param_2) {
    uStack_44 = 0;
    iVar11 = *(int *)(param_1_c + 0x14) +
             ((param_3 >> uVar7) * *(int *)(param_1_c + 0x38) + (param_2 >> uVar7)) * 4;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1_c + 0x1a) <= param_3 + uStack_48 + uStack_44 * 8) break;
        iVar8 = uStack_48 + uStack_44 * 8;
        iVar10 = iVar8 * 8;
        iVar9 = (iVar8 >> uVar7) * *(int *)(param_1_c + 0x38);
        iVar8 = 0;
        do {
          if ((int)(uint)*(ushort *)(param_1_c + 0x18) <= param_2 + iVar8) break;
          iVar12 = iVar8 + (uStack_48 >> 1) * 8;
          iVar8 = iVar8 + iVar3;
          iVar12 = iVar12 + param_1_c + uStack_44 * 0x20;
          uVar1 = (ushort)*(byte *)(iVar12 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar12 + 0x3c0);
          uVar15 = (uint)*(byte *)(param_1_c + iVar10 + 0x400);
          iVar13 = uVar15 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar14 = uVar15 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          iVar12 = iVar11 + iVar9 * 4;
          iVar16 = uVar15 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          *(undefined1 *)(iVar11 + iVar9 * 4) = 0xff;
          uVar4 = __usat(iVar13,8);
          UnsignedDoesSaturate(iVar13,8);
          uVar5 = __usat(iVar14,8);
          UnsignedDoesSaturate(iVar14,8);
          uVar6 = __usat(iVar16,8);
          UnsignedDoesSaturate(iVar16,8);
          *(char *)(iVar12 + 1) = (char)uVar4;
          *(char *)(iVar12 + 2) = (char)uVar5;
          iVar10 = iVar10 + iVar3;
          iVar9 = iVar9 + 1;
          *(char *)(iVar12 + 3) = (char)uVar6;
        } while (iVar8 < 8);
        uStack_48 = uStack_48 + iVar3;
      } while (uStack_48 < 8);
    } while ((8U >> uVar7 != 0) && (uStack_44 = uStack_44 + 1, uStack_44 < 2));
  }
  return;
}

