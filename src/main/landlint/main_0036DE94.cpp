//! 0x0036DE94 sub_main_0036DE94
#include "types.h"
#include "main/sub_main_00117598.h"
#include "main/sub_main_003A7D28.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" bool sub_main_0036DE94(Unk_main_vtable_005E1930 *param_1,int param_2)
{
  int param_2_c = param_2;
  int iVar1;
  
  iVar1 = sub_main_00117598(param_1,param_2_c);
  if (iVar1 != 0) {
    sub_main_003A7D28(param_1,param_2_c);
  }
  return iVar1 != 0;
}

