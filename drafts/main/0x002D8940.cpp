//! 0x002D8940 sub_main_002D8940
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
extern "C" void sub_main_002D8940(int param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *pbVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_60;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  uVar2 = param_3 >> uVar7;
  uVar3 = param_2 >> uVar7;
  iVar1 = 1 << uVar7;
  if ((uVar2 << uVar7 == param_3) && (uVar3 << uVar7 == param_2)) {
    iStack_60 = 0;
    iVar13 = ((uVar2 & 0xfffffff8) * *(int *)(param_1 + 0x38) + (uVar3 & 0xfffffff8) * 8) * 3 +
             *(int *)(param_1 + 0x14);
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_60) {
        return;
      }
      iVar9 = 0;
      iVar12 = iStack_60 << 3;
      iVar8 = (uVar3 & 7) + ((iStack_60 >> uVar7) + (uVar2 & 7)) * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar9) break;
        iVar10 = param_1 + iVar12;
        bVar5 = *(byte *)(iVar10 + 0x3c0);
        uVar11 = (uint)*(byte *)(iVar10 + 0x400);
        iVar14 = uVar11 + ((short)(ushort)*(byte *)(iVar10 + 0x380) * 0x7169 + -0x389480 >> 0xe);
        iVar9 = iVar9 + iVar1;
        uVar6 = __usat(iVar14,8);
        UnsignedDoesSaturate(iVar14,8);
        iVar10 = uVar11 + ((short)(ushort)*(byte *)(iVar10 + 0x380) * -0x2c0d +
                           (short)(ushort)bVar5 * -0x5b69 + 0x43fb00 >> 0xf);
        *(char *)(iVar13 + (uint)(byte)(&data_0059F1C8)[iVar8]) = (char)uVar6;
        uVar6 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        iVar12 = iVar12 + iVar1;
        *(char *)((uint)(byte)(&data_0059F1C8)[iVar8] + iVar13 + 1) = (char)uVar6;
        pbVar4 = &data_0059F1C8 + iVar8;
        iVar8 = iVar8 + 1;
        iVar10 = uVar11 + ((short)(ushort)bVar5 * 0x59bb + -0x2cbd80 >> 0xe);
        uVar6 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        *(char *)((uint)*pbVar4 + iVar13 + 2) = (char)uVar6;
      } while (iVar9 < 8);
      iStack_60 = iStack_60 + iVar1;
    } while (iStack_60 < 8);
  }
  return;
}

