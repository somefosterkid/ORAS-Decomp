//! 0x0036C4C8 sub_main_0036C4C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0036C4C8(u32 param_1)
{
  int kHeldA = 0xA;
  switch(param_1) {
  default:
    return kHeldA;
  case 0:
    return 0;
  case 1:
    return 7;
  case 2:
    return 8;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 9;
  }
}

