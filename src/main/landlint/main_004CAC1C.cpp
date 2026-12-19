//! 0x004CAC1C sub_main_004CAC1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_004CAC1C(int *param_1)
{
  u32 uVar1;
  int iVar2;
  
  if ((*(char *)&param_1[0x20]) == '\x03') {
    iVar2 = (**(code **)(*(u8 **)param_1 + 0x78))(param_1);
    uVar1 = *(u32 *)(iVar2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

