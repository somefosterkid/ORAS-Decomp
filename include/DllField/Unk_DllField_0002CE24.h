#ifndef UNK_DLLFIELD_0002CE24_H
#define UNK_DLLFIELD_0002CE24_H
#include "types.h"
#include "Vec3.h"

struct Unk_2CE24_Unit {
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_C(s32 a, s32 b);
    u8 m_4[8];
    void *m_C;
    u8 m_10[0x14];
    u8 m_24;
};

struct Unk_2CE24_Node {
    void *m_p;
};

struct Unk_2CE24_Query {
    u32 m_0[14];
};

struct Unk_2CE24_Map {
    u8 m_0[0x7C];
    void *m_7C;
};

struct Unk_2CE24_Player {
    u8 m_0[0x10];
    s32 m_10;
};

struct Unk_2CE24_Field {
    u8 m_0[4];
    void *m_4;
    u8 m_8[0x104];
    Unk_2CE24_Map *m_10C;
    u8 m_110[0x54];
    Unk_2CE24_Player *m_164;
};

struct Unk_2CE24_Sys {
    u8 m_0[0x20];
    void *m_20;
    void *m_24;
};

struct Unk_2CE24_Args {
    u8 m_0[0x18];
    void *m_18;
    Unk_2CE24_Sys *m_1C;
    u8 m_20[0x28];
    Unk_2CE24_Field *m_48;
};

struct Unk_2CE24_Effect {
    u8 m_0[0x28];
};

struct Unk_2CE24_Pipe {
    const void *m_0;
    u8 m_4[0x10];
    void *m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    u8 m_24[4];
    u8 m_28;
    u8 m_29[5];
    u8 m_2E;
    u8 m_2F;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    u8 m_3C;
    u8 m_3D[5];
    u8 m_42;
    u8 m_43;
};

struct Unk_2CE24_Self {
    u8 m_0[0x18];
    s32 m_18;
    Unk_2CE24_Unit *m_1C;
    Unk_2CE24_Pipe *m_20;
    u8 m_24;
    u8 m_25;
    u8 m_26[2];
    Unk_2CE24_Node m_28;
    Vec3 m_2C;
    Vec3 m_38;
    f32 m_44;
    s32 m_48;
    Unk_2CE24_Effect *m_4C;
};

struct Unk_2CE24_Anims {
    u8 m_id[4];
};

#endif
