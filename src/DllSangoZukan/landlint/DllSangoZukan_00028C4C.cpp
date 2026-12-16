//! DllSangoZukan:0x00028C4C sub_DllSangoZukan_00028C4C
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00028C4C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
//! DllSangoZukan:0x00028C4C sub_DllSangoZukan_00028C4C
extern "C" void sub_DllSangoZukan_00028C4C(Unk_sub_DllSangoZukan_00028C4C_Arg0 *param_1) {
  if (param_1->m_70 != 0) {
    if (param_1->m_70 != 4) {
      sub_DllSangoZukan_000002B0(0, 0, 0);
    }
    Unk_sub_DllSangoZukan_00028C4C_Arg0 *param_1_t29 ;
    param_1_t29 = param_1;
    param_1->m_74 = 0;
    param_1_t29->m_70 = 5;
  }
  return;
}

