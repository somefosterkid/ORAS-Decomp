#include "types.h"

// The classes, their fields and the callee's parameters are guesses.

#include "DllSequence/Unk_DllSequence_00011030_Inner.h"

#include "DllSequence/Unk_DllSequence_00011030.h"

extern void f_DllSequence_00000418(u32 a0, u32 a1, u32 a2);

// passes the inner object's word at +0xC and its own word at +0x38 on to f_DllSequence_00000418
//! DllSequence:0x00011030 f_DllSequence_00011030
void f_DllSequence_00011030(Unk_DllSequence_00011030* a0) {
    f_DllSequence_00000418(a0->m_C->m_C, a0->m_38, 0);
}
