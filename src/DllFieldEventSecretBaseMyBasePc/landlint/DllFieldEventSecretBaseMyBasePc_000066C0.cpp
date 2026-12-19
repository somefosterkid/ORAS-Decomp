//! DllFieldEventSecretBaseMyBasePc:0x000066C0 sub_DllFieldEventSecretBaseMyBasePc_000066C0
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_000066C0_Arg0_18.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_000066C0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllFieldEventSecretBaseMyBasePc_000066C0(Unk_sub_DllFieldEventSecretBaseMyBasePc_000066C0_Arg0 *param_1) {
  code *pcVar1;
  int *piVar2;
  
  if (param_1->m_1c == 0) {
    pcVar1 = (code *)(**(code **)((param_1->m_18->m_0 + 16)))(param_1->m_18);
    if (pcVar1 != 0) {
      (**(code **)((param_1->m_18->m_0 + 12)))(param_1->m_18);
      if (param_1->m_18 != 0) {
        (**(code **)((param_1->m_18->m_0 + 4)))(param_1->m_18);
        param_1->m_18 = 0;
      }
      piVar2 = (int *)(*pcVar1)(param_1);
      param_1->m_18 = (Unk_sub_DllFieldEventSecretBaseMyBasePc_000066C0_Arg0_18 *)(piVar2);
      (**(code **)(*(u8 **)piVar2 + 8))(piVar2);
    }
    if (param_1->m_1c == 0) {
      return 0;
    }
  }
  return 1;
}

