//@flags: O2
//! 0x0010FE20 sub_main_0010FE20
#include "types.h"
#include "main/sub_main_0011A784.h"
#include "main/sub_main_0011B8F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_0010FE20(int param_1)
{
  u8 a0;
  
  if (param_1 == 0) {
    a0 = 3;
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) {
        return;
      }
      sub_main_0011A784(1);
      return;
    }
    a0 = 2;
  }
  sub_main_0011A784(a0);
  sub_main_0011B8F8(param_1);
  return;
}

