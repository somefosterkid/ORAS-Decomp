//! 0x00110E10 sub_main_00110E10
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012894C(...);
extern "C" void sub_main_00110E10(Unk_main_vtable_005DD6AC *param_1,uint param_2)
{
  undefined4 auStack_10 [3];
  
  sub_main_0012894C(param_1,param_2,auStack_10);
  return;
}

