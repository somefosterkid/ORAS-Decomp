#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_MENU_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_MENU_H

#include "types.h"

// the 0x40-byte object the title screen creates (0x00750); only the destructor and the size are known
class Unk_DllTitle_Menu {
public:
    virtual ~Unk_DllTitle_Menu();
    u8 m_pad4[0x40 - 4];
};

#endif
