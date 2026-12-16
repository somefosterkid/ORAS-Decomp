//! 0x004D20D4 sub_main_004D20D4
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_main_004D20D4(void * param_1)
{
  int iVar1;
  u32 uVar2;
  
  sub_main_00168E3C(param_1);
  iVar1 = sub_main_0016BC00(param_1,0);
  uVar2 = *(u32 *)(iVar1 + 0x34);
  sub_main_00168DCC(param_1);
  return uVar2;
}

