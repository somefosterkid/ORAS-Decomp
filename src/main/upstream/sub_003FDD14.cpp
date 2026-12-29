// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003FDD14.cpp
// file: src/main/unsorted/sub_003FDD14__0x003FDD14.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"
#include "main/upstream/sub_003FDD14_classes.h"

//! 0x003FDD14 sub_003FDD14
extern "C" Unk_Owner_sub_003FDD14* sub_003FDD14(Unk_Owner_sub_003FDD14* owner) {
    if (owner->m_owned != 0) {
        delete owner->m_owned;
        owner->m_owned = 0;
    }
    return owner;
}

