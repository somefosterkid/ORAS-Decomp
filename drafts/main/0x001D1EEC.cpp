//! 0x001D1EEC sub_main_001D1EEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062B954[];
extern "C" void sub_main_001D1EEC(void)
{
                    /* WARNING: Could not recover jumptable at 0x001d1ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(data_0062B954 + 8))();
  return;
}

