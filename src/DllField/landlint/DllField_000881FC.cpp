//! DllField:0x000881FC sub_DllField_000881FC
#include "types.h"
#include "DllField/sub_DllField_00001410.h"
#include "DllField/sub_DllField_00004460.h"
#include "DllField/sub_DllField_00004468.h"
#include "DllField/sub_DllField_00004470.h"
#include "DllField/Unk_sub_DllField_000881FC_iVar2.h"
#include "DllField/Unk_sub_DllField_000881FC_Arg0_38_C.h"
#include "DllField/Unk_sub_DllField_000881FC_Arg0_38.h"
#include "DllField/Unk_sub_DllField_000881FC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" u32 sub_DllField_000881FC(Unk_sub_DllField_000881FC_Arg0 *param_1) {
  int iVar1;
  Unk_sub_DllField_000881FC_iVar2 *iVar2;
  u32 uVar3;
  u32 uVar4;
  
  uVar4 = 1;
  if (param_1->m_38 != 0) {
    sub_DllField_00004460(param_1->m_38,1);
    uVar3 = param_1->m_38->m_c->m_10;
    iVar1 = sub_DllField_00004468(param_1->m_38);
    iVar2 = param_1->m_1c;
    iVar2->m_aac = uVar3;
    if (iVar1 != 0) {
      iVar2->m_ab4 = iVar1;
    } else {
      iVar2->m_ab4 = uVar3;
    }
    sub_DllField_00001410(iVar2->m_34,0xb,uVar3);
    sub_DllField_00001410(iVar2->m_34,0xd,iVar2->m_ab4);
    sub_DllField_00001410(iVar2->m_34,2,uVar3);
    sub_DllField_00001410(iVar2->m_34,3,uVar3);
    iVar1 = sub_DllField_00004470(param_1->m_38);
    if (iVar1 != 0) {
      uVar4 = 0;
    }
  }
  return uVar4;
}

