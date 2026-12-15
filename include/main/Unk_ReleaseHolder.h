#ifndef UNK_RELEASEHOLDER_H
#define UNK_RELEASEHOLDER_H

#include "types.h"
#include "main/Unk_ObjWord04.h"

struct Unk_ReleaseHolder {
    u8 m_pad00[0x34];
    Unk_ObjWord04 *m_unk34;
    u8 m_pad38[0x18];
    bool m_unk50;
    bool m_unk51;
};

#endif
