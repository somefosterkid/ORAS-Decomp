//! DllSequence:0x00007230 sub_DllSequence_00007230
#include "types.h"
#include "DllSequence/sub_DllSequence_000004B0.h"
#include "DllSequence/Unk_DllSequence_vtable_00017EC8.h"
#include "DllSequence/Unk_DllSequence_vtable_00017EC8_10.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllSequence_00007230(Unk_DllSequence_vtable_00017EC8 *param_1) {
  { u32 ld0 = param_1->m_10[param_1->m_18].m_8; sub_DllSequence_000004B0
            (ld0,
             &param_1->m_2c);
   }return;
}

