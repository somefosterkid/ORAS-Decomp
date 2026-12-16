//! 0x0037A964 sub_main_0037A964
#include "types.h"
#include "main/Unk_sub_main_0037A964_Arg0_28_8.h"
#include "main/Unk_sub_main_0037A964_Arg0_28.h"
#include "main/Unk_sub_main_0037A964_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0037A964(Unk_sub_main_0037A964_Arg0 *param_1) {
  if (0 < param_1->m_24) {
                    /* WARNING: Could not recover jumptable at 0x0037a6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1->m_28->m_8->m_0 + 36)))(param_1->m_28->m_8);
    return;
  }
  return;
}

