#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_ARCHIVE_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_ARCHIVE_H

#include "types.h"

// the two 0xC-byte objects the title screen creates from its two heaps (0x005A0); only the destructor and the size are known
class Unk_DllTitle_Archive {
public:
    virtual ~Unk_DllTitle_Archive();
    u32 m_4;
    u32 m_8;
};

#endif
