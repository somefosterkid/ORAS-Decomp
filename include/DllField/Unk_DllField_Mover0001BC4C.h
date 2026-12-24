#ifndef G6_UNK_DLLFIELD_MOVER0001BC4C_H
#define G6_UNK_DLLFIELD_MOVER0001BC4C_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_Actor0001BC4C;

struct Unk_DllField_PosSource0001BC4C {
    virtual void GetPos(Vec3 *out);
};

struct Unk_DllField_Info0001BC4C {
    u8 m_pad0[0xf0];
    u16 m_f0;
    u8 m_pad1[0x1a];
    s32 m_10c;
};

struct Unk_DllField_Zone0001BC4C {
    u8 m_pad0[0x48];
    Unk_DllField_Info0001BC4C *m_48;
};

struct Unk_DllField_Unit0001BC4C {
    u8 m_pad0[0x50];
    void *m_50;
};

struct Unk_DllField_World0001BC4C {
    u8 m_pad0[0x14];
    Unk_DllField_Zone0001BC4C *m_14;
    u8 m_pad1[0xae0];
    Unk_DllField_Unit0001BC4C *m_af8;
    Unk_DllField_Unit0001BC4C *GetUnit() const;
};

struct Unk_DllField_Ctrl0001BC4C {
    u8 m_pad0[4];
    u8 m_4;
    u8 m_pad1[3];
};

struct Unk_DllField_Motion0001BC4C {
    u8 m_pad0[0x2c];
    s32 m_2c;
    u8 m_pad1[0x28];
};

struct Unk_DllField_Mover0001BC4C {
    s16 m_0;
    u8 m_2;
    u8 m_pad0;
    Vec3 m_4;
    Vec3 m_10;
    u8 m_pad1[0x18];
    f32 m_34[3][3];
    u8 m_pad2[4];
    f32 m_5c;
    f32 m_60;
    Unk_DllField_Ctrl0001BC4C m_64;
    Vec3 m_6c;
    u8 m_pad3[0x24];
    s32 m_9c;
    s32 m_a0;
    u8 m_pad4[8];
    Unk_DllField_Motion0001BC4C m_ac;
    u8 m_pad5[4];
    f32 m_108;
    Vec3 m_10c;
    f32 m_118;
    u8 m_pad6[4];
    f32 m_120;
    f32 m_124;
    f32 m_128;
    u8 m_pad7[0x10];
    u8 m_13c;
    u8 m_pad8[0x4f];
    f32 m_18c;
    u8 m_pad9[0x2c];
    Vec3 m_1bc;
    u8 m_pad10[0x58];
    Vec3 m_220;
};

#endif
