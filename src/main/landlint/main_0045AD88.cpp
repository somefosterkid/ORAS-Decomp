//! 0x0045AD88 sub_main_0045AD88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0011F074.h"
extern "C" int sub_main_0045AD88(int param_1, u32 param_2)
{
  if (0x1E <= param_2) {
    sub_main_0011F074(0, 0, 0);
  }
  return param_1 + param_2 * 0x3e0 + 0x640;
}

