#ifndef INCLUDE_UNK_MAIN_MAP_004F0150_H
#define INCLUDE_UNK_MAIN_MAP_004F0150_H

#include "types.h"

// sub_main_004F0150 is called with the second base (+0x0C) of an object holding nine key/value pairs; names are guesses
struct Unk_main_MapPair_004F0150 {
    s32 m_key;
    s32 m_value;
};
struct Unk_main_MapBase_004F0150 {
    u8 m_0[0xc];
};
struct Unk_main_MapIface_004F0150 {
    u32 m_0;
};
struct Unk_main_Map_004F0150 : Unk_main_MapBase_004F0150, Unk_main_MapIface_004F0150 {
    u8 m_10[0x208];
    Unk_main_MapPair_004F0150 m_218[9];
};

#endif
