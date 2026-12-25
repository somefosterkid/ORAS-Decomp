//! 0x001819DC sub_main_001819DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00188A0C(...);
extern int data_00181A70;
extern "C" void sub_main_001819DC(undefined4 param_1,undefined4 param_2)
{
  sub_main_00188A0C(param_1,param_2,*(undefined4 *)(data_00181A70 + 0x18),
                    *(undefined4 *)(data_00181A70 + 0x1c));
  return;
}

