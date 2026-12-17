//! 0x002F6D7C sub_main_002F6D7C
// twin of 0x00163BAC sub_main_00163BAC (tools/g6/twinxfer.py, distance 0)
//@flags: O0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_002F6D88(void);
extern "C" void sub_main_002F6D7C(void)
{
  sub_main_002F6D88();
  return;
}