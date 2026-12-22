#ifndef INCLUDE_MAIN_UNK_00464DA4_H
#define INCLUDE_MAIN_UNK_00464DA4_H

#include "types.h"
#include <wchar.h>

// A list of fixed 17 character names (offsets are the game's, names are guesses).

struct Unk_NameSource {
    u32 m_0;
    const wchar_t* m_4;
    const wchar_t* GetString() const { return m_4; }
};

struct Unk_NameList {
    u8 m_0[0x84];
    wchar_t m_84[6][17];
};

#endif
