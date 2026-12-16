//! DllField:0x00021AF8 sub_DllField_00021AF8
#include "types.h"
#include "DllField/sub_DllField_00001430.h"
#include "DllField/sub_DllField_00001438.h"
#include "DllField/Unk_sub_DllField_00021AF8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllField_00021AF8(Unk_sub_DllField_00021AF8_Arg0 *param_1) {
  if (param_1->m_34 != 0) {
    sub_DllField_00001430(param_1->m_34);
    sub_DllField_00001438(param_1->m_34);
    return;
  }
  return;
}

