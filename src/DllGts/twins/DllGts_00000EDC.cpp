//! DllGts:0x00000EDC sub_DllGts_00000EDC
// twin of 0x00163BAC sub_main_00163BAC (tools/g6/twinxfer.py, distance 0)
//@flags: O0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllGts_00011AD0(void);
extern "C" void sub_DllGts_00000EDC(void)
{
  sub_DllGts_00011AD0();
  return;
}