//@flags: fpreg
//! DllUSSecretBase:0x00005EC0 sub_DllUSSecretBase_00005EC0
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44_0.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_00005EC0_A1.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_00005EC0_A1_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_DllUSSecretBase_vtable_00012FA4;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
//! DllUSSecretBase:0x00005EC0 sub_DllUSSecretBase_00005EC0
extern "C" void sub_DllUSSecretBase_00005EC0(Unk_DllUSSecretBase_vtable_00012FA4 *param_1, Unk_DllUSSecretBase_struct_00005EC0_A1 *param_2) {
  Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar1;
  u32 uVar2;
  
  param_1->m_54 = param_2->m_0;
  if (param_2->m_4->m_8 != 0) {
    if (param_2->m_4->m_8 == 1) {
      sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
      uVar2 = 0;
      do {
        piVar1 = param_1->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar1_t59 = piVar1;
        piVar1_t59->m_0->m_e8((void *)piVar1_t59, uVar2);
        piVar1->m_0->m_cc((void *)piVar1, uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 3);
      param_1->m_dc = 1;
    }
    return;
  }
  sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
  param_1->m_dc = 0;
  return;
}

