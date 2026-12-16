//! 0x004F1AAC sub_main_004F1AAC
#include "types.h"
#include "main/sub_main_00335374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004F1AAC(int param_1)
{
  operator delete(sub_main_00335374(param_1 + -0x44));
  return;
}

