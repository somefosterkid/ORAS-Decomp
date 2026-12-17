//@flags: thumb
//! 0x00105F04 sub_main_00105F04
#include "types.h"
#include "main/sub_main_00303434.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00105F04(u8 *param_1)
{
  sub_main_00303434(param_1 + 0x2c);
  return;
}

