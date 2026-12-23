//! DllUSSecretBase:0x00008B88 sub_DllUSSecretBase_00008B88
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44_0.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllUSSecretBase_000001B0.h"
extern "C" void sub_DllUSSecretBase_00008B88(Unk_DllUSSecretBase_vtable_00012344 *param_1, u32 param_2) {
  if ((int *)param_1->m_44 != 0) {
    param_1->m_8 = param_2;
    param_1->m_44->m_0->m_40(param_1->m_44, param_2);
                    /* WARNING: Could not recover jumptable at 0x00008bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    param_1->m_44->m_0->m_48(param_1->m_44, param_1->m_8);
    return;
  }
  sub_DllUSSecretBase_000001B0(0, 0, 0);
  return;
}

