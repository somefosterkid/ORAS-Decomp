//@flags: thumb
//! 0x00104C54 sub_main_00104C54
#include "types.h"
#include "main/sub_main_00103A16.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00104C54(u8 *param_1)
{
  sub_main_00103A16(param_1 + 0x10);
  return;
}

