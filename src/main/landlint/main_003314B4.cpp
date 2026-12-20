//! 0x003314B4 sub_main_003314B4
// fuzzy twin of 0x00187828 sub_main_00187828 (tools/g6/fuzzytwin.py, similarity 0.566)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x003314B4 sub_main_003314B4
extern "C" u32 sub_main_003314B4(u32 param_1,int param_2)
{
  u32 uVar1 = 0;

  if (param_2 == 0) {
    uVar1 = param_1;
  }
  else if (param_2 == 1) {
    uVar1 = param_1 << 1;
  }
  else if (param_2 == 3) {
    uVar1 = (param_1 / 14) << 3;
    u32 r = param_1 % 14;
    if (r != 0) {
      uVar1 = uVar1 + ((r + 1) >> 1) + 1;
    }
  }
  return uVar1;
}
