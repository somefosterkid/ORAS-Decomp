//! 0x00107478 sub_main_00107478
#include "types.h"
#include "main/sub_main_00110528.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00170414(s32 a0);
extern "C" void sub_main_00107478(void)
{
  s8 sVar1;
  
  sVar1 = sub_main_00110528();
  if (sVar1 != 0) {
    sub_main_00170414(0x5f5048);
    return;
  }
  return;
}

