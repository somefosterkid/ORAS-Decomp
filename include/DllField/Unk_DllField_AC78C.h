#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_AC78C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_AC78C_H
#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllField_AC78C_Party;
struct Unk_DllField_AC78C_Anim;

struct Unk_DllField_AC78C_List {
    u8 unk_0[4];
};

struct Unk_DllField_AC78C_Box {
    u8 unk_0[4];
};

struct Unk_DllField_AC78C_Data {
    u8 unk_0[0x19ddc];
    Unk_DllField_AC78C_List m_19ddc;
    u8 unk_19de0[0x20400 - 0x19de0];
    Unk_DllField_AC78C_Box m_20400;
};

struct Unk_DllField_AC78C_Game {
    Unk_DllField_AC78C_Data *m_00;
    u8 unk_04[0x18c];
    Unk_DllField_AC78C_Party *m_190;
};

struct Unk_DllField_AC78C_Link60 {
    u8 unk_0[0x1c];
    Unk_DllField_AC78C_Game *m_1c;
};

struct Unk_DllField_AC78C_LinkC {
    u8 unk_0[0x60];
    Unk_DllField_AC78C_Link60 *m_60;
};

struct Unk_DllField_AC78C_View {
    u8 unk_0[0xa0];
    Unk_DllField_AC78C_Anim *m_a0;
};

struct Unk_DllField_AC78C_Slot {
    u16 m_0;
    u16 m_2;
    u8 unk_4[0x1c];
};

struct Unk_DllField_AC78C_Species {
    u8 unk_0[0x10];
    u16 m_10;
};

struct Unk_DllField_AC78C_Entry {
    u8 m_0;
    u8 unk_1[5];
    u16 m_6;
    u8 unk_8[4];
    u8 m_c;
    u8 unk_d[3];
};

struct Unk_DllField_AC78C {
    u8 unk_0[0xc];
    Unk_DllField_AC78C_LinkC *m_0c;
    Unk_DllField_AC78C_View *m_10;
    u8 unk_14[0x10];
    void *m_24;
    u8 unk_28[4];
    Unk_DllField_AC78C_Slot m_2c;
};
#endif
