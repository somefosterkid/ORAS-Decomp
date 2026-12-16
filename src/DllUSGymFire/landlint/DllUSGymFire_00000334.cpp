//! DllUSGymFire:0x00000334 sub_DllUSGymFire_00000334
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllUSGymFire_00000334(int param_1,int param_2,u32 param_3,u32 param_4)
{
  *(int *)(param_1 + 0x18) = param_2;
  *(u32 *)(param_1 + 0x1c) = *(u32 *)(param_2 + 0x1a0);
  *(u32 *)(param_1 + 0x20) = param_3;
  *(u32 *)(param_1 + 0x24) = param_4;
  *(u32 *)(param_1 + 0x28) = 0;
  return;
}

