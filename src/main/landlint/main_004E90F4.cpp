//! 0x004E90F4 sub_main_004E90F4
#include "types.h"
#include "main/sub_main_0011F074.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_004E90F4(int *param_1)
{
  u32 uVar1;
  
  if (*param_1 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  uVar1 = *(int *)(*(u8 **)param_1 + 0x308) + *(int *)(*(u8 **)param_1 + 0x304);
  if (999999 < uVar1) {
    uVar1 = 999999;
  }
  return uVar1;
}

