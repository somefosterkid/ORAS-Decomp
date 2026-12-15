#ifndef UNK_RECLIST_H
#define UNK_RECLIST_H

#include "types.h"
#include "main/Unk_Rec228.h"

struct Unk_RecList {
    u8 m_pad00[4];
    bool m_unk04;
    u8 m_pad05[0xf];
    Unk_Rec228 *m_unk14;
    s32 m_unk18;
    s32 m_unk1c;
    s32 m_unk20;
    s32 m_unk24;
};

#endif
