#ifndef DLLPOKELIST_UNK_DLLPOKELISTVTABLE_00012A84_H
#define DLLPOKELIST_UNK_DLLPOKELISTVTABLE_00012A84_H

#include "types.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllPokeListVtable_00012A84 {
    virtual ~Unk_DllPokeListVtable_00012A84();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual u8 vf7();
    virtual void vf8();
    u8 unk_4[0x34];
    // a pointer to a member function of this class: the pending callback, null when idle
    void (Unk_DllPokeListVtable_00012A84::*m_pending)();
    u8 unk_40[0x4];  // typeinfer: highest offset the code touches
};

#endif
