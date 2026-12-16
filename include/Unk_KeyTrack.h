#ifndef UNK_KEYTRACK_H
#define UNK_KEYTRACK_H

#include "types.h"

// Keyframe track of packed keys (code.bin 0x005466E4.. family): value = m_offset + raw * m_scale,
// key time = frame * m_frameScale; m_keys holds m_count keys.
struct Unk_Key6 {
    u8 m_frame;
    u8 m_value[2];  // little-endian raw value
    u8 m_unk3[3];
};

struct Unk_KeyTrack {
    u8 m_unk0[0xE];
    u16 m_count;
    f32 m_scale;
    f32 m_offset;
    f32 m_frameScale;
    u32 m_unk1c;
    Unk_Key6* m_keys;
};

#endif
