#ifndef INCLUDE_MAIN_UNK_MAIN_0045E434_H
#define INCLUDE_MAIN_UNK_MAIN_0045E434_H

#include "types.h"
#include "LightVec3.h"

// eight three-word entries at +0x64
struct Unk_main_0045E434 {
    u8 pad_0[0x64];
    LightVec3 m_64[8];
};

// stores one entry; returns its last word
extern "C" u32 sub_main_0045E434(Unk_main_0045E434 *self, u32 index, const LightVec3 *value);

#endif
