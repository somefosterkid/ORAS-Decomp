// 44-byte map position block: eight words and a three-word tail, copied as those two parts (code.bin 0x0045C6C0,
// DllField 0x000754A0). The first halfword is a kind.
#ifndef UNK_MAPPOSBLOCK2C_H
#define UNK_MAPPOSBLOCK2C_H
#include "types.h"

struct Unk_MapPosWords8 {
    f32 m_v[8];
};
struct Unk_MapPosWords3 {
    f32 m_v[3];
};
struct Unk_MapPosBlock2C {
    union {
        Unk_MapPosWords8 m_0;
        u16 m_kind;
    };
    Unk_MapPosWords3 m_20;

    void Assign(const Unk_MapPosBlock2C &other) {
        m_0 = other.m_0;
        m_20 = other.m_20;
    }
};
#endif
