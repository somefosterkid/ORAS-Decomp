//! DllSequence:0x00009444 sub_DllSequence_00009444
#include "types.h"
#include "DllSequence/sub_DllSequence_000005E0.h"
#include "DllSequence/Unk_DllSequence_vtable_000182F0.h"
#include "DllSequence/Unk_DllSequence_vtable_000182F0_C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllSequence_000005C8.h"

extern "C" int sub_DllSequence_000005E8(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllSequence_00009444(Unk_DllSequence_vtable_000182F0 *param_1) {
  if (param_1->m_38 == '\0') {
    sub_DllSequence_000005C8(param_1->m_3c,0);
    if (param_1->m_34 == -1) {
      param_1->m_34 = param_1->m_c->m_18;
    }
    sub_DllSequence_000005E0
              (param_1->m_3c,param_1->m_c->m_c,
               param_1->m_c->m_1c,param_1->m_34,1,
               0xffffffff);
    if (param_1->m_30 == 4 || param_1->m_30 == 5) {
      sub_DllSequence_000005E8(param_1->m_3c,0,param_1->m_40 != 0);
      return;
    }
  }
  return;
}

