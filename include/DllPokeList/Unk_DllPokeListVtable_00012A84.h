#ifndef DLLPOKELIST_UNK_DLLPOKELISTVTABLE_00012A84_H
#define DLLPOKELIST_UNK_DLLPOKELISTVTABLE_00012A84_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"

struct PokeListPageState;

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllPokeListVtable_00012A84 {
    virtual ~Unk_DllPokeListVtable_00012A84();
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual u8 vf7();
    virtual void vf8();
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0xc];
    PokeListPageState* m_1c;  // +0x1c: the page list state (DllPokeList/PokeListCursor.h)
    u8 unk_20[0x4];
    PokeListWork* m_24;
    u8 unk_28[0xd];
    u8 m_35;
    u8 m_36;
    u8 unk_37[1];
    // a pointer to a member function of this class: the pending callback, null when idle
    bool (Unk_DllPokeListVtable_00012A84::*m_pending)();
    u8 unk_40[0x4];  // typeinfer: highest offset the code touches
};

#endif
