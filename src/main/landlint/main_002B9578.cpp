//! 0x002B9578 sub_main_002B9578
#include "types.h"
#include "main/sub_main_0010EC9C.h"
#include "main/sub_main_001FBC40.h"
#include "main/Unk_sub_main_002B9578_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern int data_005B0564;
extern "C" void sub_main_002B9578(Unk_sub_main_002B9578_Arg0 *param_1) {
  if (param_1->m_19 != '\0') {
    sub_main_0010EC9C(&data_005B0564);
  }
  if (param_1->m_18 != '\0') {
    sub_main_001FBC40((u8 *)&param_1->m_4);
  }
  param_1->m_18 = 0;
  param_1->m_19 = 0;
  param_1->m_1a = 0;
  param_1->m_1c = 0;
  param_1->m_20 = 0;
  param_1->m_24 = 0;
  param_1->m_28 = 0;
  param_1->m_2c = 0;
  param_1->m_30 = 1;
  return;
}

