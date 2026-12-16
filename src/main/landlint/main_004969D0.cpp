//! 0x004969D0 sub_main_004969D0
#include "types.h"
#include "main/sub_main_00397D78.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00397AF0(u32 a0, const char *a1);

extern "C" void sub_main_004969D0(u32 param_1)
{
  sub_main_00397D78(param_1,"Waist");
  sub_main_00397AF0(param_1,"LFoot");
  sub_main_00397AF0(param_1,"RFoot");
  sub_main_00397AF0(param_1,"Spine1");
  return;
}

