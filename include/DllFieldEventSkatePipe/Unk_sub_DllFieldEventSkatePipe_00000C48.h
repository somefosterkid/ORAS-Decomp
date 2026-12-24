#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_UNK_SUB_DLLFIELDEVENTSKATEPIPE_00000C48_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_UNK_SUB_DLLFIELDEVENTSKATEPIPE_00000C48_H

#include "types.h"

struct Unk_DllFieldEventSkatePipe_00000C48_Float3 {
    f32 x, y, z;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Float4 {
    f32 x, y, z, w;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Pair {
    u32 m_0;
    u32 m_4;
};

// record copied out of the object at Unk_..._Owner: +4 holds two overlapping views
struct Unk_DllFieldEventSkatePipe_00000C48_Record {
    u16 m_0;
    union {
        Unk_DllFieldEventSkatePipe_00000C48_Float3 v3;
        Unk_DllFieldEventSkatePipe_00000C48_Float4 v4;
    } m_4;
    Unk_DllFieldEventSkatePipe_00000C48_Float3 m_14;
    Unk_DllFieldEventSkatePipe_00000C48_Pair m_20;
    u32 m_28;

    Unk_DllFieldEventSkatePipe_00000C48_Record(const Unk_DllFieldEventSkatePipe_00000C48_Record &other) {
        m_0 = other.m_0;
        m_4.v3 = other.m_4.v3;
        m_4.v4 = other.m_4.v4;
        m_14 = other.m_14;
        m_20 = other.m_20;
        m_28 = other.m_28;
    }
};

struct Unk_DllFieldEventSkatePipe_00000C48_Model {
    u8 unk_0[0x7c];
    void *m_7C;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Link {
    u8 unk_0[0x18];
    Unk_DllFieldEventSkatePipe_00000C48_Model *m_18;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Owner {
    u8 unk_0[0x8b4];
    Unk_DllFieldEventSkatePipe_00000C48_Link *m_8B4;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Self {
    u8 unk_0[0x20];
    Unk_DllFieldEventSkatePipe_00000C48_Owner *m_20;
};

struct Unk_DllFieldEventSkatePipe_00000C48_Out {
    u8 unk_0[0x3c];
};

#endif
