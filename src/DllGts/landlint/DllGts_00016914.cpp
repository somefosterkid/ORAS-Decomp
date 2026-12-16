//! DllGts:0x00016914 sub_DllGts_00016914
#include "types.h"
#include "DllGts/sub_DllGts_0000074C.h"
#include "DllGts/sub_DllGts_00000DF4.h"
#include "DllGts/Unk_sub_DllGts_00016914_Arg0_8.h"
#include "DllGts/Unk_sub_DllGts_00016914_iVar2.h"
#include "DllGts/Unk_sub_DllGts_00016914_Arg0_58.h"
#include "DllGts/Unk_sub_DllGts_00016914_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllGts_00016914(Unk_sub_DllGts_00016914_Arg0 *param_1) {
  u32 uVar1;
  Unk_sub_DllGts_00016914_iVar2 *iVar2;
  int iVar3;
  
  if (param_1->m_5 == '\0') {
    uVar1 = 2;
  }
  else {
    param_1->m_14 = 3;
    iVar2 = param_1->m_c;
    iVar3 = iVar2->m_4458;
    if (iVar3 == 1) {
      sub_DllGts_00000DF4(param_1->m_8->m_10,
                          param_1->m_58);
      param_1->m_c->m_0 = 3;
    }
    else if (iVar3 == 2) {
      sub_DllGts_0000074C(iVar2->m_22c,param_1->m_58);
      param_1->m_c->m_0 = 3;
    }
    else if (iVar3 == 3) {
      sub_DllGts_0000074C(iVar2->m_208,param_1->m_58);
      param_1->m_c->m_0 = 2;
    }
    if (param_1->m_58 != 0) {
      (**(code **)((param_1->m_58->m_0 + 4)))(param_1->m_58);
    }
    uVar1 = 1;
  }
  return uVar1;
}

