#ifndef HOIST_SOUNDSYSTEM_H
#define HOIST_SOUNDSYSTEM_H

#include "types.h"

struct SoundHandle;

namespace gfl {
namespace snd {
struct SoundSystem {
    u8 m_pad0[0xC];
    void* m_mgr;            // +0xC
    u8 m_pad1[0x528 - 0x10];
    u8 m_player[0x130];     // +0x528: nw::snd::SoundArchivePlayer
    SoundHandle* m_handles; // +0x658: array of nw::snd::SoundHandle
    u8 m_handleCount;       // +0x65C

    bool StartSound(u32 idx, u32 soundId, void* param);
    void StopHandle(u32 idx);
    void PauseHandle(u32 idx);
    void SetPan(u32 idx, s32 pan, s32 arg);
    void SetHandleParam(u32 idx, s32 v);
};
}
}

#endif
