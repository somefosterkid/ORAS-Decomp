//! 0x0041FEA8 sub_main_0041FEA8
// fuzzy twin of 0x004280C0 sub_main_004280C0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern int data_0062F7E0[];
extern u8 data_005A5C4C[];
extern "C" undefined4 sub_main_0041FEA8(undefined4 param_1)
{
  undefined4 param_1_c = param_1;
  int *piVar1;
  
  piVar1 = data_0062F7E0;
  if (*data_0062F7E0 == 0) {
    sub_main_0011F074(data_005A5C4C + -0x40,0x3c);
  }
  *piVar1 = 0;
  return param_1_c;
}