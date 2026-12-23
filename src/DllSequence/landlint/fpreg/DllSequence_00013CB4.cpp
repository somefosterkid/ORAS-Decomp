//@flags: fpreg
//! DllSequence:0x00013CB4 sub_DllSequence_00013CB4
#include "types.h"
#include "DllSequence/sub_DllSequence_00000C10.h"
#include "DllSequence/sub_DllSequence_00000C18.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558_C.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllSequence_00013CB4(Unk_DllSequence_vtable_00019558 *param_1, Unk_main_vtable_005DECDC *param_2) {
  Unk_DllSequence_vtable_00019558_C *iVar1;
  u32 uVar2;
  u32 uVar3;
  bool bVar4;
  
  iVar1 = param_1->m_c;
  bVar4 = iVar1->m_28a != '\0';
  if (bVar4) {
    iVar1 = iVar1->m_28c;
  }
  if (bVar4 && iVar1 != 0) {
    uVar2 = sub_DllSequence_00000C10(param_2,2);
    uVar3 = sub_DllSequence_00000C10(param_2,0);
    iVar1 = param_1->m_c;
    sub_DllSequence_00000C18
              (iVar1->m_28c,param_2,iVar1->m_c,
               iVar1->m_10,uVar3,uVar2,iVar1->m_78);
  }
  return;
}

