//@flags: O2
//! 0x00371A18 sub_main_00371A18
#include "types.h"
#include "main/sub_main_0013015C.h"
#include "main/sub_main_0014298C.h"
#include "main/sub_main_0050D870.h"
#include "main/Unk_sub_main_00371A18_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_main_00371A18(Unk_sub_main_00371A18_Arg0 *param_1) {
  int iVar1;
  
  if (param_1->m_15 != '\0') {
    iVar1 = param_1->m_0 + param_1->m_8 * 0x1c;
    sub_main_0014298C();
    sub_main_0050D870(iVar1 + 0xc,iVar1 + 0x10,iVar1 + 0x14,iVar1 + 0x18);
    param_1->m_15 = 0;
    if (param_1->m_10 != -1) {
      sub_main_0013015C(*(u32 *)(param_1->m_0 + param_1->m_10 * 0x1c), param_1->m_0);
      return;
    }
  }
  return;
}

