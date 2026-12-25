//! 0x002D4400 sub_main_002D4400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002D4400(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_44;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar6;
  if ((param_2 >> uVar6) << uVar6 == param_2) {
    iVar15 = 0;
    iVar11 = ((param_3 >> uVar6) * *(int *)(param_1 + 0x38) + (param_2 >> uVar6)) * 3 +
             *(int *)(param_1 + 0x14);
    do {
      uStack_44 = 0;
      do {
        if ((s32)((int)(uint)*(ushort *)(param_1 + 0x1a)) <= (s32)(param_3 + uStack_44 + iVar15 * 8)) break;
        iVar8 = uStack_44 + iVar15 * 8;
        iVar7 = 0;
        iVar14 = iVar8 * 8;
        iVar8 = (iVar8 >> uVar6) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7) break;
          iVar9 = iVar7 + (uStack_44 >> 1) * 8 + iVar15 * 0x20 + param_1;
          iVar7 = iVar7 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar9 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar9 + 0x3c0);
          uVar10 = (uint)*(byte *)(param_1 + iVar14 + 0x400);
          iVar9 = uVar10 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar4 = __usat(iVar9,8);
          UnsignedDoesSaturate(iVar9,8);
          iVar13 = iVar8 * 3 + iVar11;
          *(byte *)(iVar11 + iVar8 * 3) = (char)uVar4;
          iVar12 = uVar10 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar9 = uVar10 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          uVar4 = __usat(iVar12,8);
          UnsignedDoesSaturate(iVar12,8);
          uVar5 = __usat(iVar9,8);
          UnsignedDoesSaturate(iVar9,8);
          *(char *)(iVar13 + 1) = (char)uVar4;
          iVar8 = iVar8 + 1;
          iVar14 = iVar14 + iVar3;
          *(char *)(iVar13 + 2) = (char)uVar5;
        } while (iVar7 < 8);
        uStack_44 = uStack_44 + iVar3;
      } while (uStack_44 < 8);
    } while ((8U >> uVar6 != 0) && (iVar15 = iVar15 + 1, iVar15 < 2));
  }
  return;
}

