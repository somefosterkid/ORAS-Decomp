#ifndef DLLFIELD_FIELDEFFECT_H
#define DLLFIELD_FIELDEFFECT_H

#include "types.h"
#include "Vec3.h"

// The request DllField:0x00058C90 reads, and the parameter block it passes to DllField:0x2F10.
struct FieldEffectMgr {
    u8 unk_0[0xc];
    int m_c;
};
struct FieldPosXY {
    f32 x;
    f32 y;
};
struct FieldFlagPair {
    u32 m_0;
    u32 m_4;
};
struct FieldEffectRequest {
    u32 m_0;
    u32 m_id;              // +0x4, low halfword used
    s32 m_8;
    FieldPosXY m_pos;      // +0xc
    FieldFlagPair m_14;    // +0x14
    s32 m_1c;
    s32 m_20;
};
struct FieldEffectParam {
    FieldEffectParam() : m_0(1), m_4(-1), m_8(9) {
        m_c.x = 0.0f;
        m_c.y = 0.0f;
        m_14 = Vec3Init(1.0f, 1.0f, 1.0f);
        m_20 = Vec3Init(1.0f, 1.0f, 1.0f);
    }
    u16 m_0;
    s32 m_4;
    s32 m_8;
    FieldPosXY m_c;
    Vec3 m_14;
    Vec3 m_20;
};

#endif
