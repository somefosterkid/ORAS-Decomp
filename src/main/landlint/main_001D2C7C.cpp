//! 0x001D2C7C sub_main_001D2C7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u32 data_005F6738[];
extern "C" void sub_main_001D2C7C(u32 *param_1)
{
  u32 uVar1;
  
  uVar1 = data_005F6738[1];
  *param_1 = *data_005F6738;
  param_1[1] = uVar1;
  return;
}

