#ifndef UNK_SUB_MAIN_003C05D0_H
#define UNK_SUB_MAIN_003C05D0_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

struct Unk_003C05D0_Node {
    Mtx34 m_0;
    Mtx34 m_30;
    u8 unk_60[0x50];
    const f32 *m_b0;
    Unk_003C05D0_Node *m_b4;
};

struct Unk_003C05D0_Entry {
    f32 m_0;
    f32 m_4;
    u8 unk_8[0x10];
    Unk_003C05D0_Node *m_18;
    u8 unk_1c[0x18];
    Vec3 m_34;
    Unk_003C05D0_Node *m_40;
    u8 unk_44[4];
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u8 m_5d;
    u8 unk_5e[2];

    void SetHeights(f32 height, f32 base) {
        f32 limit = m_50;
        f32 diff = height - base;
        if (limit < diff) {
            height = base + limit;
        } else if (-limit > diff) {
            height = base - limit;
        }
        m_0 = height;
        m_4 = base;
    }
};

struct Unk_003C05D0 {
    u8 unk_0[0x40];
    Unk_003C05D0_Node *m_40;
    Unk_003C05D0_Entry *m_44;
    u8 unk_48;
    u8 m_49;
    u16 m_4a;
    u8 unk_4c[0xfc];
    u8 m_148;
};

struct Unk_003C05D0_HeightSource {
    virtual bool vf_00(f32 *height, Vec3 *normal, f32 x, f32 z);
};

struct Unk_003C05D0_HeightMgr {
    u8 unk_0[8];
    Unk_003C05D0_HeightSource *m_8;
};

#endif
