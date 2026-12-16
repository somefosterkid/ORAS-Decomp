//@flags: thumb
//! 0x001040E6 sub_main_001040E6
#include "types.h"
#include "main/sub_main_003038A8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_001040E6(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_003038A8(param_1 + 4);
  return iVar1 + -4;
}

