//! 0x00196BAC sub_main_00196BAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00196BAC(u8 *param_1,int param_2,int param_3)
{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x74);
  uVar3 = 0x80;
  puVar2 = (uint *)(iVar4 * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  pbVar5 = (byte *)(param_1 + 0x380);
  while( true ) {
    do {
      pbVar6 = pbVar5 + 2;
      bVar7 = uVar3 < 0xc0000000;
      uVar3 = uVar3 + 0x40000000;
      puVar1 = puVar2 + 1;
      *puVar2 = (uint)pbVar5[0x80] | ((uint)*pbVar5 + (uint)pbVar5[0x40] * 0x10000) * 0x100 |
                (uint)pbVar5[0x81] << 0x10;
      puVar2 = puVar1;
      pbVar5 = pbVar6;
    } while (bVar7);
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0) break;
    puVar2 = (uint *)((int)puVar1 + iVar4 + -0x10);
  }
  return;
}

