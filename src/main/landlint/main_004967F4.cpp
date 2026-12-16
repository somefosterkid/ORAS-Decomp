//! 0x004967F4 sub_main_004967F4
#include "types.h"
#include "main/sub_main_00397D78.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00397AF0(u32 a0, const char *a1);

extern "C" void sub_main_004967F4(u32 param_1)
{
  sub_main_00397D78(param_1,"LThigh");
  sub_main_00397D78(param_1,"RThigh");
  sub_main_00397AF0(param_1,"LToe");
  sub_main_00397AF0(param_1,"RToe");
  return;
}

