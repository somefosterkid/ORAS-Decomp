//! 0x003B2BBC sub_main_003B2BBC
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/Unk_sub_main_003B2BBC_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_main_003B2BBC(void * param_1, u8 param_2) {
  Unk_sub_main_003B2BBC_iVar1 *iVar1;
  
  sub_main_00168E3C(param_1);
  iVar1 = (Unk_sub_main_003B2BBC_iVar1 *)sub_main_0016BC00(param_1,1);
  iVar1->m_16 = param_2;
  sub_main_00168DCC(param_1);
  return;
}

