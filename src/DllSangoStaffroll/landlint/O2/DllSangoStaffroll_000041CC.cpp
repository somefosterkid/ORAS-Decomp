//@flags: O2
//! DllSangoStaffroll:0x000041CC sub_DllSangoStaffroll_000041CC
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_struct_00002BC4.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000041CC_Arg0_88.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u32 data_DllSangoStaffroll_00006008[];
extern "C" u32 sub_DllSangoStaffroll_000041CC(Unk_DllSangoStaffroll_struct_00002BC4 *param_1) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  
  iVar1 = 0;
  do {
    if (param_1->m_88[iVar1]->m_c != '\0') {
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  uVar2 = *data_DllSangoStaffroll_00006008;
  uVar3 = data_DllSangoStaffroll_00006008[1];
  param_1->m_70 = 0;
  param_1->m_74 = uVar2;
  param_1->m_78 = uVar3;
  return 1;
}

