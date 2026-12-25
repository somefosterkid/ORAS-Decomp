//! 0x0027A170 sub_main_0027A170
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_002B0268(...);
extern int data_005D8660;
extern "C" void sub_main_0027A170(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005D8660;
  sub_main_00160F18(param_1[0x15]);
  sub_main_00160F18(param_1[0x11]);
  sub_main_00160F18(param_1[0xc]);
  sub_main_002B0268(param_1);
  return;
}

