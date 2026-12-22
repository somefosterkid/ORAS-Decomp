//! DllStatus:0x00007A18 sub_DllStatus_00007A18
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
#include "glob/Unk_data_DllStatus_00010000.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern Unk_data_DllStatus_00010000 data_DllStatus_00010000;
//! DllStatus:0x00007A18 sub_DllStatus_00007A18
extern "C" void sub_DllStatus_00007A18(int *param_1, Unk_DllStatus_vtable_000113BC *param_2, int param_3, int param_4, int param_5, int param_6) {
  if (!(param_6 == 0)) {
    param_4 = data_DllStatus_00010000.m_3c;
    param_3 = data_DllStatus_00010000.m_38;
  }
  else {
    if (!((0 == param_5) ||
       ((param_2->m_88 == 0 &&
        (((param_2->m_8c & 1) == 0 || (param_2->m_8c == 0))))))) {
      param_3 = param_2->m_88;
      param_4 = param_2->m_8c;
    } else {
      param_2->m_88 = param_3;
      param_2->m_8c = param_4;
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}

