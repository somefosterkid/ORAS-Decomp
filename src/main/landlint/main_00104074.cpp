//@flags: thumb
//! 0x00104074 sub_main_00104074
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" undefined4 * sub_main_00104080(...);
extern "C" void sub_main_00104074(void)
{
  sub_main_00104080();
  _ZdlPv();
  return;
}

