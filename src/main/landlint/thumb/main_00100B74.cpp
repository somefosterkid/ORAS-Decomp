//@flags: thumb
//! 0x00100B74 sub_main_00100B74
#include "types.h"
#include "main/sub_main_002FE1AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00100B74(void)
{
  u32 *puVar1;
  
  puVar1 = (u32 *)sub_main_002FE1AC();
  return *puVar1;
}

