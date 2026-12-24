#ifndef UNK_VEC12F_0039D3A8_H
#define UNK_VEC12F_0039D3A8_H

#include "types.h"

// the three float words 0x0039D3A8 copies from its caller and writes into the graphics file (callers build the same
// record as Unk_Rec12_0039D3A8; the callee moves the words through VFP registers, so they are floats here)
struct Unk_Vec12f_0039D3A8 {
    union { f32 m_0; u32 m_word0; };
    union { f32 m_4; u32 m_word1; };
    union { f32 m_8; u32 m_word2; };
};

#endif
