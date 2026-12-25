//! 0x00448500 sub_main_00448500
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" void sub_main_00460BD0(...);
//! 0x00448500 sub_main_00448500
extern "C" void sub_main_00448500(undefined1 param_1,Unk_main_vtable_005E1930 *param_2,undefined2 param_3)
{
  s16 iVar1;
  undefined1 uStack_57;
  undefined1 uStack_58[73];
  undefined2 uStack_56;
  
  iVar1 = _Z12sub_0014E380v();
  uStack_57 = ((u8)(u32)(param_2));
  uStack_58[0] = param_1;
  uStack_56 = param_3;
  sub_main_00460BD0(**(int **)(iVar1 + 0x1c) + 0x27ed8,&uStack_58,3,0);
  return;
}

