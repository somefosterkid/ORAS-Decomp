//! 0x004B2088 sub_main_004B2088
#include "types.h"
#include "main/Unk_sub_main_004B2088_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_004B2088(Unk_sub_main_004B2088_Arg0 *param_1, int param_2, int param_3, u32 param_4) {
  u32 uVar1;
  
  if (param_1->m_1c == 0) {
    uVar1 = 0xd820ebf8;
  }
  else if (param_2 == 0 || param_3 == 0) {
    uVar1 = 0xe0e0ebf6;
  }
  else if (param_4 <= 0x10) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xe0e0ebec;
  }
  return uVar1;
}

