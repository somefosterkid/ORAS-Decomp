//@flags: O0
//! 0x00163BAC sub_main_00163BAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00178848(void);
extern "C" void sub_main_00163BAC(void)
{
  sub_main_00178848();
  return;
}

