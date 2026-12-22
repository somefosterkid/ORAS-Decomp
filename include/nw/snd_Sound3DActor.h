// nw::snd::Sound3DActor (RTTI N2nw3snd12Sound3DActorE, vtable code.bin 0x005DBFD4):
// SoundActor at +0x0, internal::BasicSound::AmbientArgUpdateCallback at +0x58.
#ifndef INCLUDE_NW_SND_SOUND3DACTOR_H
#define INCLUDE_NW_SND_SOUND3DACTOR_H

#include "Unk_main_vtable_005DC1A4.h"

namespace nw {
namespace snd {
namespace internal {
namespace BasicSound {
class AmbientArgUpdateCallback {
public:
    virtual void Invoke();  // slot 0 (parameters unknown)
};
}
}

class Sound3DActor : public Unk_main_vtable_005DC1A4, public internal::BasicSound::AmbientArgUpdateCallback {
public:
    virtual ~Sound3DActor();
    virtual void vf6();  // slot 6 (parameters unknown)
};
}
}
#endif
