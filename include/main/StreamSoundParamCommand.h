#ifndef INCLUDE_MAIN_STREAMSOUNDPARAMCOMMAND_H
#define INCLUDE_MAIN_STREAMSOUNDPARAMCOMMAND_H

#include "types.h"
#include "StreamTask.h"
#include "nw/snd_TypedSoundHandles.h"

// command 0x18 / 0x19: one float value for a track mask of the sound's player
struct StreamSoundParamCommand : StreamCommand {
    nw::snd::internal::SoundB::Unk_SoundB_Player *m_10;
    s32 m_14;
    f32 m_18;
};

#endif
