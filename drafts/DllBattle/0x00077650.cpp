//! DllBattle:0x00077650 sub_DllBattle_00077650
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006783C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" uint sub_DllBattle_0006783C(Unk_DllBattle_0006783C *, int, u16, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_00077650(Unk_main_vtable_005DF560 *param_1,uint param_2,u16 param_3)
{
  Unk_main_vtable_005DF560 *param_1_s = param_1;
  undefined2 uVar1;
  uint uVar2;
  int xo_r3;
  
  uVar1 = param_3;
  uVar2 = sub_DllBattle_0006783C((Unk_DllBattle_0006783C *)param_1,param_2,param_3,param_1_s);
  switch(uVar2) {
  case 8:
    *(undefined2 *)(xo_r3 + 0xf6) = uVar1;
    return;
  case 9:
    *(undefined2 *)(xo_r3 + 0xf8) = uVar1;
    return;
  case 10:
    *(undefined2 *)(xo_r3 + 0xfa) = uVar1;
    return;
  case 0xb:
    *(undefined2 *)(xo_r3 + 0xfc) = uVar1;
    return;
  case 0xc:
    *(undefined2 *)(xo_r3 + 0xfe) = uVar1;
    return;
  default:
    sub_DllBattle_000003A8(0, 0, 0);
    return;
  }
}

