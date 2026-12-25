//! 0x001460D0 sub_main_001460D0
// fuzzy twin of 0x001460FC sub_main_001460FC (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001607B4(...);
extern int data_006170EC;
extern "C" undefined4 sub_main_001460D0(undefined4 param_1)
{
  undefined4 uVar1;
  
  if (data_006170EC != 0) {
    undefined4 param_1_t5 = param_1;
    uVar1 = sub_main_001607B4(data_006170EC,param_1_t5);
    return uVar1;
  }
  return 0xc8a0a7f8;
}