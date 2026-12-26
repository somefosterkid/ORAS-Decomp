//! 0x0013EE84 sub_main_0013EE84
#include "types.h"
#include "main/sub_main_00152B40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x0013EE84 sub_main_0013EE84
extern "C" int sub_main_0013EE84(u32 value, u32 value2)
{
  int value3;
  int value4;
  int value5 [7];
  
  value4 = 0;
  value3 = sub_main_00152B40(value2,value5);
  if (value3 != 0) {
    value4 = value5[4];
  }
  return value4 * 0xa000;
}

