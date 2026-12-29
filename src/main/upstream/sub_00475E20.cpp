// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00475E20.cpp
// file: src/main/unsorted/sub_00475E20__0x00475E20.cpp
// All struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_00475E20_classes.h"

//! 0x00475E20 sub_00475E20
extern "C" bool sub_003ADDB0(void* part, u32 index);
extern "C" bool sub_00475E20(Unk_Owner_sub_00475E20* me, u32 index) {
    if (me->m_part != 0 && sub_003ADDB0(me->m_part, index + 2)) {
        return true;
    }
    return false;
}

