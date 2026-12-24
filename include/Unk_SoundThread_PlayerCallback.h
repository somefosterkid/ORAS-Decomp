// nw::snd::internal::driver::SoundThread::PlayerCallback (RTTI name). Second interface of the sound players;
// their secondary vtable has 5 slots. Slot names are placeholders.
#ifndef UNK_SOUNDTHREAD_PLAYERCALLBACK_H
#define UNK_SOUNDTHREAD_PLAYERCALLBACK_H
#include "types.h"

class Unk_SoundThread_PlayerCallback {
public:
    virtual void cb0();
    virtual void cb1();
    virtual void cb2();
    virtual void cb3();
    virtual void cb4();
    u8 unk_4[0x8];
};
#endif
