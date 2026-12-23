#ifndef DLLFIELD_UNK_000BBC2C_H
#define DLLFIELD_UNK_000BBC2C_H
#include "DllField/Unk_000C3168.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "main/Vec2.h"

// Sibling of Unk_000C3168 built by DllField:0x000BBC2C (names unknown).
struct Unk_000BBC2C_Big {
    u8 m_0[0x15394];
    u8 m_15394[4];
};
struct Unk_000BBC2C_Res {
    Unk_000BBC2C_Big *m_0;
};
struct Unk_000BBC2C_Ctx {
    u8 m_0[0x1c];
    Unk_000BBC2C_Res *m_1c;
    u8 m_20[0x18];
    s32 m_38;
    s32 m_3c;
    s32 m_40;
};
// The short record written into the block when the large one is not used; cleared as words first.
union Unk_000BBC2C_Alt {
    u32 m_words[5];
    struct {
        u8 m_0;
        s32 m_4;
        u8 *m_8;
        s32 m_c;
        s32 m_10;
    } f;
    void Clear() {
        for (int i = 0; i < 5; i++) {
            m_words[i] = 0;
        }
    }
};
union Unk_000BBC2C_Block {
    Unk_000C3168_Mem *mem;
    Unk_000BBC2C_Alt *alt;
};
// Object returned by the two factory calls; only its third virtual is used here.
struct Unk_000BBC2C_Iface {
    virtual void v0();
    virtual void v1();
    virtual void v2(Unk_000C3168_Src *src);
};
struct Unk_000BBC2C : Unk_FieldBase_00070CA8 {
    Unk_000BBC2C_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000BBC2C_Iface *m_20;
    s32 m_24;
    Unk_000BBC2C_Block m_28;
    s32 m_2c;
    u8 m_30[8];
    u8 m_38;
    s32 m_3c;
    u8 *m_40;
    f32 m_44;
    s32 m_48;
    nw::lyt::Vec2 m_4c;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    Unk_000C3168_Vec4 m_60;
};
#endif
