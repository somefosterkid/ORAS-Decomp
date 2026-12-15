#ifndef DLLFIELD_UNK_DLLFIELD_MISC4_H
#define DLLFIELD_UNK_DLLFIELD_MISC4_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Slots {
    u8 m_unk00[4];
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    s32 m_08;
};

struct Unk_DllField_Offset {
    u8 m_unk00[0x10];
    f32 m_x;
    u8 m_unk14[4];
    f32 m_y;
};

struct Unk_DllField_Link2 {
    u8 m_unk00[0x10];
    void* m_10;
};

struct Unk_DllField_Link1 {
    u8 m_unk00[4];
    Unk_DllField_Link2* m_04;
};

struct Unk_DllField_Link0 {
    u8 m_unk00[0x24];
    Unk_DllField_Link1* m_24;
};

struct Unk_DllField_Node {
    u8 m_unk00[0xc];
    s32 m_0c;
    u8 m_unk10[0x10];
    s32 m_20;
};

struct Unk_DllField_Holder4 {
    u8 m_unk00[0x164];
    Unk_DllField_Node* m_164;
};

struct Unk_DllField_Holder {
    u8 m_unk00[0x18];
    s32 m_18;
    Unk_DllField_Node* m_1c;
    s32 m_20;
    u8 m_unk24[0x24];
    Unk_DllField_Holder4* m_48;
};

#endif
