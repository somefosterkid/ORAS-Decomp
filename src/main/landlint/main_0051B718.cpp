//! 0x0051B718 sub_main_0051B718
#include "types.h"
#include "main/sub_main_001CED48.h"
#include "main/sub_main_0051BFF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_0051B718(u32 param_1, u32 param_2, u32 *param_3)
{
  int iVar1;
  u32 uStack_8;
  
  uStack_8 = 0;
  iVar1 = sub_main_001CED48(param_2,param_3[1],*param_3,&uStack_8);
  if (iVar1 != 0) {
    sub_main_0051BFF0(iVar1);
  }
  return;
}

