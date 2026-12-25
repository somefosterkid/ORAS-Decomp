//@flags: thumb
//! 0x00100018 sub_main_00100018
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010613C(...);
extern "C" int sub_main_00106144(void);
extern "C" void sub_main_0010643C(void);
extern "C" void sub_main_00100018(void)
{
  sub_main_0010643C();
  sub_main_00106144();
  sub_main_0010613C();
  return;
}

