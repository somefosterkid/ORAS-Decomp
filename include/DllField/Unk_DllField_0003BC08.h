#ifndef UNK_DLLFIELD_0003BC08_H
#define UNK_DLLFIELD_0003BC08_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllField_0003BC08_Row {
    Vec3 v;
    f32 w;
};

struct __attribute__((aligned(8))) Unk_DllField_0003BC08_Mtx {
    Unk_DllField_0003BC08_Row r[3];
};

struct Unk_DllField_0003BC08_Node {
    u8 pad_0[0x30];
    Unk_DllField_0003BC08_Mtx m_30;
};

struct Unk_DllField_0003BC08_Src {
    u8 pad_0[0x15C];
    Vec3 m_15c;
    u8 pad_168[0x70];
    u8 m_1d8;
};

struct Unk_DllField_0003BC08_Frame {
    u8 pad_0[0x10];
    f32 m_10;
    u32 m_14;
    f32 m_18;
};

struct Unk_DllField_0003BC08_Sub {
    u8 m_0[0x2F8];
};

class Unk_DllField_0003BC08 {
public:
    virtual void Unk_v00();
    virtual void Unk_v04();
    virtual void Unk_v08();
    virtual void Unk_v0C();
    virtual void Unk_v10();
    virtual void Unk_v14();
    virtual void Unk_v18(u16 arg);

    Unk_DllField_0003BC08_Frame m_4;
    u8 pad_20[0x2A];
    u16 m_4a;
    u8 pad_4c[0x104];
    Vec3 m_150;
    Vec3 m_15c;
    u8 pad_168[0x40];
    void *m_1a8;
    u8 pad_1ac[4];
    Unk_DllField_0003BC08 *m_1b0;
    u8 m_1b4;
    u8 m_1b5;
    u8 pad_1b6[0xA];
    s32 m_1c0;
    u8 pad_1c4[8];
    u8 m_1cc;
    u8 m_1cd;
    u8 pad_1ce[2];
    Unk_DllField_0003BC08_Sub m_1d0;
    Unk_DllField_0003BC08_Src *m_4c8;
    u8 pad_4cc[4];
    Unk_DllField_0003BC08_Node *m_4d0;
    Vec3 m_4d4;
    u8 m_4e0;
    Vec3 m_4e4;
    f32 m_4f0;
    f32 m_4f4;
    f32 m_4f8;
};

struct Unk_DllField_0003BC08_Global {
    u8 pad_0[8];
    void *m_8;
};

#endif
