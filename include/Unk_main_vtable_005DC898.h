// Edited by hand (members from the blenders' GetResult, code.bin 0x004B4BC8); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC898_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC898_H

#include "types.h"
#include "Unk_BitFlag.h"


// module code.bin; vtable of 2 slots
// RTTI: nw::anim::AnimResult; the head of the value an animation yields for one member
class Unk_main_vtable_005DC898 {
public:
    Unk_main_vtable_005DC898() { m_Flags.bits = 0; }
    virtual ~Unk_main_vtable_005DC898() {}  // slots 0,1

    Unk_BitFlag m_Flags;  // +0x4: bit 30 = evaluation of the whole value is enabled

    bool IsEvaluationEnabled() const { return m_Flags.IsOn(30); }
    void SetEvaluationEnabled(bool enabled) {
        if (enabled) {
            m_Flags.bits |= 0x40000000;
        } else {
            m_Flags.bits &= ~0x40000000;
        }
    }
};

#endif
