#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00045FB8_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00045FB8_H
#include "types.h"

struct FieldMoveMapData;

struct Unk_DllField_00045FB8_Holder {
    u8 pad_0[0x18];
    FieldMoveMapData *m_18;
};

struct Unk_DllField_00045FB8_Owner {
    u8 pad_0[0x8b4];
    Unk_DllField_00045FB8_Holder *m_8b4;
};

struct Unk_DllField_00045FB8_Head {
    union {
        f32 m_0;
        u16 m_kind;
    };
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;

    Unk_DllField_00045FB8_Head &operator=(const Unk_DllField_00045FB8_Head &o)
    {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_c;
        f32 e = o.m_10;
        f32 f = o.m_14;
        f32 g = o.m_18;
        f32 h = o.m_1c;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1c = h;
        return *this;
    }
};

struct Unk_DllField_00045FB8_Tail {
    u32 m_0[3];
};

struct Unk_DllField_00045FB8_Pos {
    Unk_DllField_00045FB8_Head m_head;
    Unk_DllField_00045FB8_Tail m_tail;
};

struct Unk_DllField_00045FB8_Work {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u8 pad_5[3];
    Unk_DllField_00045FB8_Pos m_8;
    f32 m_34;
    f32 m_38;
};

struct Unk_DllField_00045FB8_State {
    Unk_DllField_00045FB8_Owner *m_0;
    u8 pad_4[6];
    u8 m_a;
    u8 pad_b;
    s32 m_c;
    Unk_DllField_00045FB8_Work m_10;
};

#endif
