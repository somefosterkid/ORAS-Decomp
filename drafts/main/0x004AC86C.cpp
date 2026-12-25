//! 0x004AC86C sub_main_004AC86C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F378(...);
extern "C" void sub_main_004AC86C(undefined4 param_1,u8 *param_2)
{
  sub_main_0017F378(*(undefined4 *)(param_2 + 4), 0xEAF34B5F);
  return;
}

