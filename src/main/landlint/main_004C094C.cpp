//! 0x004C094C sub_main_004C094C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 sub_main_004C094C(int *param_1)
{
  u8 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(u8 *)&param_1[0x14]);
  }
  return uVar1;
}

