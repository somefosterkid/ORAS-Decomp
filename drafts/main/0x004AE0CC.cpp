//! 0x004AE0CC sub_main_004AE0CC
// fuzzy twin of 0x004AF6DC sub_main_004AF6DC (tools/g6/fuzzytwin.py, similarity 0.583)
// fuzzy twin of 0x004AE184 sub_main_004AE184 (tools/g6/fuzzytwin.py, similarity 0.727)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00750044;
extern "C" undefined * sub_main_004AE0CC(void)
{
  return (undefined *)&data_00750044;
}