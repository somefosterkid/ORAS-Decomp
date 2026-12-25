#ifndef HOIST_SOUNDSYSTEM_H
#define HOIST_SOUNDSYSTEM_H

#include "types.h"
#include "Unk_SoundStarter_0032B44C.h"
#include "main/Unk_0032E658.h"

struct Unk_main_vtable_005DC1C4;

namespace gfl {
namespace snd {
struct SoundSystem {
    u8 m_pad0[0xC];
    void* m_mgr;            // +0xC
    u8 m_pad1[0x528 - 0x10];
    Unk_SoundStarter_0032B44C m_player;  // +0x528: nw::snd::SoundArchivePlayer
    u8 m_playerBody[0x130 - 4];
    SoundHandle* m_handles; // +0x658: array of nw::snd::SoundHandle
    u8 m_handleCount;       // +0x65C
    u8 m_pad2[0x708 - 0x65D];
    Unk_main_vtable_005DC1C4* m_708;  // +0x708: m_710 players (0x003A503C)
    u8 m_pad3[4];
    u8 m_710;               // +0x710
    u8 m_pad4[3];
    Unk_0032E658 m_714;     // +0x714, stream
    void* m_824;            // +0x824, its buffer

    bool StartSound(u32 idx, u32 soundId, void* param);
    void StopHandle(u32 idx);
    void PauseHandle(u32 idx);
    void SetPan(u32 idx, s32 pan, s32 arg);
    void SetHandleParam(u32 idx, s32 v);
};
}
}

#endif
