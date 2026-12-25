//! 0x0050CA1C sub_main_0050CA1C
// fuzzy twin of DllTitle:0x0001C588 sub_DllTitle_0001C588 (tools/g6/fuzzytwin.py, similarity 0.700)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000848(...);
extern undefined4 data_main_005F63F4[];
extern "C" void sub_main_0050CA1C(undefined4 param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  
  sub_DllTitle_00000848(0, 0xE59F0008);
  puVar1 = data_main_005F63F4;
  *data_main_005F63F4 = param_1;
  puVar1[1] = param_2;
  return;
}