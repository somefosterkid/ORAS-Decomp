#ifndef DLLPOKELIST_UNK_POKELIST5DA8_H
#define DLLPOKELIST_UNK_POKELIST5DA8_H
#include "types.h"

struct Unk_PokeList5DA8_Data {
    u8 m_0[0x40];
    u8 m_40;
    u8 m_41[2];
    u8 m_43[8];
};

struct Unk_PokeList5DA8_Ui {
    u8 m_0[0xc];
    u8 m_c;
    u8 m_d[0xc7];
    u8 m_d4;
    u8 m_d5[0xb];
    void *m_e0;
};

struct Unk_PokeList5DA8_Parent {
    u8 m_0[0x3c];
    Unk_PokeList5DA8_Ui *m_3c;
};

struct Unk_PokeList5DA8 {
    typedef void (Unk_PokeList5DA8::*State)();
    u8 m_0[0xc];
    u32 m_c;
    u8 m_10[0xc];
    Unk_PokeList5DA8_Data *m_1c;
    u8 m_20[4];
    Unk_PokeList5DA8_Parent *m_24;
    u8 m_28[0xa];
    u8 m_32;
    u8 m_33[5];
    State m_38;
    s32 m_40;
    u8 m_44[4];
    u32 m_48;
};

struct Unk_PokeList5DA8_ParamF {
    f32 m_0, m_4, m_8, m_c, m_10, m_14, m_18, m_1c;
    Unk_PokeList5DA8_ParamF &operator=(const Unk_PokeList5DA8_ParamF &o) {
        f32 a = o.m_0, b = o.m_4, c = o.m_8, d = o.m_c;
        f32 e = o.m_10, f = o.m_14, g = o.m_18, h = o.m_1c;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1c = h;
        return *this;
    }
};

struct Unk_PokeList5DA8_Param {
    u32 m_0[4];
    u32 m_10[3];
    u32 m_1c;
};

struct Unk_PokeList5DA8_Table {
    u8 m_0[0x330];
    Unk_PokeList5DA8_ParamF m_330;
    Unk_PokeList5DA8_Param m_350;
};

#endif
