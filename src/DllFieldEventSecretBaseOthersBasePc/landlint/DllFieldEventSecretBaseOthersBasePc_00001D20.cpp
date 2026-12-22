//! DllFieldEventSecretBaseOthersBasePc:0x00001D20 sub_DllFieldEventSecretBaseOthersBasePc_00001D20
#include "types.h"
#include "DllFieldEventSecretBaseOthersBasePc/sub_DllFieldEventSecretBaseOthersBasePc_00000330.h"
#include "DllFieldEventSecretBaseOthersBasePc/sub_DllFieldEventSecretBaseOthersBasePc_00000358.h"
#include "DllFieldEventSecretBaseOthersBasePc/sub_DllFieldEventSecretBaseOthersBasePc_00000360.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C_24.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_DllFieldEventSecretBaseOthersBasePc_00001D20(Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C *param_1) {
  int iVar1;
  
  switch (param_1->m_28) {
  case 0:
      {
    if (param_1->m_24->m_259 != '\0') {
      int afret0 = sub_DllFieldEventSecretBaseOthersBasePc_00000330(param_1->m_18);
      sub_DllFieldEventSecretBaseOthersBasePc_00000358(afret0);
      param_1->m_28 = param_1->m_28 + 1;
    }
      }
      break;
  case 1:
      {
    int afret1 = sub_DllFieldEventSecretBaseOthersBasePc_00000330(param_1->m_18);
    iVar1 = sub_DllFieldEventSecretBaseOthersBasePc_00000360(afret1);
    if (iVar1 != 0) {
      return 1;
    }
      }
      break;
  }
  return 0;
}

