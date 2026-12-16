//! DllGts:0x00017748 sub_DllGts_00017748
#include "types.h"
#include "DllGts/sub_DllGts_00000214.h"
#include "DllGts/Unk_sub_DllGts_00017748_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllGts:0x00017748 sub_DllGts_00017748
extern "C" u32 sub_DllGts_00017748(Unk_sub_DllGts_00017748_Arg0 *param_1) {
  Unk_sub_DllGts_00017748_Arg0 *param_1_c7;
  u32 uVar1;
  int iVar2;
  
  param_1_c7 = param_1;
  
  iVar2 = (param_1_c7->m_44 + 1);
  param_1_c7->m_44 = iVar2;
  if (!(iVar2 <= 0x5A)) {
    sub_DllGts_00000214(param_1_c7->m_20,1,0x19a, 0x2E);
    uVar1 = 3;
  } else {
    uVar1 = 9;
  }
  return uVar1;
}

