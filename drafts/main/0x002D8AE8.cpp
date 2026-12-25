//@flags: O2
//! 0x002D8AE8 sub_main_002D8AE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
extern "C" void sub_main_002D8AE8(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iStack_74;
  int iStack_68;
  
  uVar8 = (uint)*(byte *)(param_1 + 0x4d);
  uVar4 = param_2 >> uVar8;
  iVar3 = 1 << uVar8;
  if (uVar4 << uVar8 == param_2) {
    iVar9 = ((param_3_c >> uVar8 & 0xfffffff8U) * *(int *)(param_1 + 0x38) + (uVar4 & 0xfffffff8) * 8)
            * 3 + *(int *)(param_1 + 0x14);
    iStack_68 = 0;
    do {
      iStack_74 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3_c + iStack_74 + iStack_68 * 8) break;
        iVar11 = iStack_74 + iStack_68 * 8;
        iVar12 = iVar11 * 8;
        iVar10 = 0;
        iVar11 = (uVar4 & 7) + ((iVar11 >> uVar8) + (param_3_c >> uVar8 & 7U)) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar10) break;
          iVar13 = iVar10 + (iStack_74 >> 1) * 8;
          iVar10 = iVar10 + iVar3;
          iVar13 = param_1 + iVar13 + iStack_68 * 0x20;
          uVar14 = (uint)*(byte *)(param_1 + iVar12 + 0x400);
          iVar12 = iVar12 + iVar3;
          uVar1 = (ushort)*(byte *)(iVar13 + 0x380);
          uVar2 = (ushort)*(byte *)(iVar13 + 0x3c0);
          iVar15 = uVar14 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar16 = uVar14 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar13 = uVar14 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          uVar6 = __usat(iVar15,8);
          UnsignedDoesSaturate(iVar15,8);
          uVar7 = __usat(iVar13,8);
          UnsignedDoesSaturate(iVar13,8);
          *(char *)(iVar9 + (uint)(byte)(&data_0059F1C8)[iVar11]) = (char)uVar6;
          uVar6 = __usat(iVar16,8);
          UnsignedDoesSaturate(iVar16,8);
          *(char *)((uint)(byte)(&data_0059F1C8)[iVar11] + iVar9 + 1) = (char)uVar7;
          pbVar5 = &data_0059F1C8 + iVar11;
          iVar11 = iVar11 + 1;
          *(char *)((uint)*pbVar5 + iVar9 + 2) = (char)uVar6;
        } while (iVar10 < 8);
        iStack_74 = iStack_74 + iVar3;
      } while (iStack_74 < 8);
    } while ((8U >> uVar8 != 0) && (iStack_68 = iStack_68 + 1, iStack_68 < 2));
  }
  return;
}

