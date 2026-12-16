//@flags: O0
//! 0x002EB76C sub_main_002EB76C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_002EB778(void);
extern "C" void sub_main_002EB76C(void)
{
  sub_main_002EB778();
  return;
}

