//! DllField:0x0006E170 sub_DllField_0006E170
#include "types.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/Unk_sub_DllField_0006E170_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllField_0006E170(Unk_sub_DllField_0006E170_Arg0 *param_1, int param_2, int param_3, u32 param_4, u32 param_5, u32 param_6) {
  if (param_2 != 0) {
    if ((param_3 == 0x12) || (sub_DllField_0007412C(param_1,0,0x60,param_2), param_3 != 0x13)) {
      sub_DllField_0007412C(param_1,0,0x61,param_2);
    }
    param_1->m_2c0 = 0;
    return 4;
  }
  param_1->m_2ac = param_3;
  param_1->m_2a8 = 1;
  param_1->m_2b0 = param_4;
  param_1->m_2b4 = param_5;
  param_1->m_2b8 = param_6;
  return 3;
}

