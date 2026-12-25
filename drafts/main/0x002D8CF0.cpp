//@flags: O2
//! 0x002D8CF0 sub_main_002D8CF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
extern "C" void sub_main_002D8CF0(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *pbVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_74;
  int iStack_6c;
  
  uVar9 = (uint)*(byte *)(param_1 + 0x4d);
  uVar4 = param_3 >> uVar9;
  iVar3 = 1 << uVar9;
  if (uVar4 << uVar9 == param_3) {
    iStack_6c = 0;
    iVar10 = ((uVar4 & 0xfffffff8) * *(int *)(param_1 + 0x38) + (param_2 >> uVar9 & 0xfffffff8U) * 8
             ) * 3 + *(int *)(param_1 + 0x14);
    do {
      iStack_74 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_74) break;
        iVar11 = 0;
        iVar16 = (iStack_74 + iStack_6c * 8) * 8;
        iVar12 = iStack_6c * (8U >> uVar9) +
                 (param_2 >> uVar9 & 7U) + ((iStack_74 >> uVar9) + (uVar4 & 7)) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar11 + iStack_6c * 8) break;
          iVar15 = iVar11 >> 1;
          uVar13 = (uint)*(byte *)(param_1 + iVar16 + 0x400);
          iVar11 = iVar11 + iVar3;
          iVar15 = param_1 + iVar15 + iStack_6c * 4 + iStack_74 * 8;
          iVar16 = iVar16 + iVar3;
          bVar6 = *(byte *)(iVar15 + 0x3c0);
          uVar1 = (ushort)*(byte *)(iVar15 + 0x380);
          iVar15 = uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar7 = __usat(iVar15,8);
          UnsignedDoesSaturate(iVar15,8);
          *(char *)(iVar10 + (uint)(byte)(&data_0059F1C8)[iVar12]) = (char)uVar7;
          uVar2 = (ushort)bVar6;
          iVar14 = uVar13 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar15 = uVar13 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          uVar7 = __usat(iVar14,8);
          UnsignedDoesSaturate(iVar14,8);
          uVar8 = __usat(iVar15,8);
          UnsignedDoesSaturate(iVar15,8);
          *(char *)((uint)(byte)(&data_0059F1C8)[iVar12] + iVar10 + 1) = (char)uVar7;
          pbVar5 = &data_0059F1C8 + iVar12;
          iVar12 = iVar12 + 1;
          *(char *)((uint)*pbVar5 + iVar10 + 2) = (char)uVar8;
        } while (iVar11 < 8);
        iStack_74 = iStack_74 + iVar3;
      } while (iStack_74 < 8);
    } while ((8U >> uVar9 != 0) && (iStack_6c = iStack_6c + 1, iStack_6c < 2));
  }
  return;
}

