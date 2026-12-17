//! DllGts:0x00000F5C sub_DllGts_00000F5C
// twin of 0x00163BAC sub_main_00163BAC (tools/g6/twinxfer.py, distance 0)
//@flags: O0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllGts_00011988(void);
extern "C" void sub_DllGts_00000F5C(void)
{
  sub_DllGts_00011988();
  return;
}