//! 0x0037197C sub_main_0037197C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_003A1DDC(u32 *param_1,int param_2,u32 param_3,u32 param_4, u32 param_5,u32 param_6);
extern u32 * data_0062F830;
//! 0x0037197C sub_main_0037197C
extern "C" void sub_main_0037197C(u32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5)
{
  u32* v_data_0062F8305 = data_0062F830;
  sub_main_003A1DDC(v_data_0062F8305,param_1,param_2,param_3,param_4,param_5);
  return;
}

