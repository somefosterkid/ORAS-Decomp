#ifndef UNK_F_DLLFIELD_000644B8_H
#define UNK_F_DLLFIELD_000644B8_H
#include "types.h"
#include "Vec3.h"
// The class and field names are guesses.
struct Unk_644B8_Checker {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9(u32 a, u8 dir);
};
struct Unk_644B8_Mid {
    u8 m_pad0[0x1A0];
    Unk_644B8_Checker *m_1a0;
    u32 m_1a4;
    Unk_644B8_Checker *m_1a8[4];
};
struct Unk_644B8_Self {
    u8 m_pad0[0xC];
    u32 m_c;
    u8 m_pad10[0x34 - 0x10];
    Unk_644B8_Mid *m_34;
};
struct Unk_644B8_Rec {
    u8 m_dir;
    u8 m_1[3];
    f32 m_4[7];
    u32 m_20[6];
};
struct Unk_644B8_Out {
    u8 m_dir;
    u8 m_1[7];
    Vec3 m_8;
};
struct Unk_644B8_Arg7;
#endif
