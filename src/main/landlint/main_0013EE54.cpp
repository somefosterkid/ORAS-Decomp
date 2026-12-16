//! 0x0013EE54 sub_main_0013EE54
#include "types.h"
#include "main/sub_main_00152B40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x0013EE54 sub_main_0013EE54
extern "C" int sub_main_0013EE54(u32 param_1, u32 param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int auStack_28 [7];
  
  iVar2 = 0;
  iVar1 = sub_main_00152B40(param_2,auStack_28);
  if (iVar1 != 0) {
    iVar2 = auStack_28[2];
  }
  return iVar2 * param_3;
}

