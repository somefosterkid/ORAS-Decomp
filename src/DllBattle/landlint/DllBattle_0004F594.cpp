//! DllBattle:0x0004F594 sub_DllBattle_0004F594
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" unsigned char sub_DllBattle_0004F594(u32 param_1,unsigned char param_2)
{
  if ((param_1 & 1) == 0) {
    param_2 = param_2 << 1;
  }
  else {
    param_2 = param_2 * '\x02' + '\x01';
  }
  return param_2;
}

