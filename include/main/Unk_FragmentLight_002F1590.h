#ifndef INCLUDE_MAIN_UNK_FRAGMENTLIGHT_002F1590_H
#define INCLUDE_MAIN_UNK_FRAGMENTLIGHT_002F1590_H

#include "main/Unk_002EB558_2.h"

// resource of a fragment light: only the offsets are the game's
struct Unk_ResFragmentLight_002F1590 : Unk_Block0D0 {
    u8 m_d0[0x3c];
    Unk_Float3_002EB558 m_10c;
};

// the 0x188 byte scene node made by 0x002F1590 (nw::gfx::FragmentLight by its vtable)
class Unk_FragmentLight_002F1590 : public Unk_Light_002EB558 {
public:
    u32 m_170;
    u32 m_174;
    u32 m_178;
    Unk_Float3_002EB558 m_17c;
    Unk_FragmentLight_002F1590(Unk_Heap *heap, Unk_ResFragmentLight_002F1590 *res, u32 arg)
        : Unk_Light_002EB558(heap, res, arg), m_170(0), m_174(0), m_178(0) {
        m_17c = res->m_10c;
    }
    virtual u32 CloneSource(Unk_Heap *heap);
};

#endif
