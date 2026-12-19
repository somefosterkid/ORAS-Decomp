//@flags: O2
//! 0x004216E8 sub_main_004216E8
#include "types.h"
#include "proto/sub_main_00163EB4.h"
#include "main/Unk_sub_main_004216E8_Arg0.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004216E8(Unk_sub_main_004216E8_Arg0 *param_1, Unk_163EB4 *param_2) {
  int *piVar1;
  
  if (param_1->m_4b == '\0') {
    sub_main_00163EB4((Unk_163EB4 *)&param_1->m_c,param_2);
    param_1->m_20 = 2;
    piVar1 = param_1->m_30;
    param_1->m_44 = 1;
    param_1->m_4b = 1;
    if (piVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004213c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(u8 **)piVar1 + 8))(piVar1,1);
      return;
    }
  }
  return;
}

