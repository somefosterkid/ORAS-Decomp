//@flags: thumb
//! 0x00104C7C sub_main_00104C7C
#include "types.h"
#include "main/sub_main_002FFA1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00104C7C(u32 param_1, u8 *param_2)
{
  sub_main_002FFA1C(param_1,param_2 + 0x1c);
  return;
}

