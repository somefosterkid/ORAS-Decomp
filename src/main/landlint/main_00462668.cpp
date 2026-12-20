//! 0x00462668 sub_main_00462668
#include "types.h"
#include "main/sub_main_0011F074.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00462668(int *param_1, u8 param_2)
{
  if (*param_1 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  **(u8 **)param_1 = param_2;
  return;
}

