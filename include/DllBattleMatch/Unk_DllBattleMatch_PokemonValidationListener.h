// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_POKEMONVALIDATIONLISTENER_H
#define UNK_DLLBATTLEMATCH_POKEMONVALIDATIONLISTENER_H

#include "types.h"

// RTTI: PokemonValidationListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_PokemonValidationListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
};

#endif
