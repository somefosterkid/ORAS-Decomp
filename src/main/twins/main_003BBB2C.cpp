//! 0x003BBB2C sub_main_003BBB2C
// twin of 0x0050DF4C sub_main_0050DF4C (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_00123E94(int, int);
extern "C" void sub_main_003BBB2C(void)
{
  { int k0 = 0; int k1 = 0; sub_main_00123E94(k0,k1);
   }return;
}