//! 0x00130110 sub_main_00130110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00131AC8(int param_1,u32 param_2,u32 param_3,u32 param_4,int param_5, u32 param_6,u32 param_7,u32 param_8,int param_9);
extern u8 data_0066E008[];
extern "C" void sub_main_00130110(u32 param_1,u32 param_2,u32 param_3,u32 param_4, u32 param_5,u32 param_6,u32 param_7,u32 param_8)
{
  sub_main_00131AC8(*(u32 *)(data_0066E008 + 0x9c),param_1,param_2,param_3,param_4,param_5,
                    param_6,param_7,param_8);
  return;
}

