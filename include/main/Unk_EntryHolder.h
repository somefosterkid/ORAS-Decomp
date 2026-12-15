#ifndef UNK_ENTRYHOLDER_H
#define UNK_ENTRYHOLDER_H

#include "types.h"
#include "main/Unk_Entry47.h"

struct Unk_EntryHolder {
    u8 m_pad00[4];
    Unk_Entry47 **m_unk04;
    u32 *m_unk08;
    bool m_unk0c;
    u8 m_pad0d[3];
    u32 m_unk10;
};

#endif
