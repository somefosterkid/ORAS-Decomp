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
