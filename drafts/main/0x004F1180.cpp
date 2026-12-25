//! 0x004F1180 sub_main_004F1180
// fuzzy twin of 0x00411558 sub_main_00411558 (tools/g6/fuzzytwin.py, similarity 0.929)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001F4878(...);
extern int data_0062AC64;
extern "C" uint sub_main_004F1180(u8 *param_1)
{
    param_1 -= 0x4;
  uint uVar1;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar1 = sub_main_001F4878(data_0062AC64,0x567890ac);
    uVar1 = uVar1 >> 0x1f ^ 1;
    *(char *)(param_1 + 8) = (char)uVar1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}