#ifndef MAIN_STREAMSOUNDMSG_H
#define MAIN_STREAMSOUNDMSG_H
#include "types.h"
#include "StreamTask.h"
#include "nw/snd_TypedSoundHandles.h"

// command 0x11 (0x0033016C): the sound's player record and its volume
struct StreamSoundMsg : StreamCommand {
    nw::snd::internal::SoundB::Unk_SoundB_Player *m_10;
    f32 m_14;
};

#endif
