#ifndef INCLUDE_NW_UNK_NWBONEXFORMSET_H
#define INCLUDE_NW_UNK_NWBONEXFORMSET_H
// g6t971: the array of per-bone transforms nw code 0x004BBA4C fills (pointer + count)
#include "types.h"
#include "nw/Unk_NwBoneXform.h"

struct Unk_NwBoneXformSet {
    u8 unk_0[0xc];
    Unk_NwBoneXform *m_c;  // +0x0c
    u32 m_10;              // +0x10 count
};

#endif
