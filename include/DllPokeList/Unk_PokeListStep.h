#ifndef DLLPOKELIST_UNK_POKELISTSTEP_H
#define DLLPOKELIST_UNK_POKELISTSTEP_H

#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_this_00006A04.h"

// object the step drives through its vtable (names guessed, slots 4..6 are the game's)
class Unk_PokeListStepSource {
public:
    virtual ~Unk_PokeListStepSource();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf6();
};

struct Unk_PokeListStepFlags {
    u8 unk_0[0x58];
    u8 m_58;
};

// step object: +4 page state, +0x24 source, +0x28 list work, +0x34 phase. Names guessed; offsets are the game's.
struct Unk_PokeListStep {
    u8 unk_0[4];
    PokeListPageState* m_4;
    u8 unk_8[0x1c];
    Unk_PokeListStepSource* m_24;
    Unk_DllPokeList_this_00006A04* m_28;
    u8 unk_2C[8];
    s32 m_34;
};

#endif
