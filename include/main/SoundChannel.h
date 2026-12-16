#ifndef HOIST_SOUNDCHANNEL_H
#define HOIST_SOUNDCHANNEL_H

#include "types.h"

namespace nw {
namespace snd {
struct SoundChannel {
    u8 m_pad0[0x14];
    u32 m_14; // +0x14
    u8 m_pad18[0x38];
    u32 m_50; // +0x50
    u8 m_pad54[0x40];
    u8 m_94;  // +0x94
    u8 m_pad95[4];
    u8 m_99;  // +0x99
    u8 m_pad9A[0x2A];
    f32 m_vol; // +0xC4

    void SetFlag99And50(u8 flag, u32 val);
    void SetFlag94();
    void ClearField14();
    void SetVolumeClamped(f32 vol);
};
}
}

#endif
