//! 0x00421938 sub_main_00421938
#include "types.h"
#include "main/Unk_sub_main_00421938_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00421938(Unk_sub_main_00421938_Arg0 *param_1) {
  int *piVar1;
  
  if (param_1->m_4b == '\0') {
    piVar1 = param_1->m_30;
    param_1->m_44 = 1;
    param_1->m_4b = 1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 8))(piVar1,1);
    }
    param_1->m_20 = 10;
  }
  param_1->m_4c = 1;
  return;
}

