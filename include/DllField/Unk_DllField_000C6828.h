#ifndef DLLFIELD_UNK_DLLFIELD_000C6828_H
#define DLLFIELD_UNK_DLLFIELD_000C6828_H
#include "types.h"

// Names are guesses: only the offsets and widths are the game's.
struct Unk_DllField_000C6828_Target {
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
    virtual void *vf13();
};

struct Unk_DllField_000C6828_Ctx {
    void *m_0;
    void *m_4;
    Unk_DllField_000C6828_Target *m_8;
};

struct Unk_DllField_000C6828_Owner {
    u8 unk_0[0x14];
    void *m_14;
};

struct Unk_DllField_000C6828_Req {
    Unk_DllField_000C6828_Req()
    {
        m_type0 = 0x10;
        m_id8 = 0;
        m_c = 0;
        m_10 = 0;
        m_18 = 0;
        m_14 = 0;
        m_1c = 0;
        m_20 = 0;
        m_res4 = 0x82;
        m_24 = 0;
    }
    u8 m_type0;
    u8 unk_1[3];
    s32 m_res4;
    s32 m_id8;
    u8 m_c;
    u8 unk_d[3];
    void *m_10;
    Unk_DllField_000C6828_Target *m_14;
    Unk_DllField_000C6828_Target *m_18;
    s32 m_1c;
    void **m_20;
    s32 m_24;
};

struct Unk_DllField_000C6828 {
    u8 unk_0[4];
    Unk_DllField_000C6828_Ctx *m_4;
    Unk_DllField_000C6828_Owner *m_8;
    u8 unk_c[0xe8 - 0xc];
    void *m_e8;
    u8 unk_ec[0xf4 - 0xec];
    void *m_f4[6];
};
#endif
