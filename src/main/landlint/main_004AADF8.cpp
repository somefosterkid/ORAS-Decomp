//! 0x004AADF8 sub_main_004AADF8
#include "types.h"
#include "main/sub_main_004AAAA8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u8 data_006124E0[];
extern "C" u16 sub_main_004AADF8(u32 param_1)
{
  u16 uVar1;
  
  uVar1 = sub_main_004AAAA8(param_1,*(int *)(data_006124E0 + 0x164) + 0x9c,0);
  return uVar1;
}

