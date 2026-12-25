//! 0x00448420 sub_main_00448420
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" undefined8 sub_main_0014E380(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_00448420(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4, undefined1 param_5)
{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  
  uVar1 = _Z12sub_0014E380v();
  iVar2 = **(int **)(uVar1 + 0x1c);
  uStack_54 = param_5;
  uStack_60 = param_1;
  uStack_5e = param_2;
  uStack_5c = param_3;
  uStack_58 = param_4;
  uVar3 = sub_main_0014E380((Unk_main_vtable_005E1930 *)0xff);
  uStack_53 = (undefined1)uVar3;
  sub_main_00460BD0(iVar2 + 0x27ed8,&uStack_60,1,0);
  return;
}

