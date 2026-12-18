//@flags: thumb5Os
//! 0x00103C32 sub_main_00103C32
#include "types.h"
#include "main/sub_main_00303690.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u16 * sub_main_00103C32(u32 param_1, u16 *param_2, u16 *param_3)
{
  int iVar1;
  
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    iVar1 = sub_main_00303690(*param_2);
    if (iVar1 << 0x1b < 0) {
      *param_2 = *param_2 & 0xffdf;
    }
  }
  return param_2;
}

