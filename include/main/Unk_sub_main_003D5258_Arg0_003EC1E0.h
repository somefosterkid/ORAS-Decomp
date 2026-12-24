#ifndef MAIN_UNK_SUB_MAIN_003D5258_ARG0_003EC1E0_H
#define MAIN_UNK_SUB_MAIN_003D5258_ARG0_003EC1E0_H
#include "types.h"
// eight words copied through the FPU; byte 3 of the second word is also written on its own
struct Unk_sub_main_003D5258_InfoHead {
    f32 m_0;
    union {
        f32 f;
        u8 b[4];
    } m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    Unk_sub_main_003D5258_InfoHead& operator=(const Unk_sub_main_003D5258_InfoHead& o) {
        f32 a = o.m_0;
        f32 b = o.m_4.f;
        f32 c = o.m_8;
        f32 d = o.m_c;
        f32 e = o.m_10;
        f32 f = o.m_14;
        f32 g = o.m_18;
        f32 h = o.m_1c;
        m_0 = a;
        m_4.f = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1c = h;
        return *this;
    }
};
struct Unk_sub_main_003D5258_InfoTail {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    Unk_sub_main_003D5258_InfoTail& operator=(const Unk_sub_main_003D5258_InfoTail& o) {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_c;
        f32 e = o.m_10;
        f32 f = o.m_14;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        return *this;
    }
};
struct Unk_sub_main_003D5258_Info {
    Unk_sub_main_003D5258_InfoHead m_0;
    Unk_sub_main_003D5258_InfoTail m_20;
};
struct Unk_sub_main_003D5258_Obj0 {
    u8 pad_0[0xFDA];
    u16 m_fda;
};
struct Unk_sub_main_003D5258_Obj28 {
    u8 pad_0[0xC];
    u16 m_c;
};
struct Unk_sub_main_003D5258_Ctx_003EC1E0 {
    Unk_sub_main_003D5258_Obj0* m_0;
    u8 pad_4[0x1C];
    void* m_20;
    u32 m_24;
    Unk_sub_main_003D5258_Obj28* m_28;
    u8 pad_2c[4];
    u8 m_30;
    u8 pad_31[0xB7];
    Unk_sub_main_003D5258_Info m_e8;
    struct Sub {
        u8 pad_0[6];
        u16 m_6;
        void SetM6(u16 v) { m_6 = v; }
    } m_120;
};
// the event (state at +0x18, sub-object at +0x1c)
struct Unk_sub_main_003D5258_Arg0_003EC1E0 {
    u8 pad_0[0x18];
    s32 m_18;
    u8 m_1c[4];
};
// the event manager
struct Unk_sub_main_003D5258_Arg1_003EC1E0 {
    u8 pad_0[0x18];
    void* m_18;
    Unk_sub_main_003D5258_Ctx_003EC1E0* m_1c;
    void* m_20;
    u8 pad_24[0x1C];
    void* m_40;
    u8 pad_44[0x10];
    void* m_54;
};
struct Unk_sub_main_003D5258_Poly_003EC1E0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a, u32 b, u32 c);
};
#endif
