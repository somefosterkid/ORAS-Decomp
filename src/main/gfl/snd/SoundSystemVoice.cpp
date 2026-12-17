//@flags: fpreg
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"

// Handle temporaries (copy-construct / destruct) used by the sound system's per-handle setters.
extern "C" u32 sub_00152EFC(void* mgr, u32 id);
extern "C" void sub_0032DF1C(gfl::snd::SoundTemp* t, void* handle);
extern "C" void sub_0032DEE8(gfl::snd::SoundTemp* t);
extern "C" void sub_0032BD70(gfl::snd::SoundTemp* t, void* handle);
extern "C" void sub_0032BD34(gfl::snd::SoundTemp* t);
extern "C" void sub_0032B530(gfl::snd::SoundTemp* t, void* handle);
extern "C" void sub_0032B4FC(gfl::snd::SoundTemp* t);
extern "C" void sub_0032EC90(void* snd);
extern "C" void sub_0032EFB0(void* snd, s32 v);
extern "C" void sub_0033026C(void* snd, s32 a, s32 b);

namespace gfl {
namespace snd {

//! 0x003A4FAC _ZN3gfl3snd11SoundSystem6SetPanEjii
void SoundSystem::SetPan(u32 idx, s32 pan, s32 arg) {
    if (idx < m_handleCount) {
        if (pan < -0x40) {
            pan = -0x40;
        } else if (pan > 0x3F) {
            pan = 0x3F;
        }
        SoundHandle* h = &m_handles[idx];
        u32 id = h->m_sound != 0 ? h->m_sound->m_bankId : 0;
        if (h->m_sound != 0) {
            if (sub_00152EFC(m_mgr, id) == 1) {
                SoundTemp t;
                sub_0032DF1C(&t, h);
                t.SetPan(arg, pan);
                sub_0032DEE8(&t);
            }
        }
    }
}


//! 0x003A4E7C _ZN3gfl3snd11SoundSystem14SetHandleParamEji
void SoundSystem::SetHandleParam(u32 idx, s32 v) {
    if (idx < m_handleCount) {
        SoundHandle* h = &m_handles[idx];
        u32 id = h->m_sound != 0 ? h->m_sound->m_bankId : 0;
        if (h->m_sound != 0) {
            SoundTemp t;
            switch (sub_00152EFC(m_mgr, id)) {
            case 0:
                break;
            case 1:
                sub_0032DF1C(&t, h);
                if (t.m_sound != 0) {
                    sub_0032EC90(t.m_sound);
                }
                sub_0032DEE8(&t);
                break;
            case 2:
                sub_0032BD70(&t, h);
                if (t.m_sound != 0) {
                    sub_0032EC90(t.m_sound);
                }
                sub_0032BD34(&t);
                break;
            case 3:
                sub_0032B530(&t, h);
                if (t.m_sound != 0) {
                    sub_0032EC90(t.m_sound);
                }
                sub_0032B4FC(&t);
                break;
            default:
                break;
            }
        }
        h->SetParam(v);
    }
}


inline void SoundHandle::SetParam(s32 v) {
    if (m_sound != 0) {
        sub_0032EFB0(m_sound, v);
    }
}

inline void SoundTemp::SetPan(s32 arg, s32 pan) {
    if ((u32)(pan + 0x40) < 0x80u && m_sound != 0) {
        sub_0033026C(m_sound, arg, pan);
    }
}

}}
