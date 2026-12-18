//! DllField:0x0001EE30 sub_DllField_0001EE30
#include "types.h"
#include "DllField/Unk_sub_DllField_0001EE30_iVar1.h"
#include "DllField/Unk_sub_DllField_0001EE30_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllField_00000330.h"
extern "C" int sub_DllField_00001158(int, int);
extern "C" int sub_DllField_00001160(int, int, int);
//! DllField:0x0001EE30 sub_DllField_0001EE30
extern "C" void sub_DllField_0001EE30(Unk_sub_DllField_0001EE30_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  u32 param_2_c65;
  Unk_sub_DllField_0001EE30_iVar1 *iVar1;
  
  iVar1 = param_1->m_4;
  if (iVar1 == 0) {
    return;
  }
  param_2_c65 = param_2;
  if (iVar1->m_4 != 0) {
    iVar1->m_20 = param_4;
    sub_DllField_00001158(param_2_c65,iVar1->m_4);
    sub_DllField_00001160(param_2_c65,iVar1->m_4,iVar1->m_20);
    return;
  }
  sub_DllField_00000330(0, 0, 0);
  return;
}

