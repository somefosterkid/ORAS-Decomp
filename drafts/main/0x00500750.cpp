//! 0x00500750 sub_main_00500750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0050077C;
extern int data_00500784;
extern "C" undefined8 sub_main_00500750(void)
{
  return ((ulonglong)(&data_0050077C) << 32 | (ulonglong)(u32)(&data_00500784));
}

