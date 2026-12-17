//@flags: thumb
//! 0x00101CD0 sub_main_00101CD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_00101CD0(int *param_1,int param_2)
{
  return *param_1 + param_2 * 4;
}

