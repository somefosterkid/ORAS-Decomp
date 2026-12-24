#ifndef INCLUDE_MAIN_UNK_NODE_0030CA3C_H
#define INCLUDE_MAIN_UNK_NODE_0030CA3C_H

#include "main/Unk_Obj17C.h"

// The 0x16C-byte scene node made by 0x0030CA3C. Names are guesses.
class Unk_Node_0030CA3C : public Unk_Obj17CBase {
public:
    u32 m_148;
    u32 m_14c;
    u32 m_150;
    u32 m_154;
    f32 m_158;
    f32 m_15c;
    f32 m_160;
    u32 m_164;
    u32 m_168;
    Unk_Node_0030CA3C(Unk_Heap *heap, Unk_Block0D0 *src, u32 arg)
        : Unk_Obj17CBase(heap, src, arg), m_148(0), m_14c(0), m_150(0), m_154(0), m_158(0.0f), m_15c(0.0f), m_160(0.0f), m_164(0), m_168(0) {}
    virtual u32 CloneSource(Unk_Heap *heap);
};

#endif
