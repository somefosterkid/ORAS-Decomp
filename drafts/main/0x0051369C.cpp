//@flags: O2
//! 0x0051369C sub_main_0051369C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0051369C(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  
  for (iVar3 = 0; iVar3 < param_3_c; iVar3 = iVar3 + 1) {
      iVar7 = ~*(uint *)(param_2 + iVar3 * 4) + 1;
      *(int *)(param_1 + iVar3 * 4) = iVar7;
      if (iVar7 != 0) break;
  }
  iVar3 = iVar3 + 4;
  iVar7 = (((param_3_c - iVar3) + 3) / 4) * 4;
  if (0 < iVar7) {
    puVar4 = (uint *)(param_2 + iVar3 * 4 + -0x10);
    puVar8 = (uint *)(param_1 + iVar3 * 4 + -0x10);
    iVar6 = iVar7 >> 1;
    do {
      iVar6 = iVar6 + -1;
      puVar8[1] = ~puVar4[1];
      puVar4 = puVar4 + 2;
      puVar8 = puVar8 + 2;
      *puVar8 = ~*puVar4;
    } while (iVar6 != 0);
    iVar3 = iVar3 + iVar7;
  }
  iVar3 = iVar3 + -3;
  uVar2 = param_3_c - iVar3;
  if (0 < (int)uVar2) {
    puVar1 = (uint *)(param_2 + iVar3 * 4);
    puVar5 = (uint *)(param_1 + iVar3 * 4);
    puVar4 = puVar1 + -1;
    puVar8 = puVar5 + -1;
    if ((uVar2 & 1) != 0) {
      *puVar5 = ~*puVar1;
      puVar4 = puVar1;
      puVar8 = puVar5;
    }
    for (iVar3 = (int)uVar2 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar8[1] = ~puVar4[1];
      puVar4 = puVar4 + 2;
      puVar8 = puVar8 + 2;
      *puVar8 = ~*puVar4;
    }
  }
  return;
}

