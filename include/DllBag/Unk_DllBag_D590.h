#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_D590_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_D590_H
#include "types.h"
#include "Unk_Rec4_DllBag_0000C178.h"

struct Unk_main_LytHolder;

struct Unk_DllBag_D590_Msg {
    u8 pad_0[0x40];
    u16 m_40;
    u16 m_42;
};

struct Unk_DllBag_D590_Part {
    Unk_DllBag_D590_Msg *m_0;
    u8 pad_4[0x2c];
    u16 m_30;
    u8 pad_32[2];
    s32 m_34;
    u8 pad_38[4];
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    u8 pad_48[8];
};

struct Unk_DllBag_D590_Obj {
    u8 pad_0[8];
    Unk_main_LytHolder *m_8;
};

struct Unk_DllBag_D590_Sub {
    u8 pad_0[0x88];
    s32 m_88;
};

struct Unk_DllBag_D590_Ctx {
    u8 pad_0[0x24];
    Unk_DllBag_D590_Sub *m_24;
};

union Unk_DllBag_D590_Req {
    u32 m_words[11];
    struct {
        u8 m_kind;
        u8 m_value;
    } m_head;
};

struct Unk_DllBag_D590_Flow {
    Unk_DllBag_D590_Obj *m_0;
    Unk_DllBag_D590_Ctx *m_4;
    u8 pad_8[8];
    void *m_10;
    void *m_14;
    u8 pad_18[0x34];
    Unk_Rec4_DllBag_0000C178 m_4c;
    u8 pad_50[0x10];
    Unk_DllBag_D590_Req m_60;
};

struct Unk_DllBag_D590_Self {
    u8 pad_0[8];
    Unk_DllBag_D590_Part m_8;
    Unk_DllBag_D590_Flow *m_58;
    u8 m_5c[4];
};

struct Unk_DllBag_D590_Pos {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllBag_D590_Pos(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#endif
