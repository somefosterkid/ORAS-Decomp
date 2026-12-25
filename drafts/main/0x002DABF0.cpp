//! 0x002DABF0 sub_main_002DABF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_005B03B8;
extern "C" void sub_main_002DABF0(int param_1, int param_2, int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_58;
  int iStack_54;
  
  iVar11 = *(int *)(param_1 + 0x38);
  iVar15 = *(int *)(param_1 + 0x14);
  iStack_54 = 0;
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar7;
  do {
    iVar9 = 0;
    do {
      iStack_58 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_58 + iStack_54 * 8) break;
        iVar16 = (iStack_58 + (iVar9 + iStack_54 * 2) * 8) * 8;
        iVar8 = 0;
        iVar10 = iVar9 * (8U >> uVar7) +
                 (param_2 >> uVar7 & 7U) +
                 ((iStack_58 + iStack_54 * 8 >> uVar7) + (param_3 >> uVar7 & 7U)) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar8 + iVar9 * 8) break;
          iVar12 = iVar8 >> 1;
          iVar14 = param_1 + iVar16;
          iVar8 = iVar8 + iVar3;
          iVar12 = param_1 + iVar12 + iVar9 * 4 + (iStack_58 >> 1) * 8 + iStack_54 * 0x20;
          iVar16 = iVar16 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar12 + 0x380);
          uVar13 = (uint)*(byte *)(iVar14 + 0x400);
          uVar2 = (ushort)*(byte *)(iVar12 + 0x3c0);
          pbVar4 = (byte *)(data_005B03B8 + iVar10);
          iVar12 = (int)(uVar13 + ((int)(short)uVar2 * (int)(short)((int)0xE59D2030) + -0x2cbd80 >> 0xe)
                        ) >> 3;
          iVar14 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar12 = (int)(uVar13 + ((int)(short)uVar1 * (int)(short)((int)0xE59D302C) +
                                   (int)(short)uVar2 * (int)(short)((int)0xE58D1014) + 0x43fb00 >> 0xf))
                   >> 2;
          iVar5 = __usat(iVar12,6);
          UnsignedDoesSaturate(iVar12,6);
          iVar12 = (int)(uVar13 + ((int)(short)uVar1 * (int)(short)((int)0xE1A02152) + -0x389480 >> 0xe)
                        ) >> 3;
          uVar6 = __usat(iVar12,5);
          UnsignedDoesSaturate(iVar12,5);
          iVar10 = iVar10 + 1;
          *(ushort *)
           ((param_3 >> uVar7 & 0xfffffff8U) * iVar11 * 2 + (param_2 >> uVar7 & 0xfffffff8U) * 0x10
            + iVar15 + (uint)*pbVar4 * 2) =
               (ushort)uVar6 | (ushort)(iVar14 << 0xb) | (ushort)(iVar5 << 5);
        } while (iVar8 < 8);
        iStack_58 = iStack_58 + iVar3;
      } while (iStack_58 < 8);
      if (8U >> uVar7 == 0) {
        return;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    iStack_54 = iStack_54 + 1;
    if (1 < iStack_54) {
      return;
    }
  } while( true );
}

