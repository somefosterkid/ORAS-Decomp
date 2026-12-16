//@flags: O0
//! 0x002EF814 sub_main_002EF814
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int * sub_main_002EF820(void);
extern "C" void sub_main_002EF814(void)
{
  sub_main_002EF820();
  return;
}

