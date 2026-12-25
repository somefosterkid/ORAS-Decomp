//! 0x00500788 sub_main_00500788
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005009AC;
extern int data_005009B4;
extern "C" undefined8 sub_main_00500788(void)
{
  return ((ulonglong)(&data_005009B4) << 32 | (ulonglong)(u32)(&data_005009AC));
}

