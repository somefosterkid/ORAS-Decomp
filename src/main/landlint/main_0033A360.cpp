//! 0x0033A360 sub_main_0033A360
#include "types.h"
extern u8 *data_0062F7D0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0033A360(void)
{
  switch(*data_0062F7D0) {
  case 1:
    return 0;
  case 3:
    return 2;
  case 5:
    return 3;
  case 4:
    return 4;
  case 7:
    return 5;
  case 8:
    return 7;
  default:
    return 1;
  }
}

