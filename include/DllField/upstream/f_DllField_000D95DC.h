#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D95DC_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D95DC_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D95DC.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"

// How a mover may go in a direction: 0 not, 1 a step, 2 a jump. Names are guesses.
struct Unk_DllField_GridPosition_f_DllField_000D95DC {
    u8 unk_0[0x38];
};

struct Unk_DllField_Mover {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_DllField_Field_ScriptCommand* unk_34;
};

#endif
