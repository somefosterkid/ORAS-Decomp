//! 0x00493288 sub_main_00493288
// fuzzy twin of 0x00496D10 sub_main_00496D10 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "proto/sub_main_00397AF0.h"
#include "main/sub_main_00397D78.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00493288(u32 param_1)
{
  sub_main_00397D78(param_1,"Forearm");
  sub_main_00397AF0(param_1,"Lhand");
  return;
}