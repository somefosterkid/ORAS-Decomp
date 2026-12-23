//! 0x00419158 sub_main_00419158
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_0041942C(int param_1,int param_2);
extern u8 data_005F4F00[];
extern "C" float sub_main_00419158(int param_1)
{
  int id = param_1;
  if (param_1 == -1) {
    id = data_005F4F00[1];
  }
  return sub_main_0041942C(0, id) != 0 ? 0.78125f : 1.0f;
}
