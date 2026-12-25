//! DllFieldEventSecretBaseMyBasePc:0x00006200 sub_DllFieldEventSecretBaseMyBasePc_00006200
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_000001E0.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_000001E8.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000230.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074DC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074DC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_DllFieldEventSecretBaseMyBasePc_00006200(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074DC *param_1) {
  int iVar1;
  
  switch (param_1->m_28) {
  case 0:
      {
    if (param_1->m_24->m_flag259 != '\0') {
      int afret0 = sub_DllFieldEventSecretBaseMyBasePc_000001E0(param_1->m_18);
      sub_DllFieldEventSecretBaseMyBasePc_000001E8(afret0);
      param_1->m_28 = param_1->m_28 + 1;
    }
      }
      break;
  case 1:
      {
    int afret1 = sub_DllFieldEventSecretBaseMyBasePc_000001E0(param_1->m_18);
    iVar1 = sub_DllFieldEventSecretBaseMyBasePc_00000230(afret1);
    if (iVar1 != 0) {
      return 1;
    }
      }
      break;
  }
  return 0;
}

