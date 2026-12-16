//! 0x001235DC sub_main_001235DC
#include "types.h"
#include "main/sub_main_00126040.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_001235DC(int param_1)
{
  s8 sVar1;
  
  if (param_1 == 0x20000) {
    sVar1 = sub_main_00126040();
    if (sVar1 != 0) {
      return 0x180000;
    }
  }
  else {
    if (param_1 != 0x30000) {
      return 0;
    }
    sVar1 = sub_main_00126040();
    if (sVar1 != 0) {
      return 0x280000;
    }
  }
  return 0x300000;
}

