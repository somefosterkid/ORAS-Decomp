//! 0x004AF17C sub_main_004AF17C
// fuzzy twin of 0x004AF22C sub_main_004AF22C (tools/g6/fuzzytwin.py, similarity 0.400)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00610043;
extern "C" undefined * sub_main_004AF17C(void)
{
  return (undefined *)&data_00610043;
}