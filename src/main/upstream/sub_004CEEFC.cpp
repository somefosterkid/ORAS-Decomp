// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CEEFC.cpp
// file: src/main/unsorted/sub_004CEEFC__0x004CEEFC.cpp
// Type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004CEEFC_classes.h"

//! 0x004CEEFC sub_004CEEFC
extern "C" bool sub_0036EEFC(void* part);
extern "C" bool sub_004CEEFC(Unk_Owner_sub_004CEEFC* me) {
    if (me->m_part != 0 && sub_0036EEFC(me->m_part)) { return 1; } return 0;
}

