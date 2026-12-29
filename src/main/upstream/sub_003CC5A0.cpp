// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003CC5A0.cpp
// file: src/main/unsorted/sub_003CC5A0__0x003CC5A0.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_003CC5A0_classes.h"

//! 0x003CC5A0 sub_003CC5A0
extern "C" const Unk_Row_sub_003CC5A0 data_00581F3E[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_003CC5A0(u32 row) {
    if (row >= 5) {
        sub_0011F074(0, 0, 0);
    }
    return data_00581F3E[row].m_value;
}

