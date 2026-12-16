//! 0x0045EC20 sub_main_0045EC20
#include "types.h"
#include "main/sub_main_0045E480.h"
#include "main/sub_main_0046BB7C.h"
#include "main/Unk_sub_0046BB7C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_0045EC20(u32 param_1,int param_2,u32 param_3)
{
  Unk_sub_0046BB7C_Arg0 UStack_18;
  
  if (param_2 == 2) {
    sub_main_0046BB7C(&UStack_18,param_3);
    sub_main_0045E480(param_1,param_2,&UStack_18);
  }
  return;
}

