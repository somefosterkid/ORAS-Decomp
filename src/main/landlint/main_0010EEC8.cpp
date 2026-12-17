//! 0x0010EEC8 sub_main_0010EEC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0010EEC8(code *UNRECOVERED_JUMPTABLE)
{
                    /* WARNING: Could not recover jumptable at 0x0010eed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

