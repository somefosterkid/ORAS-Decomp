//! 0x0018EDF4 sub_main_0018EDF4
#include "types.h"
#include "main/sub_main_00188104.h"
#include "main/sub_main_0018F334.h"
#include "main/Unk_sub_main_0018EDF4_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_0018EDF4(u32 param_1, Unk_sub_main_0018EDF4_Arg1 *param_2) {
  u32 uVar1;
  
  param_2->m_0 = 0;
  param_2->m_17 = 0;
  param_2->m_15 = 0;
  param_2->m_8 = 0;
  uVar1 = sub_main_00188104(param_1);
  sub_main_0018F334(uVar1,param_2);
  param_2->m_14 = 0;
  if ((code *)param_2->m_c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0018eebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2->m_c)(param_2,3,param_2->m_10);
    return;
  }
  return;
}

