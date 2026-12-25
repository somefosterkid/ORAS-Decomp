// Layout from the code of code.bin 0x003067F0 (the constructors as inlined there); member names are ours.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC9B4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC9B4_H

#include "types.h"

// RTTI nw::anim::AnimFrame
class Unk_main_vtable_005DC9B4 {
public:
    Unk_main_vtable_005DC9B4() { m_PreviousFrame = 0.0f; m_Frame = 0.0f; }
    virtual ~Unk_main_vtable_005DC9B4();

    f32 m_Frame;           // +0x04
    f32 m_PreviousFrame;   // +0x08
};

// opt-in with the controller's inline destructor (code.bin 0x002FDFAC stores no AnimFrame vptr)
#ifdef UNK_MAIN_005DC980_INLINE_DTOR
inline Unk_main_vtable_005DC9B4::~Unk_main_vtable_005DC9B4() {}
#endif

#endif
