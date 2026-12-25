#ifndef INCLUDE_UNK_MAIN_BATCH00326_H
#define INCLUDE_UNK_MAIN_BATCH00326_H

#include "types.h"
#include "Unk_DListOwner.h"
#include "Vec3.h"

// Objects of the functions around 0x00329F3C..0x0032ADD8; names are by use or by offset.
struct Unk_main_KeyOwner {
    u8 unk_0[4];
    s32 m_4;
};
struct Unk_main_KeyHolder {
    u8 unk_0[0xc];
    s32 m_c;
};
struct Unk_main_KeyNode {
    Unk_main_KeyNode *m_next;
    u8 unk_4[4];
    Unk_main_KeyHolder *m_8;
};
struct Unk_main_KeyList {
    u8 unk_0[4];
    Unk_main_KeyNode m_4;  // the list's end node
};
// two handles of uniform locations (the count of entries is unknown)
struct Unk_main_ColorShader {
    u8 unk_0[0x2a0];
    s32 m_2a0[1];
};
// a sound player: the playing list, then the priority list, as in nw::snd::SoundPlayer
struct Unk_main_SoundPlayer {
    Unk_DList m_0;
    Unk_DNode m_4;
    Unk_DList m_c;
    Unk_DNode m_10;
    u8 unk_18[0x18];
    s32 m_30;
    u8 unk_34[0x24];
    u8 m_58;
};
struct Unk_main_ListPair {
    u8 unk_0[0x18];
    Unk_DListHead m_18;
    Unk_DListHead m_24;
};
struct Unk_main_ListPairItem {
    u8 unk_0[0x18];
    u8 m_18;
    u8 unk_19[3];
    Unk_DNode m_1c;
};
struct Unk_main_Tracker {
    u8 unk_0[0x68];
    Vec3 m_68;
    Vec3 m_74;
    u8 m_80;
};

#endif
