//@flags: O0
//! 0x002F808C sub_main_002F808C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_002F8098(void);
extern "C" void sub_main_002F808C(void)
{
  sub_main_002F8098();
  return;
}

