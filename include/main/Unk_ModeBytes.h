#ifndef UNK_MODEBYTES_H
#define UNK_MODEBYTES_H

#include "types.h"
#include "main/Unk_ObjWithWord4.h"

struct Unk_ModeBytes {
    u8 m_pad00[4];
    Unk_ObjWithWord4 *m_unk04;
    u8 m_pad08[2];
    s8 m_unk0a;
    bool m_unk0b;
    u8 m_pad0c[8];
    u32 m_unk14;
};

#endif
