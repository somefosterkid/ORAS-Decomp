//! 0x004AC900 sub_main_004AC900
#include "types.h"
#include "Unk_main_vtable_005D6A8C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F378(...);
extern "C" void sub_main_004AC900(Unk_main_vtable_005D6A8C *param_1,u8 *param_2)
{
  sub_main_0017F378(*(undefined4 *)(param_2 + 4), 0xEAF34B3A);
  return;
}

