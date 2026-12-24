#ifndef INCLUDE_MAIN_UNK_EDGETEXLINK_H
#define INCLUDE_MAIN_UNK_EDGETEXLINK_H
#include "types.h"
// Types read by 0x003990E0. Offsets only; names are guesses.
struct Unk_EdgeTexVec2 {
    f32 x;
    f32 y;
    Unk_EdgeTexVec2 &operator=(const Unk_EdgeTexVec2 &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
        return *this;
    }
};
struct Unk_EdgeTexSource {
    Unk_EdgeTexVec2 m_0;
    Unk_EdgeTexVec2 m_8;
    Unk_EdgeTexVec2 m_10;
    u8 m_18;
};
// One record per destination mesh (0x154 bytes).
struct Unk_EdgeTexRecord {
    u8 m_0[2];
    u8 m_2;
    u8 m_3[0x139];
    Unk_EdgeTexVec2 m_13c;
    Unk_EdgeTexVec2 m_144;
    Unk_EdgeTexVec2 m_14c;
    void SetFlag(u8 mask, bool on) {
        m_2 = on ? m_2 | mask : m_2 & ~mask;
    }
};
// Three channels per mesh: a kind byte each and the bound pointer.
struct Unk_EdgeTexBinding {
    u32 m_kinds;
    Unk_EdgeTexSource *m_sources[3];
    u8 GetKind(s32 channel) const {
        return (u8)(m_kinds >> (channel * 8));
    }
    void Set(s32 channel, u32 kind, Unk_EdgeTexSource *source) {
        m_kinds = (m_kinds & ~(0xff << (channel * 8))) | (kind << (channel * 8));
        m_sources[channel] = source;
    }
};
struct Unk_EdgeTexModel {
    u8 m_0[0x30];
    Unk_EdgeTexRecord *m_30;
    u8 m_34[0x4c];
    Unk_EdgeTexBinding *m_80;
};
#endif
