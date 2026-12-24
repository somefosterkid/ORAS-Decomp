//@flags: fpic
//! 0x004B8618 sub_main_004B8618
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/sub_main_00303DF8.h"
extern "C" u32 sub_main_004B8618(u32 param_1, u32 param_2)
{
  u32 uVar1;
  
  uVar1 = sub_main_00303DF8(param_2);
  return uVar1;
}

