// nw::snd sound handles bound to one sound type: their constructors downcast the sound of a generic handle
// (code.bin 0032B530, 0032DF1C). The class names are ours; offsets and vtable slots are the game's.
#ifndef NW_SND_TYPEDSOUNDHANDLES_H
#define NW_SND_TYPEDSOUNDHANDLES_H
#include "types.h"
#include "nw_gfx_SceneObject.h"

extern const nw::ut::RuntimeTypeInfo data_0062B350;   // type info of the second sound class
extern const u8 data_0062C42C[];                      // type info of the first (gdata/main.h)

namespace nw {
namespace snd {
namespace internal {
class BasicSound {
public:
    virtual const ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 0
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool IsAttachedTempSpecialHandle();                      // slot 6
    virtual void DetachTempSpecialHandle();                          // slot 7
    u8 unk_4[0x110];
    void *m_tempSpecialHandle;                                       // +0x114
};
class SoundA : public BasicSound {
public:
    static const ut::RuntimeTypeInfo *GetTypeInfo() {
        return reinterpret_cast<const ut::RuntimeTypeInfo *>(data_0062C42C);
    }
};
class SoundB : public BasicSound {
public:
    struct Unk_SoundB_Player {
        u32 unk_0;
    };
    u8 unk_118[0xc];
    Unk_SoundB_Player m_player;                                                 // +0x124
    static const ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B350; }
};
}  // namespace internal
struct AttachedSound {
    internal::BasicSound *m_sound;
};
struct SoundAHandle {
    internal::SoundA *m_sound;
};
struct SoundBHandle {
    internal::SoundB *m_sound;
};
}  // namespace snd
}  // namespace nw
#endif
