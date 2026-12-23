//! DllSequence:0x0000787C sub_DllSequence_0000787C
#include "types.h"
#include "DllSequence/sub_DllSequence_00000520.h"
#include "DllSequence/Unk_DllSequence_vtable_00017FA8.h"
#include "DllSequence/Unk_DllSequence_vtable_00017FA8_10.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllSequence_0000787C(Unk_DllSequence_vtable_00017FA8 *param_1) {
  { u32 ld0 = param_1->m_10[param_1->m_18].m_8; sub_DllSequence_00000520
            (ld0,
             &param_1->m_2c);
   }return;
}

