//! 0x002D858C sub_main_002D858C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
extern "C" void sub_main_002D858C(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  short uVar2;
  int *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iStack_44;
  
  iStack_44 = 0;
  iVar9 = (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 3 + *(int *)(param_1 + 0x14);
  do {
    iVar7 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar7) break;
      iVar6 = 0;
      iVar8 = (iVar7 + iStack_44 * 8) * 8;
      iVar12 = (uint)(byte)(&data_0059F1C8)[iVar7 * 8] + iStack_44 * 0xc0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_44 * 8 + iVar6) break;
        iVar11 = param_1 + (iVar6 >> 1) + iStack_44 * 4 + iVar7 * 8;
        uVar13 = (uint)*(byte *)(param_1 + iVar8 + 0x400);
        uVar1 = (ushort)*(byte *)(iVar11 + 0x380);
        iVar8 = iVar8 + 1;
        iVar10 = uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
        uVar4 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        uVar2 = (ushort)*(byte *)(iVar11 + 0x3c0);
        *(char *)((uint)(byte)(&data_0059F1C8)[iVar6] + iVar12 + iVar9) = (char)uVar4;
        iVar10 = uVar13 + ((short)uVar1 * -0x2c0d + uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
        iVar11 = uVar13 + (uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
        uVar4 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        uVar5 = __usat(iVar11,8);
        UnsignedDoesSaturate(iVar11,8);
        *(char *)((uint)(byte)(&data_0059F1C8)[iVar6] + iVar9 + iVar12 + 1) = (char)uVar4;
        pbVar3 = &data_0059F1C8 + iVar6;
        iVar6 = iVar6 + 1;
        *(char *)((uint)*pbVar3 + iVar9 + iVar12 + 2) = (char)uVar5;
      } while (iVar6 < 8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    iStack_44 = iStack_44 + 1;
    if (1 < iStack_44) {
      return;
    }
  } while( true );
}

