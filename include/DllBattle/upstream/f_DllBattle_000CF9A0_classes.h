#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000CF9A0_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000CF9A0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_000CF9A0.cpp; names are guesses
#include "types.h"

// Names of types and fields are guesses.
typedef unsigned long long u64;
struct Unk_ModelScene { u8 pad_0[0x1EC]; void* m_motions; };

struct Unk_Model {
    u8 pad_0[0xB4];
    u8 m_started;
    u8 pad_B5[3];
    Unk_ModelScene* m_scene;
    u8 pad_BC[0x38];
    u32 m_id;
};


#endif
