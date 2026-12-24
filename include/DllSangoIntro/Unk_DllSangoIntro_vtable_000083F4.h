// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_000083F4_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_000083F4_H

#include "types.h"

void f_DllSangoIntro_00000778(void* allocation);


// module DllSangoIntro; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllSangoIntro_vtable_000083F4 {
public:
    Unk_DllSangoIntro_vtable_000083F4();  // ctor DllSangoIntro:00006AF4 DllSangoIntro:00006B44
    virtual ~Unk_DllSangoIntro_vtable_000083F4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
// Inline for the derived destructor (the game's copy folds it in); the source that emits the
// out-of-line D0/D2 defines UNK_DLLSANGOINTRO_83F4_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_DLLSANGOINTRO_83F4_DTOR_OUT_OF_LINE
inline Unk_DllSangoIntro_vtable_000083F4::~Unk_DllSangoIntro_vtable_000083F4() {
    if (m_14) {
        f_DllSangoIntro_00000778(m_14);
        m_14 = 0;
    }
}
#endif

#endif
