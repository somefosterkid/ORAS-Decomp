//@flags: O2
//! 0x005062CC sub_main_005062CC
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
extern "C" int sub_0014EA9C(int, int, int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_005062CC(u8 *param_1,u8 *param_2,undefined4 param_3,Unk_main_vtable_005DF560 *param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != *(int *)(param_2 + 0x44)) {
    uVar2 = sub_0014EA9C(0, 0, 0);
    return uVar2;
  }
  *(undefined4 *)(iVar1 + 0xa0) = param_3;
  *(Unk_main_vtable_005DF560 **)(iVar1 + 0xa4) = param_4;
  *(undefined4 *)(iVar1 + 0xa8) = param_5;
  *(undefined2 *)(iVar1 + 0x8e) = 1;
  *(undefined4 *)(iVar1 + 0x58) = 0xc;
  return 0;
}

