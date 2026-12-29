// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C72E0.cpp
// file: src/main/unsorted/sub_004C72E0__0x004C72E0.cpp
// Type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004C72E0_classes.h"

//! 0x004C72E0 sub_004C72E0
extern "C" bool sub_0013F8DC(void* part);
extern "C" bool sub_004C72E0(Unk_Owner_sub_004C72E0* me) {
    if (me->m_part != 0 && sub_0013F8DC(me->m_part)) { return 1; } return 0;
}

