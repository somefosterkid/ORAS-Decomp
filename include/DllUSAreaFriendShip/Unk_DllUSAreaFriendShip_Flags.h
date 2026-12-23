#ifndef INCLUDE_DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_FLAGS_H
#define INCLUDE_DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_FLAGS_H

#include "types.h"

// per-character byte: bit 7 = shown, bits 0..6 = the entries that hold an object
struct Unk_DllUSAreaFriendShip_Flag {
    Unk_DllUSAreaFriendShip_Flag();
    u8 m_0;
};

// the sixteen bytes a caller copies to its stack before it walks the characters
struct Unk_DllUSAreaFriendShip_Flags {
    Unk_DllUSAreaFriendShip_Flag m_0[16];
    u32 m_align[0];  // word aligned: the copy goes by words
};

#endif
