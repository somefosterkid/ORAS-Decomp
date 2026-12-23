//! 0x0034B80C sub_main_0034B80C
#include "types.h"
#include "Unk_main_vtable_005DD198.h"
#include "Unk_main_vtable_005DD198_4.h"
#include "Unk_main_vtable_005DD198_4_0.h"
#include "Unk_main_vtable_005DD198_8.h"
#include "main/sub_main_004C5890.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
//! 0x0034B80C sub_main_0034B80C
extern "C" void sub_main_0034B80C(Unk_main_vtable_005DD198 *param_1, int param_2) {
  Unk_main_vtable_005DD198 *param_1_c26;
  int param_2_c15 = param_2;
  int param_2_c75 = param_2_c15;
  param_1_c26 = param_1;
  Unk_main_vtable_005DD198 *param_1_c = param_1_c26;
  int iVar1;
  Unk_main_vtable_005DD198_4_0 *iVar3;
  u32 uVar2;
  
  for (uVar2 = 0; uVar2 < param_1_c26->m_8->m_0; uVar2 = uVar2 + 1) {
      u32 uVar2_t91 = uVar2;
      iVar3 = param_1_c->m_4[uVar2_t91].m_0;
      if ((((iVar3->m_4 == param_2_c75) && (iVar1 = sub_main_004C5890((Unk_sub_main_004C5390_Elem *)(iVar3)), iVar1 != 0)) &&
          (iVar3->m_35 != '\0')) && (iVar3->m_47 == '\0')) {
        iVar3->m_47 = 2;
        return;
      }
  }
  return;
}

