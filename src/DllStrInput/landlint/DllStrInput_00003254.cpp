//! DllStrInput:0x00003254 sub_DllStrInput_00003254
#include "types.h"
#include "DllStrInput/Unk_sub_DllStrInput_00003254_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" int sub_DllStrInput_00000218(int, int, int, int, int);
extern "C" void sub_DllStrInput_00003254(Unk_sub_DllStrInput_00003254_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  switch(param_2) {
  case 0:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0xe,param_3);
    return;
  case 1:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0xf,param_3);
    return;
  case 2:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0x10,param_3);
    return;
  case 3:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0x12,param_3);
    return;
  case 4:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0x11,param_3);
    return;
  case 5:
    sub_DllStrInput_00000218(param_1->m_4,0,0x330,0x13,param_3);
    return;
  default:
    sub_DllStrInput_00000188(0,0,0);
    return;
  }
}

