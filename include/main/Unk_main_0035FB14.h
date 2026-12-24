#ifndef INCLUDE_MAIN_UNK_MAIN_0035FB14_H
#define INCLUDE_MAIN_UNK_MAIN_0035FB14_H
#include "types.h"
struct Unk_main_0035FB14Rec {
    u8 m_pad0[0xc];
    u8 m_c;
    u8 m_padD[0x14 - 0xd];
};
struct Unk_main_0035FB14Obj {
    u8 m_pad0[0xc];
    void *m_c;
    u8 m_pad10[0x48 - 0x10];
    Unk_main_0035FB14Rec m_48[20];
};
struct Unk_main_0035FB14Pane {
    u8 m_pad0[0xb4];
    u8 m_b4;
    u8 m_padB5[2];
    u8 m_b7;
};
struct Unk_main_0035FB14Color {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};
struct Unk_main_0035FB14Material {
    u8 m_pad0[0x14];
    Unk_main_0035FB14Color m_14;
};
#endif
