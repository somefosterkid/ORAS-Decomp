//! 0x004B1180 sub_main_004B1180
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_004B1180(u8 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  sub_main_0017E9BC(param_1 + 0x58);
  sub_main_0017E9BC(param_2,param_1 + 0x88);
  sub_main_0017EA10(param_1 + 0x58);
  return;
}

