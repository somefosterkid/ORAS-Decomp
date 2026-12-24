#ifndef UNK_DLLFIELDEVENTPLAYER_000029D0_H
#define UNK_DLLFIELDEVENTPLAYER_000029D0_H

#include "types.h"

struct Unk_29D0_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_29D0_Vec3f : public Unk_29D0_Vec3 {
    Unk_29D0_Vec3f(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

struct Unk_29D0_Pose {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    u32 m_c[8];
};

struct Unk_29D0_Box {
    u32 m_0[14];
};

struct Unk_29D0_Cmd {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u32 m_4;
};

struct Unk_29D0_Model {
    u8 pad_0[0x88e];
    u8 m_88e;
    u8 m_88f;
};

struct Unk_29D0_Owner {
    u8 pad_0[0xc];
    Unk_29D0_Model *m_c;
    u8 pad_10[0x14];
    u8 m_24;
};

struct Unk_29D0_Self {
    u8 pad_0[0x18];
    s32 m_18;
    s32 m_1c;
    u8 pad_20[0x6c];
    Unk_29D0_Vec3 m_8c;
    u8 pad_98[0x20];
    u8 m_b8;
    u8 m_b9;
    u8 m_ba;
    Unk_29D0_Owner *m_bc;
    Unk_29D0_Model *m_c0;
    Unk_29D0_Vec3 m_c4;
    u8 pad_d0[0x20];
    f32 m_f0;
    u8 pad_f4[0x34];
    Unk_29D0_Cmd m_128;
    Unk_29D0_Cmd m_130;
    u8 m_138;
};

struct Unk_29D0_Zone {
    u8 pad_0[0x7c];
    void *m_7c;
};

struct Unk_29D0_World {
    u8 pad_0[0x10c];
    Unk_29D0_Zone *m_10c;
};

struct Unk_29D0_Script {
    u8 pad_0[0x24];
    void *m_24;
};

struct Unk_29D0_Arg {
    u8 pad_0[0x1c];
    Unk_29D0_Script *m_1c;
    u8 pad_20[0x28];
    Unk_29D0_World *m_48;
};

struct Unk_29D0_Effect {
    u32 m_0;
    u32 m_4;
    Unk_29D0_Vec3 m_8;
};

struct Unk_29D0_Field {
    u8 pad_0[0xbc4];
    u8 m_bc4;
    u8 pad_bc5[0x67];
    Unk_29D0_Effect m_c2c;
    u8 pad_c40[0xbc];
    f32 m_cfc;
    u8 pad_d00[6];
    u8 m_d06;
};

struct Unk_29D0_Obj;
struct Unk_29D0_Table;

#endif
