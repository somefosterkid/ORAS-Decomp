#include "types.h"

extern "C" void* sub_00330DF4(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace nw {
namespace snd {

// Reversed from nw::snd::{Sound3DActor, Sound3DEngine, SoundStartable, SoundDataManager,
// MemorySoundArchive, FxReverb, SoundActor} (0x0032AF20..0x0032EDB4).
// Field and method names follow NintendoWare Sound conventions; offsets are the game's.

}}
#include "main/Sound3DParam.h"
namespace nw {namespace snd {

}}
#include "main/Sound3DActorParam.h"
namespace nw {namespace snd {

}}
#include "main/SoundStartable.h"
namespace nw {namespace snd {

}}
#include "main/DataSlotTable.h"
namespace nw {namespace snd {

}}
#include "main/SoundDataManager.h"
namespace nw {namespace snd {

}}
#include "main/MemorySoundArchive.h"
namespace nw {namespace snd {

}}
#include "main/FxReverb.h"
namespace nw {namespace snd {

}}
#include "main/SoundChannel.h"
namespace nw {namespace snd {

//! 0x0032AF20 _ZN2nw3snd12Sound3DParam5ResetEv
void Sound3DParam::Reset() {
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_panRange = 0.5f;
    m_28 = 1;
    m_29 = 0;
}

//! 0x0032AF70 _ZN2nw3snd17Sound3DActorParam5ResetEv
void Sound3DActorParam::Reset() {
    m_04 = 0;
    m_0c = 0x2F;
    m_0d = 0;
}

//! 0x0032B48C _ZN2nw3snd14SoundStartable10StartSoundEPvjS2_
u8 SoundStartable::StartSound(void* handle, u32 soundId, void* startInfo) {
    return (u8)StartSoundImpl(handle, soundId, 0, startInfo);
}

//! 0x0032B708 _ZN2nw3snd16SoundDataManager8SwapSlotEjPv
void* SoundDataManager::SwapSlot(u32 idx, void* val) {
    if (m_table == 0) {
        return 0;
    }
    void* old = m_table->m_slots[idx];
    m_table->m_slots[idx] = val;
    return old;
}

//! 0x0032B78C _ZN2nw3snd22DeleteSoundDataManagerEPv
void DeleteSoundDataManager(void* obj) {
    u8* base = (u8*)sub_00330DF4((u8*)obj + 0x0C) - 0x0C;
    sub_002FFAAC(base);
}

//! 0x0032B7A4 _ZN2nw3snd23DestroySoundDataManagerEPv
void* DestroySoundDataManager(void* obj) {
    return (u8*)sub_00330DF4((u8*)obj + 0x0C) - 0x0C;
}

//! 0x0032BEC8 _ZN2nw3snd18MemorySoundArchive5ClearEv
void MemorySoundArchive::Clear() {
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
}

//! 0x0032E54C _ZN2nw3snd8FxReverb9SetBufferEPvj
bool FxReverb::SetBuffer(void* buf, u32 size) {
    if (buf == 0) {
        return false;
    }
    m_buf = buf;
    m_size = size;
    return true;
}

//! 0x0032EAD4 _ZN2nw3snd12SoundChannel14SetFlag99And50Ehj
void SoundChannel::SetFlag99And50(u8 flag, u32 val) {
    m_50 = val;
    m_99 = flag;
}

//! 0x0032EC90 _ZN2nw3snd12SoundChannel9SetFlag94Ev
void SoundChannel::SetFlag94() {
    m_94 = 1;
}

//! 0x0032ED8C _ZN2nw3snd12SoundChannel12ClearField14Ev
void SoundChannel::ClearField14() {
    m_14 = 0;
}

//! 0x0032ED98 _ZN2nw3snd12SoundChannel16SetVolumeClampedEf
void SoundChannel::SetVolumeClamped(f32 vol) {
    if (vol < 0.0f) {
        vol = 0.0f;
    }
    m_vol = vol;
}

} // namespace snd
} // namespace nw
