//! 0x001F7484 sub_main_001F7484
#include "types.h"
#include "InlineCopy.h"
#include "armintr.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001F7484(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,Unk_main_vtable_005E1930 *param_7,int param_8)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x8510242;
  *(undefined4 *)(iVar2 + 0x8c) = param_2[2];
  *(undefined4 *)(iVar2 + 0x94) = param_3;
  *(undefined4 *)(iVar2 + 0x98) = param_4;
  *(undefined4 *)(iVar2 + 0x9c) = param_5;
  *(undefined4 *)(iVar2 + 0xa0) = param_6;
  *(int *)(iVar2 + 0xa4) = param_8;
  *(uint *)(iVar2 + 0xa8) = param_8 << 4 | 10;
  *(Unk_main_vtable_005E1930 **)(iVar2 + 0xac) = param_7;
  CopyBlockTo<u32, 2>((u32 *) &*(undefined4 *)(iVar2 + 0x84), (const u32 *) &*param_2);
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

