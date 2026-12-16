//! 0x004B0A10 sub_main_004B0A10
#include "types.h"
#include "main/sub_main_0018490C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_00179644(u32 param_1,u32 param_2);

extern "C" void sub_main_004B0A10(u32 param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0018490C(0x60);
  if (iVar1 != 0) {
    sub_main_00179644(iVar1,param_1);
    return;
  }
  return;
}

