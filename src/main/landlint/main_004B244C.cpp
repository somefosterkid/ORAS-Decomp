//! 0x004B244C sub_main_004B244C
#include "types.h"
#include "main/sub_main_004B2440.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u32 data_0061E0B8[];
extern "C" u32 sub_main_004B244C(s32 unused)
{
  u32 uVar1;
  
  if (*data_0061E0B8 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = sub_main_004B2440(*data_0061E0B8);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}

