#ifndef INCLUDE_MAIN_UNK_MAIN_003EE5A8_H
#define INCLUDE_MAIN_UNK_MAIN_003EE5A8_H
#include "types.h"
#include "main/Unk_sub_00367F58_Arg0.h"
struct Unk_3FBA_Mgr;

// eight floats copied as one block
struct Unk_3EE5A8_Floats {
    f32 m_00, m_04, m_08, m_0C, m_10, m_14, m_18, m_1C;
    __forceinline Unk_3EE5A8_Floats &operator=(const Unk_3EE5A8_Floats &o) {
        f32 a = o.m_00, b = o.m_04, c = o.m_08, d = o.m_0C;
        f32 e = o.m_10, f = o.m_14, g = o.m_18, h = o.m_1C;
        m_00 = a;
        m_04 = b;
        m_08 = c;
        m_0C = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1C = h;
        return *this;
    }
};
struct Unk_3EE5A8_Words {
    u32 m_0[6];
};
struct Unk_3EE5A8_Request {
    u32 m_00;
    Unk_3EE5A8_Floats m_04;
    Unk_3EE5A8_Words m_24;
    u8 pad_3C[5];
    u8 m_41;
    u8 m_42;
    u8 m_43;
    u8 m_44;
    u8 pad_45[0x17];
};
struct Unk_3EE5A8_Output {
    u8 pad_00[0x24];
};
struct Unk_3EE5A8_Self {
    u8 pad_00[0x1C];
    Unk_3EE5A8_Floats m_1C;
    Unk_3EE5A8_Words m_3C;
    Unk_3EE5A8_Request m_54;
    s32 m_B0;
    u32 m_B4;
    Unk_3EE5A8_Output m_B8;
    u8 m_DC;
};
struct Unk_3EE5A8_Sound;
struct Unk_3EE5A8_Call;
struct Unk_3EE5A8_Env {
    u8 pad_00[0x24];
    Unk_3EE5A8_Sound *m_24;
    u8 pad_28[8];
    u8 m_30;
    u8 pad_31[0x153];
    Unk_3EE5A8_Call *m_184;
};
struct Unk_3EE5A8_Ctx {
    u32 m_00[5];
    Unk_sub_00367F58_Arg0 *m_14;
    Unk_3FBA_Mgr *m_18;
    Unk_3EE5A8_Env *m_1C;
};
struct Unk_3EE5A8_Screen {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 a, s32 b, s32 c);
};
#endif
