//! 0x002D9E64 sub_main_002D9E64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F208;
extern "C" void sub_main_002D9E64(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  ushort uVar1;
  ushort uVar2;
  int *pbVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iStack_88;
  int iStack_80;
  int iStack_7c;
  
  iStack_7c = 0;
  uVar9 = (uint)*(byte *)(param_1 + 0x4d);
  param_3 = 1 << uVar9;
  iVar10 = *(int *)(param_1 + 0x14) +
           ((param_3_c >> uVar9 & 0xfffffff8U) * *(int *)(param_1 + 0x38) +
           (param_2 >> uVar9 & 0xfffffff8U) * 8) * 4;
  do {
    iStack_80 = 0;
    do {
      iStack_88 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3_c + iStack_88 + iStack_7c * 8) break;
        iVar12 = 0;
        iVar13 = (iStack_88 + (iStack_80 + iStack_7c * 2) * 8) * 8;
        iVar11 = iStack_80 * (8U >> uVar9) +
                 (param_2 >> uVar9 & 7U) +
                 ((iStack_88 + iStack_7c * 8 >> uVar9) + (param_3_c >> uVar9 & 7U)) * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar12 + iStack_80 * 8) break;
          iVar15 = param_1 + (iVar12 >> 1) + iStack_80 * 4 + (iStack_88 >> 1) * 8 + iStack_7c * 0x20
          ;
          uVar16 = (uint)*(byte *)(param_1 + iVar13 + 0x400);
          uVar1 = (ushort)*(byte *)(iVar15 + 0x380);
          iVar14 = uVar16 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar6 = __usat(iVar14,8);
          UnsignedDoesSaturate(iVar14,8);
          bVar5 = *(byte *)(iVar15 + 0x3c0);
          *(undefined1 *)(iVar10 + (uint)(byte)(&data_0059F208)[iVar11]) = 0xff;
          uVar2 = (ushort)bVar5;
          iVar15 = uVar16 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar14 = uVar16 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          uVar7 = __usat(iVar14,8);
          UnsignedDoesSaturate(iVar14,8);
          uVar8 = __usat(iVar15,8);
          UnsignedDoesSaturate(iVar15,8);
          *(char *)((uint)(byte)(&data_0059F208)[iVar11] + iVar10 + 1) = (char)uVar6;
          iVar12 = iVar12 + param_3;
          iVar13 = iVar13 + param_3;
          *(char *)((uint)(byte)(&data_0059F208)[iVar11] + iVar10 + 2) = (char)uVar7;
          pbVar4 = &data_0059F208 + iVar11;
          iVar11 = iVar11 + 1;
          *(char *)((uint)*pbVar4 + iVar10 + 3) = (char)uVar8;
        } while (iVar12 < 8);
        iStack_88 = iStack_88 + param_3;
      } while (iStack_88 < 8);
      if (8U >> uVar9 == 0) {
        return;
      }
      iStack_80 = iStack_80 + 1;
    } while (iStack_80 < 2);
    iStack_7c = iStack_7c + 1;
    if (1 < iStack_7c) {
      return;
    }
  } while( true );
}

