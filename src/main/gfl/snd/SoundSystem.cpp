#include "types.h"

#include "main/StartResult.h"

extern "C" StartResult sub_0032B48C(void* startable, void* handle, u32 soundId, void* param);
extern "C" void sub_0032F018(void* handle);
extern "C" void sub_0032F1A0(void* handle);
extern "C" void* sub_003A5648(void* obj);
extern "C" void* sub_003A8174(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace gfl {
namespace snd {

// Reversed from gfl::snd::{SoundSystem, SoundDataManagerThread} (0x003A4F74..0x003A60A4).
// Field and method names are guesses; offsets are the game's.

}}
#include "main/SoundHandle.h"
namespace gfl {namespace snd {

}}
#include "main/SoundSystem.h"
namespace gfl {namespace snd {

}}
#include "main/SoundDataManagerThread.h"
namespace gfl {namespace snd {

//! 0x003A4F74 _ZN3gfl3snd11SoundSystem10StartSoundEjjPv
bool SoundSystem::StartSound(u32 idx, u32 soundId, void* param) {
    if (idx < m_handleCount) {
        if (sub_0032B48C(m_player, &m_handles[idx], soundId, param).m_code == 0) {
            return true;
        }
    }
    return false;
}

//! 0x003A55C4 _ZN3gfl3snd11SoundSystem10StopHandleEj
void SoundSystem::StopHandle(u32 idx) {
    if (idx < m_handleCount) {
        m_handles[idx].Stop();
    }
}

//! 0x003A55E8 _ZN3gfl3snd11SoundSystem11PauseHandleEj
void SoundSystem::PauseHandle(u32 idx) {
    if (idx < m_handleCount) {
        m_handles[idx].Pause();
    }
}

//! 0x003A5638 _ZN3gfl3snd17DeleteSoundSystemEPv
void DeleteSoundSystem(void* obj) {
    sub_002FFAAC(sub_003A5648(obj));
}

//! 0x003A5968 _ZN3gfl3snd17DeleteSoundThreadEPv
void DeleteSoundThread(void* obj) {
    sub_002FFAAC(sub_003A8174(obj));
}

//! 0x003A606C _ZN3gfl3snd22SoundDataManagerThread8WaitStopEv
void SoundDataManagerThread::WaitStop() {
    m_stopping = 1;
    u32 st;
    do {
        st = PollStatus();
    } while (st != 0 && st != 4);
    m_stopping = 0;
}

} // namespace snd
} // namespace gfl
