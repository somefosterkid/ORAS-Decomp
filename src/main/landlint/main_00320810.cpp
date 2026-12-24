//! 0x00320810 sub_main_00320810
#include "types.h"
#include "main/Unk_main_struct_003206CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_00321D40.h"
extern "C" u32 sub_main_00320810(Unk_main_struct_003206CC *param_1) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_main_00321D40();
  int *tbl = (int *)(param_1->m_4);
  if ((iVar1 < 0) || ((tbl[iVar1 * 3] & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    param_1->m_18 = iVar1;
    uVar2 = 1;
  }
  return uVar2;
}

