//@flags: thumb5
//! 0x001040CC sub_main_001040CC
#include "types.h"
#include "main/sub_main_00303468.h"
#include "main/sub_main_00303DEC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" int sub_main_001040CC(u32 *param_1)
{
  u32 uVar1;
  int iVar2;
  
  *param_1 = 0xffffffff;
  uVar1 = sub_main_00303468();
  iVar2 = sub_main_00303DEC(param_1 + 1,uVar1);
  return iVar2 + -4;
}

