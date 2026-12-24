#ifndef UNK_DLLSPARRING_STATUS5A5C_H
#define UNK_DLLSPARRING_STATUS5A5C_H

#include "types.h"

struct Unk_DllSparring_Poke5A5C;

struct Unk_DllSparring_Info5A5C {
    s32 m_0;
    u8 m_4[0x1C];
    Unk_DllSparring_Poke5A5C *m_20[7];
    s32 m_3C;
};

struct Unk_DllSparring_Layout5A5C {
    s32 m_0;
    void *m_4;
};

struct Unk_DllSparring_View5A5C {
    Unk_DllSparring_Layout5A5C *m_0;
};

struct Unk_DllSparring_Vec5A5C {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

struct Unk_DllSparring_Status5A5C {
    f32 m_0;
    s32 m_4;
    s32 m_8;
    f32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    u8 m_20[0x10];
    s32 m_30;
    u8 m_34[0x10];
    s32 m_44;
    s32 m_48;
    Unk_DllSparring_Vec5A5C m_4C;
    f32 m_5C;
    s32 m_60;
    f32 m_64;
};

struct Unk_DllSparring_Self5A5C {
    Unk_DllSparring_Info5A5C *m_0;
    u8 m_4[0x14];
    Unk_DllSparring_View5A5C *m_18;
    u8 m_1C[0x1C];
    Unk_DllSparring_Status5A5C m_38;
    u8 m_A0[0x6C];
    void *m_10C;
    u8 m_110[0xCC];
    s32 m_1DC;
    u8 m_1E0[0x88];
    s32 m_268;
};

class Unk_DllSparring_File5A5C {
public:
    virtual ~Unk_DllSparring_File5A5C();
    u8 m_4[0x74];
};

struct Unk_DllSparring_Entry5A5C {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllSparring_Data5A5C {
    s32 m_0;
    Unk_DllSparring_Entry5A5C m_4[1];
};

struct Unk_DllSparring_Mod5A5C {
    u16 m_0;
    u16 m_2;
    f32 m_4;
    s32 m_8;
};

struct Unk_DllSparring_Row5A5C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
};

struct Unk_DllSparring_Rows5A5C {
    Unk_DllSparring_Row5A5C m_0[13];
    s32 m_104;
    Unk_DllSparring_Row5A5C m_108[13];
};

#endif
