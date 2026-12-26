#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_SCENE48_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_SCENE48_H

#include "types.h"

// the 0x4C-byte object the title screen creates (0x00748); only the destructor and the size are known
class Unk_DllTitle_Scene48 {
public:
    virtual ~Unk_DllTitle_Scene48();
    u8 m_pad4[0x4c - 4];
};

#endif
