//! 0x0037FF00 sub_main_0037FF00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u8 * sub_main_0037FF00(void)
{
  return (u8 *)((int *)"IDEdgeEnable");
}

