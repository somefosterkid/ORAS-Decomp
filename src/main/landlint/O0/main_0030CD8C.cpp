//@flags: O0
//! 0x0030CD8C sub_main_0030CD8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_0030CD98(void);
extern "C" void sub_main_0030CD8C(void)
{
  sub_main_0030CD98();
  return;
}

