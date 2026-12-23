#ifndef DLLFIELD_FIELDTWEEN_H
#define DLLFIELD_FIELDTWEEN_H

#include "types.h"
#include "Vec3.h"

// The tween state DllField:0x00049A70 steps (offsets from the game's accesses).
struct FieldTweenMgrSub {
    u8 unk_0[0x18];
    struct FieldTweenView *m_18;
};
struct FieldTweenView {
    u8 unk_0[0x7c];
    s32 m_7c;
};
struct FieldTweenMgr {
    u8 unk_0[0x8b4];
    FieldTweenMgrSub *m_8b4;
};
struct FieldTweenPos {
    f32 m_0;          // +0x0 from +0x10: duration scale
    Vec3 m_4;
    Vec3 m_10;
    s16 m_1c;
    s16 m_1e;
    s16 m_20;
    s16 m_22;
    u32 m_24;         // passed by address
};
struct FieldTween {
    FieldTweenMgr *m_0;
    u8 unk_4[6];
    u8 m_a;
    u8 unk_b;
    s32 m_c;
    FieldTweenPos m_10;
};
struct FieldMtx33f {
    f32 m[3][3];
};

#endif
