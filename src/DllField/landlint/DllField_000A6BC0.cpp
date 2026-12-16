//! DllField:0x000A6BC0 sub_DllField_000A6BC0
#include "types.h"
#include "DllField/Unk_sub_DllField_000A6BC0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_000A6BC0(Unk_sub_DllField_000A6BC0_Arg0 *param_1, u8 param_2) {
  if (param_1->m_25 != '\x14') {
    sub_DllField_00000420(0, 0, 0);
  }
  param_1->m_28 = 0xffff;
  param_1->m_694 = 1;
  param_1->m_26 = 0x14;
  param_1->m_25 = param_2;
  return;
}

