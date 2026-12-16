//! DllField:0x000CCE74 sub_DllField_000CCE74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllField_0006C088(void);
extern "C" void sub_DllField_000CCE74(void)
{
  sub_DllField_0006C088();
  return;
}

