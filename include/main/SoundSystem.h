#ifndef HOIST_SOUNDSYSTEM_H
#define HOIST_SOUNDSYSTEM_H

#include "types.h"

struct SoundHandle;
struct Unk_main_vtable_005DC1C4;

namespace gfl {
namespace snd {
struct SoundSystem {
    u8 m_pad0[0xC];
    void* m_mgr;            // +0xC
    u8 m_pad1[0x528 - 0x10];
    u8 m_player[0x130];     // +0x528: nw::snd::SoundArchivePlayer
    SoundHandle* m_handles; // +0x658: array of nw::snd::SoundHandle
    u8 m_handleCount;       // +0x65C
    u8 m_pad2[0x708 - 0x65D];
    Unk_main_vtable_005DC1C4* m_708;  // +0x708: m_710 players (0x003A503C)
    u8 m_pad3[4];
    u8 m_710;               // +0x710

    bool StartSound(u32 idx, u32 soundId, void* param);
    void StopHandle(u32 idx);
    void PauseHandle(u32 idx);
    void SetPan(u32 idx, s32 pan, s32 arg);
    void SetHandleParam(u32 idx, s32 v);
};
}
}

#endif
