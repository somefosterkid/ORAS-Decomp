//! 0x001488F8 sub_main_001488F8
#include "types.h"
#include "main/sub_main_00164D14.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001488F8(u32 *param_1)
{
  u32 auStack_28[8];
  
  if (param_1 == (u32 *)0x0) {
    return;
  }
  sub_main_00164D14(auStack_28);
  *param_1 = auStack_28[0];
  param_1[1] = auStack_28[1];
  param_1[4] = auStack_28[4];
  param_1[5] = auStack_28[5];
  param_1[2] = auStack_28[2];
  param_1[6] = auStack_28[6];
  param_1[3] = auStack_28[3];
  param_1[7] = auStack_28[7];
  return;
}

