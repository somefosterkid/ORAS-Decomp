#ifndef UNK_SOUNDSTARTER_0032B44C_H
#define UNK_SOUNDSTARTER_0032B44C_H
#include "types.h"
// The handle code.bin 0x0032B44C fills: one pointer to the sound it holds. Names are ours.
struct Unk_SoundHandle_0032B44C {
    void *m_sound;
};
// Its starter: the virtual function in slot 2 sets a sound up in a handle and reports success.
class Unk_SoundStarter_0032B44C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual int Start(Unk_SoundHandle_0032B44C *handle, u32 id, int mode, const void *param);
};
extern "C" void sub_main_0032EC90(void *sound);
#endif
