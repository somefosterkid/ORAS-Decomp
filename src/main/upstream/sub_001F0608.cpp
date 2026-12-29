// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001F0608.cpp
// file: src/main/unsorted/sub_001F0608__0x001F0608.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_001F0608_classes.h"

//! 0x001F0608 sub_001F0608
extern "C" void sub_002FFAAC(void*);
extern "C" Unk_Holder_sub_001F0608* sub_001F0608(Unk_Holder_sub_001F0608* me) {
    if (me->unk_28 != 0) {
        delete me->unk_28;
    }
    if (me->unk_2C != 0) {
        delete me->unk_2C;
    }
    if (me->unk_30 != 0) {
        sub_002FFAAC(me->unk_30);
    }
    return me;
}

