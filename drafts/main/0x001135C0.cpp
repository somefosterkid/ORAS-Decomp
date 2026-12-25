//@flags: O2
//! 0x001135C0 sub_main_001135C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005853BE;
extern "C" void sub_main_001135C0(undefined4 *param_1,undefined4 param_2)
{
  param_1[3] = param_2;
  ((int * *)param_1)[2] = &data_005853BE;
  param_1[1] = 0x21;
  *param_1 = 0xab;
  return;
}

