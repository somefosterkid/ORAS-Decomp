#ifndef INCLUDE_UNK_MAIN_003C305C_H
#define INCLUDE_UNK_MAIN_003C305C_H

#include "types.h"

// the scrolling view 0x3C305C steps: two eased values and the panes they shift
struct Unk_main_003C305C_Pane {
    u8 unk_0[0x94];
    f32 m_94;
    f32 m_98;
    f32 m_9c;
    u8 unk_a0[0x26];
    u8 m_c6;
};

struct Unk_main_003C305C_Info {
    u8 unk_0;
    u8 m_1;
};

struct Unk_main_003C305C_Node {
    u8 unk_0[0xc];
    Unk_main_003C305C_Pane *m_c;
    Unk_main_003C305C_Info *m_10;
};

struct Unk_main_003C305C_Entry {
    u8 unk_0[0x10];
    Unk_main_003C305C_Node **m_10;
    u8 unk_14[0x10];
};

struct Unk_main_003C305C {
    u8 unk_0[0x40];
    Unk_main_003C305C_Pane *m_40;
    u8 unk_44[0x94];
    Unk_main_003C305C_Entry *m_d8;
    u32 m_dc;
    u8 unk_e0[0x4c];
    f32 m_12c;
    f32 m_130;
    f32 m_134;
    f32 m_138;
    u8 unk_13c[0xf];
    u8 m_14b;
};

#endif
