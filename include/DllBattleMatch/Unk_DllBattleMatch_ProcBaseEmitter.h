#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_PROCBASEEMITTER_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_PROCBASEEMITTER_H

#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"

// Not a game class: Unk_DllBattleMatch_vtable_00020068 is abstract (slots 2-4 are pure in the game,
// code.bin 001048D6), so src/DllBattleMatch/battle/Owned40.cpp makes the compiler emit the base's inline
// destructor copies through an object of this concrete helper. Its own functions carry no //! line.
class Unk_DllBattleMatch_ProcBaseEmitter : public Unk_DllBattleMatch_vtable_00020068 {
public:
    void vf2() {}
    void vf3() {}
    void vf4() {}
};

#endif
