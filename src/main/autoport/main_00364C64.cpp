//! 0x00364E9C sub_main_00364E9C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003897BC(...);
extern "C" void sub_main_00364E9C(u8 *param_1,int param_2)

{
  if (param_2 != 0) {
    sub_main_003897BC(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xc),1,1,0);
    return;
  }
  sub_main_003897BC(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 8),1,1,0);
  return;
}

