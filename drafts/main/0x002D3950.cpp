//! 0x002D3950 sub_main_002D3950
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern "C" void sub_main_002D3950(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  int param_2_c = param_2;
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_3c = 0;
  iVar10 = *(int *)(param_1 + 0x14) + (param_3_c * *(int *)(param_1 + 0x38) + param_2_c) * 3;
  do {
    uStack_40 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3_c + uStack_40 + uStack_3c * 8) break;
      iVar13 = uStack_40 + uStack_3c * 8;
      iVar6 = 0;
      iVar7 = iVar13 * *(int *)(param_1 + 0x38);
      iVar13 = iVar13 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2_c + iVar6) break;
        iVar11 = param_1 + iVar13;
        iVar8 = param_1 + iVar6 + (uStack_40 >> 1) * 8 + uStack_3c * 0x20;
        iVar6 = iVar6 + 1;
        iVar13 = iVar13 + 1;
        uVar1 = (ushort)*(byte *)(iVar8 + 0x380);
        uVar2 = (ushort)*(byte *)(iVar8 + 0x3c0);
        uVar9 = (uint)*(byte *)(iVar11 + 0x400);
        iVar8 = uVar9 + ((int)(short)uVar2 * (int)(short)((int)0xE5D85400) + -0x2cbd80 >> 0xe);
        iVar12 = uVar9 + ((int)(short)uVar1 * (int)(short)((int)0xE2444D52) + -0x389480 >> 0xe);
        iVar11 = uVar9 + ((int)(short)uVar1 * (int)(short)((int)0xE089900A) +
                          (int)(short)uVar2 * (int)(short)((int)0xE16A0E85) + 0x43fb00 >> 0xf);
        uVar3 = __usat(iVar8,8);
        UnsignedDoesSaturate(iVar8,8);
        iVar8 = iVar7 * 3 + iVar10;
        uVar4 = __usat(iVar11,8);
        UnsignedDoesSaturate(iVar11,8);
        uVar5 = __usat(iVar12,8);
        UnsignedDoesSaturate(iVar12,8);
        *(char *)(iVar10 + iVar7 * 3) = (char)uVar3;
        *(char *)(iVar8 + 1) = (char)uVar4;
        iVar7 = iVar7 + 1;
        *(char *)(iVar8 + 2) = (char)uVar5;
      } while (iVar6 < 8);
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < 8);
    uStack_3c = uStack_3c + 1;
    if (1 < uStack_3c) {
      return;
    }
  } while( true );
}

