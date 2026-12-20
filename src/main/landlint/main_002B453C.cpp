//! 0x002B453C sub_main_002B453C
#include "types.h"
#include "main/Unk_main_struct_002B37D4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_002B453C(Unk_main_struct_002B37D4 *param_1, int *param_2) {
  if (param_1->m_18 <= 0) {
    *(u8 *)(*(u8 **)param_2 + 8) = 1;
  }
  else {
    *(u8 *)(*(u8 **)param_2 + 8) = 0;
    *(u16 *)(*(u8 **)param_2 + 10) = 0x7c;
  }
  param_1->m_10 = (param_1->m_10 + 1);
  return 0;
}

