//! 0x004EB6F4 sub_main_004EB6F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_main_004EB6F4(u8 *param_1,int param_2)
{
  u16 i = param_2 - 1;
  u8 *bits = param_1 + 0xc;
  return (bits[i >> 3] & (1 << (i & 7))) != 0;
}

