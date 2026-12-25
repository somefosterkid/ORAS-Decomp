#ifndef UNK_DLLTITLE_MAPOWNER_H
#define UNK_DLLTITLE_MAPOWNER_H

#include <map>
#include "types.h"

// object whose map at +0x141C is read by index (DllTitle:0x0000E4C0); value_type key is 8 bytes, the mapped pointer at node+0x18
struct Unk_DllTitle_MapValue;

struct Unk_DllTitle_MapTable {
    u32 m_0;
    std::map<u64, Unk_DllTitle_MapValue *> m_4;
};

struct Unk_DllTitle_MapOwner {
    u8 m_0[0x141C];
    Unk_DllTitle_MapTable m_141C;
};

#endif
