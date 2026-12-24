#ifndef UNK_DLLFIELDEVENTPLAYER_MOVE2180_H
#define UNK_DLLFIELDEVENTPLAYER_MOVE2180_H

#include "types.h"

struct Unk_P2180_Vec38 {
    f32 m_0[14];
};

struct Unk_P2180_Mtx {
    f32 m_0[12];
};

struct Unk_P2180_Entry {
    Unk_P2180_Entry();
    f32 m_0[8];
    f32 m_20[3];
};

struct Unk_P2180_Hit {
    u32 m_0;
    u32 m_4;
};

struct Unk_P2180_Msg {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_P2180_Field {
    u8 m_0[0x88e];
    u8 m_88e;
    u8 m_88f;
};

struct Unk_P2180_Heap {
    u8 m_0[0x7c];
    u32 m_7c;
};

struct Unk_P2180_Self {
    u8 m_0[0x8c];
    u8 m_8c[0x2c];
    u8 m_b8;
    u8 m_b9;
    u8 m_ba;
    u8 m_bb[9];
    Unk_P2180_Entry m_c4;
    f32 m_f0;
    u8 m_f4[0x34];
    Unk_P2180_Msg m_128;
    u8 m_12c[0xc];
    u8 m_138;
};

#endif
