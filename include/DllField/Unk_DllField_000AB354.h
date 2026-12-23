#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000AB354_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000AB354_H
#include "types.h"
struct Unk_DllField_000AB354_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};
struct Unk_DllField_000AB354_Mid {
    u8 pad_0[4];
    Unk_DllField_000AB354_Poly *m_4;
};
struct Unk_DllField_000AB354_Ctx {
    u8 pad_0[4];
    Unk_DllField_000AB354_Mid *m_4;
    u8 pad_8[0xc8];
    void *m_d0;
};
struct Unk_DllField_000AB354_Self {
    u8 pad_0[0x10];
    Unk_DllField_000AB354_Ctx *m_10;
    u8 pad_14[0x58];
    s32 m_6c[32];
};
struct Unk_DllField_000AB354_Info {
    s32 m_0;
    u8 m_4[0x1a];
    u16 m_1e;
    u8 m_20[0x1a];
    u16 m_3a;
    u16 m_3c;
    u8 m_3e;
    u8 m_3f;
    u8 m_40;
};
struct Unk_DllField_000AB354_Arg1 {
    u8 pad_0[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    Unk_DllField_000AB354_Info m_30;
};
struct Unk_DllField_000AB354_Buf {
    u32 m_0[4];
};
#endif
