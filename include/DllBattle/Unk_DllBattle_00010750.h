#ifndef DLLBATTLE_UNK_00010750_H
#define DLLBATTLE_UNK_00010750_H
#include "types.h"

struct Unk_DllBattle_00010750_Entry {
    u8 m_0[8];
};

struct Unk_DllBattle_00010750_Mon {
    void *m_0;
    u8 pad_4[0x24 - 4];
    u32 m_24;
    u32 m_28;
    u8 pad_2c[0x172 - 0x2c];
    Unk_DllBattle_00010750_Entry m_172[3][6];
    u8 m_202[3];
    u8 m_205;
};

struct Unk_DllBattle_00010750_Info {
    u8 m_0[4];
    u8 m_4;
    u8 m_5[3];
};

struct Unk_DllBattle_00010750_Party {
    Unk_DllBattle_00010750_Mon *m_0[6];
    u8 m_18;
};

struct Unk_DllBattle_00010750_Rule {
    u8 m_0;
    u8 m_1;
};

struct Unk_DllBattle_00010750_Ctx {
    u8 pad_0[0x10];
    Unk_DllBattle_00010750_Rule *m_10;
};

struct Unk_DllBattle_00010750_Self {
    Unk_DllBattle_00010750_Ctx *m_0;
    u8 pad_4[0x68 - 4];
    u8 m_68[0xb8 - 0x68];
    Unk_DllBattle_00010750_Party *m_b8;
    u8 m_bc;
    u8 pad_bd[0x1d4 - 0xbd];
    s8 m_1d4[6];
};

#endif
