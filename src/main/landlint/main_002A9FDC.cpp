//! 0x002A9FDC sub_main_002A9FDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_0060EF28[];
extern "C" u32 sub_main_002A9FDC(u32 param_1)
{
  u32 uVar1;
  
  uVar1 = *(u32 *)(data_0060EF28 + 0x40);
  *(u32 *)(data_0060EF28 + 0x40) = param_1;
  return uVar1;
}

