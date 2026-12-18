//! 0x003EFCD8 sub_main_003EFCD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00371478(int param_1,float *param_2);
extern "C" u32 sub_main_003EFCD8(void)
{
  float auStack_18[4];
  
  auStack_18[0] = 0.0f;
  auStack_18[1] = 0.0f;
  auStack_18[2] = 0.0f;
  auStack_18[3] = 1.0f;
  sub_main_00371478(0,auStack_18);
  return 1;
}

