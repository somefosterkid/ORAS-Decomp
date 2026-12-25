//@flags: O2
//! 0x00169A20 sub_main_00169A20
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_main_00173F0C(Unk_main_vtable_005E1930 *, int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00169A20(s32 unused, int *param_1, uint param_2, uint param_3, uint *param_4, uint param_5)
{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  
  iVar3 = *param_1;
  uVar4 = 0;
  bVar1 = *(byte *)(iVar3 + 3);
  if (bVar1 == 0) {
    uVar4 = 0x10;
  }
  else {
    pbVar5 = (byte *)(iVar3 + 0x10);
    if ((bVar1 & 1) != 0) {
      uVar4 = (uint)*pbVar5;
      pbVar5 = (byte *)(iVar3 + uVar4 + 0x10);
    }
    for (uVar6 = (uint)(bVar1 >> 1); uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar4 = uVar4 + *pbVar5 & 0xff;
      uVar4 = uVar4 + *(byte *)(iVar3 + uVar4 + 0x10) & 0xff;
      pbVar5 = (byte *)(iVar3 + uVar4 + 0x10);
    }
    uVar4 = uVar4 + 0x10 & 0xff;
  }
  *(uint *)(iVar3 + uVar4) = param_5 + 4 & 0xff | (param_2 & 0xff) << 8 | (param_3 & 0xff) << 0x10;
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)((uint *)(iVar3 + uVar4) + 1),param_4,param_5,
                    (byte)param_4);
  uVar4 = ((uint)0xE3500041);
  *(char *)(*param_1 + 3) = *(char *)(*param_1 + 3) + '\x01';
  uVar2 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(*param_1 + 2),0xb6,uVar4);
  *(undefined2 *)*param_1 = uVar2;
  return;
}

