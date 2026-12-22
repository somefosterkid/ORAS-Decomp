#ifndef DLLFIELD_UNK_000C2614_H
#define DLLFIELD_UNK_000C2614_H

#include "DllField/Unk_000C3168.h"

// g6t1181: the sibling of Unk_000C3168 built by DllField:0x000C2614 (names unknown).
struct Unk_000C2614_Big {
    u8 m_0[0x3994];
    u8 m_3994[4];
};

struct Unk_000C2614_Res {
    Unk_000C2614_Big *m_0;
    u32 m_4[4];
    s32 m_14;
    u32 m_18[95];
    s32 m_194;
};

struct Unk_000C2614_Ctx {
    u8 m_0[0x1c];
    Unk_000C2614_Res *m_1c;
    u8 m_20[0x18];
    s32 m_38;
};

// What DllField:0x00005660 returns (a word and a halfword).
struct Unk_000C2614_Id {
    s32 m_0;
    u16 m_4;
};

// The 0x28-byte block handed to DllField:0x00003CD8; cleared as words first.
union Unk_000C2614_Mem {
    u32 m_words[10];
    struct {
        s32 m_0;
        nw::lyt::Vec2 m_4;
        u8 m_c;
        s32 m_10;
        u8 *m_14;
        s32 m_18;
        u16 m_1c;
        u8 m_1e[10];
    } f;

    void Clear() {
        for (int i = 0; i < 10; i++) {
            m_words[i] = 0;
        }
    }
};

struct Unk_000C2614 : Unk_FieldBase_00070CA8 {
    Unk_000C2614_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000C2614_Mem *m_28;
    s32 m_2c;
    u8 m_30[0xc];
    s32 m_3c;
    u32 m_40[6];
    u8 m_58;
    f32 m_5c;
    Unk_000C2614_Id m_60;
    s32 m_68;
    nw::lyt::Vec2 m_6c;
    u32 m_74;
    Vec4 m_78;
    u32 m_88[19];
    f32 m_d4;
};

extern "C" void sub_DllField_00005660(Unk_000C2614_Id *out, s32 id);
extern "C" s32 sub_DllField_00000878(s32 handle);
extern "C" void sub_DllField_0007AFC4(u8 *dst, const Unk_000C2614_Id *id);
extern "C" Unk_000C3168_Obj *sub_DllField_00003CD8(Unk_000C3168_Src *src, Unk_000C2614_Mem *mem);

#endif
