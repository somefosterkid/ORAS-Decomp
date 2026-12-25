//! 0x002525D8 sub_main_002525D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern int data_0025242C;
extern "C" void sub_main_002525D8(int param_1)
{
  sub_main_0017E9BC(param_1 + 0x105c);
  *(undefined1 *)(data_0025242C + param_1) = 1;
  sub_main_0017EA10(param_1 + 0x105c);
  return;
}

