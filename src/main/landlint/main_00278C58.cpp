//! 0x00278C58 sub_main_00278C58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00293B18(...);
extern "C" int sub_main_002A9FF4(...);
extern "C" undefined4 sub_main_00278C58(void)
{
  sub_main_002A9FF4(sub_main_00293B18);
  return 1;
}

