//! 0x0013D2C4 sub_main_0013D2C4
#include "types.h"
#include "main/sub_main_0012760C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_0013D2C4(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0012760C(param_1 + 0x14);
  return iVar1 + -0x14;
}

