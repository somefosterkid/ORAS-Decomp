//! 0x004487F4 sub_main_004487F4
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_004487F4(undefined2 param_1,Unk_main_vtable_005E1930 *param_2,undefined1 param_3)
{
  uint uVar1;
  undefined2 uStack_58[37];
  undefined1 uStack_56;
  undefined1 uStack_55;
  
  uVar1 = _Z12sub_0014E380v();
  uStack_56 = ((u8)(u32)(param_2));
  uStack_58[0] = param_1;
  uStack_55 = param_3;
  sub_main_00460BD0(**(int **)(uVar1 + 0x1c) + 0x27ed8,(Unk_main_vtable_005E1930 *)&uStack_58[0],0xf,
                    (Unk_main_vtable_005DAE24 *)0x0);
  return;
}

