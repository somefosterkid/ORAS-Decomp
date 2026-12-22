//! DllNumberInput:0x00000F30 sub_DllNumberInput_00000F30
#include "types.h"
#include "DllNumberInput/sub_DllNumberInput_000001B0.h"
#include "DllNumberInput/Unk_DllNumberInput_struct_00000F30.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u8 data_DllNumberInput_00002008[];
extern "C" void sub_DllNumberInput_00000F30(Unk_DllNumberInput_struct_00000F30 *param_1, int param_2, int param_3) {
  u32 uVar1;
  
  uVar1 = *(u32 *)(data_DllNumberInput_00002008 + param_2 * 4);
  if (param_3 != -1) {
    sub_DllNumberInput_000001B0(param_1->m_4,0,uVar1,param_3 + 2,0);
    return;
  }
  sub_DllNumberInput_000001B0(param_1->m_4,0,uVar1,0x28,0);
  return;
}

