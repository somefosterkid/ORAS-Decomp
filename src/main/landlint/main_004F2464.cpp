//! 0x004F2464 sub_main_004F2464
#include "types.h"
#include "main/sub_main_00139C4C.h"
#include "main/sub_main_004216A8.h"
#include "main/Unk_sub_main_004F2464_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_004F2464(Unk_sub_main_004F2464_Arg0 *param_1) {
  if (param_1->m_4 == '\0') {
    sub_main_00139C4C();
    sub_main_004216A8();
    return;
  }
  return;
}

