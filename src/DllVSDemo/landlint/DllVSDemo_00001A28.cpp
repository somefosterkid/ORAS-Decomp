//! DllVSDemo:0x00001A28 sub_DllVSDemo_00001A28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllVSDemo_00000330(int, float *);
extern "C" void sub_DllVSDemo_00001A28(void)
{
  float auStack_18[4];
  
  auStack_18[0] = 0.0f;
  auStack_18[1] = 0.0f;
  auStack_18[2] = 0.0f;
  auStack_18[3] = 1.0f;
  sub_DllVSDemo_00000330(0,auStack_18);
  sub_DllVSDemo_00000330(1,auStack_18);
  return;
}

