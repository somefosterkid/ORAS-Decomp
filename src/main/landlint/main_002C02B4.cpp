//! 0x002C02B4 sub_main_002C02B4
#include "types.h"
#include "main/sub_main_002BEBE0.h"
#include "main/Unk_sub_main_002C02B4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_002C02B4(Unk_sub_main_002C02B4_Arg0 *param_1) {
  if ((param_1->m_2a6f != '\0') && (param_1->m_2a70 != 0)) {
    sub_main_002BEBE0();
    return;
  }
  return;
}

