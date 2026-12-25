//! 0x001F468C sub_main_001F468C
#include "types.h"
#include "DllTitle/TitleTagged.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F469C(TitleTaggedHolder *, int);
extern "C" void sub_main_001F468C(TitleTaggedHolder *param_1)
{
  sub_main_001F469C(param_1,0);
  return;
}

