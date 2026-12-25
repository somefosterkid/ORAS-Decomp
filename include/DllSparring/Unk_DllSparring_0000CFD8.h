#ifndef DLLSPARRING_UNK_DLLSPARRING_0000CFD8_H
#define DLLSPARRING_UNK_DLLSPARRING_0000CFD8_H

#include "types.h"

// 0x24-byte entry of the table set by DllSparring:0x0000CFD8
struct Unk_DllSparring_0000CFD8_Entry {
    u8 m_00;
    s32 m_04;
    s32 m_08;
    u32 m_0C;
    f32 m_10;
    f32 m_14;
    u8 unk_18[0xC];
};

class Unk_DllSparring_0000CFD8 {
public:
    Unk_DllSparring_0000CFD8_Entry *m_00;
};

#endif
