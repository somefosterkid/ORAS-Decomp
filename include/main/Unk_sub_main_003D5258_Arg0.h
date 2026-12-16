#ifndef INCLUDE_UNK_SUB_MAIN_003D5258_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003D5258_ARG0_H

#include "types.h"

struct Unk_sub_main_003D5258_Ctx {
    u8 pad_0[0x20];
    void* m_20;
    u32 m_24;
    u8 pad_28[8];
    u8 m_30;
    u8 pad_31[0xEF];
    struct Sub {
        u8 pad_0[6];
        u16 m_6;
        void SetM6(u16 v) { m_6 = v; }
    } m_120;
};

// the event (state at +0x18, sub-object at +0x1c)
struct Unk_sub_main_003D5258_Arg0 {
    u8 pad_0[0x18];
    s32 m_18;
    u8 m_1c[4];
};

// the event manager
struct Unk_sub_main_003D5258_Arg1 {
    u8 pad_0[0x18];
    void* m_18;
    Unk_sub_main_003D5258_Ctx* m_1c;
    void* m_20;
    u8 pad_24[0x1C];
    void* m_40;
};
struct Unk_sub_main_003D5258_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a, u32 b, u32 c);
};
#endif
