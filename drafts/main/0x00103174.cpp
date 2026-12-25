//@flags: thumb5Os
//! 0x00103174 sub_main_00103174
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_005DBDFC_BaseD1Ev(...);
extern "C" void sub_main_00103174(undefined4 param_1)
{
  _ZN22Unk_main_005DBDFC_BaseD1Ev(0xc,param_1);
  return;
}

