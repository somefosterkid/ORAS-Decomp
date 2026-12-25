//! 0x0029C3EC sub_main_0029C3EC
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0052B818(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern "C" void sub_main_0029C3EC(Unk_main_vtable_005DA320 *param_1,u8 *param_2)
{
  sub_main_0052B8EC(param_1,(undefined4 *)(param_2 + 8));
  sub_main_0052B818(param_1,(uint *)(param_2 + 0x10));
  return;
}

