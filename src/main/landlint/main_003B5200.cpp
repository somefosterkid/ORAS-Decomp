//! 0x003B5200 sub_main_003B5200
#include "types.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_003B3688.h"
#include "main/Unk_sub_main_003B5200_Arg0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_003B5200(Unk_sub_main_003B5200_Arg0 *param_1, Unk_main_vtable_005DE89C *param_2) {
  int iVar1;
  
  iVar1 = sub_main_00153318(param_1->m_c);
  if (iVar1 == 0x2a4) {
    sub_main_003B3688(param_1->m_c,param_2);
    return;
  }
  return;
}

