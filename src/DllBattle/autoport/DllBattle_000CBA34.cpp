//! DllBattle:0x000CBA34 sub_DllBattle_000CBA34
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0004E91C(...);
extern "C" undefined4 sub_DllBattle_0004FD94(...);
extern "C" uint sub_DllBattle_00071668(...);
//! DllBattle:0x000CBA34 sub_DllBattle_000CBA34
extern "C" void sub_DllBattle_000CBA34(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,uint param_3, undefined4 *param_4)
{
  Unk_main_vtable_005DF560* param_2_c83;
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = sub_DllBattle_00071668(2);
  param_2_c83 = param_2;
  if (uVar1 == param_3) {
    uVar2 = sub_DllBattle_0004FD94(param_2_c83);
    sub_DllBattle_0004E91C(param_2_c83,param_3,uVar2);
    *param_4 = 1;
  }
  return;
}

