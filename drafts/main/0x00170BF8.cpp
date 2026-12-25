//! 0x00170BF8 sub_main_00170BF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// the function after this one (a tail call the linker made a NOP)
extern "C" undefined4 sub_main_00170C00(...);
extern "C" undefined4 sub_main_00170BF8(undefined4 param_1,int param_2)
{
  return sub_main_00170C00(*(undefined4 *)(param_2 + -0xc));
}

