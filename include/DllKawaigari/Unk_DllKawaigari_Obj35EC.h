// g6t7731: the object sub_DllKawaigari_000035EC reads (offsets from its raw int view: 0x0 count,
// 0x4 (first, limit) pairs walked by p, 0x58 limits walked per round, 0xA8 idxs, 0x2F0 five-int records, 0xE58 score tables)
#ifndef INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_OBJ35EC_H
#define INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_OBJ35EC_H

#include "types.h"

struct Unk_DllKawaigari_Obj35EC {
    s32 m_0;               // +0x00: round count
    s32 m_4[0x15];         // +0x04: (index, limit) pairs, walked by p
    s32 m_58[0x14];        // +0x58: one threshold per round, walked by limit
    s32 m_a8[0x92];        // +0xA8: idxs[j]
    s32 m_2f0[0x92][5];    // +0x2F0: five sample offsets per record
    s8 m_e58[0x14][32];    // +0xE58: score table per record
};

#endif
