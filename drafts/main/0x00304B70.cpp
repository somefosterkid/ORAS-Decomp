//@flags: thumb5
//! 0x00304B70 sub_main_00304B70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304BEE(...);
extern "C" int sub_main_00305C28(...);
extern int data_0062F790;
extern "C" void sub_main_00304B70(undefined4 param_1)
{
  sub_main_00305C28(param_1,&data_0062F790,1,0x20,sub_main_00304BEE);
  return;
}

