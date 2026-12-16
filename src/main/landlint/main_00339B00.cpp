//! 0x00339B00 sub_main_00339B00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_0050B498(int param_1);
extern "C" void sub_main_00339B00(void)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    sub_main_0050B498(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}

