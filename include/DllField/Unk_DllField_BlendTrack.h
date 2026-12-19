#ifndef G6_UNK_DLLFIELD_BLENDTRACK_H
#define G6_UNK_DLLFIELD_BLENDTRACK_H
#include "types.h"
// g6t900: DllField 0x000263D8 steps a blend timer (+0x4, frames in +0x0, step 1/30) and, while the weight +0x8 is
// above 0, applies one of two keys (+0x14 / +0x28, picked by +0x10) eased by 0.5 - 0.5 cos(pi w).
struct Unk_DllField_BlendTimer {
    u32 m_00;
};
struct Unk_DllField_BlendKey {
    u32 m_00;
    f32 m_scale;    // +0x4
    f32 m_08;
    f32 m_0c;
    u32 m_10;
};
struct Unk_DllField_BlendTrack {
    s8 m_frames;
    u8 m_pad01[3];
    Unk_DllField_BlendTimer m_timer;    // +0x4
    f32 m_weight;                       // +0x8
    u32 m_0c;
    u8 m_which;                         // +0x10
    u8 m_pad11[3];
    Unk_DllField_BlendKey m_keys[2];    // +0x14, +0x28
};
#endif
