#ifndef INCLUDE_MAIN_UNK_WAVESOUNDPLAYER_00334588_H
#define INCLUDE_MAIN_UNK_WAVESOUNDPLAYER_00334588_H

#include "types.h"
#include "types.h"
#include "Unk_SoundThread_PlayerCallback.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "Unk_DList.h"
#include "main/Unk_WaveChannel_00334588.h"
#include "main/Unk_WaveBuffer_00334588.h"

struct Unk_WaveSoundPlayer_00334588 {
    u8 m_unk0[0xc];
    u8 m_c;
    u8 m_d;
    u8 m_unkE;
    u8 m_f;
    u8 m_unk10[0x34];
    u8 m_44[0xc];
    Unk_SoundThread_PlayerCallback m_50;
    u8 m_unk5C[0x40];
    Unk_WaveChannel_00334588 *m_9c;
    u8 m_a0;
    u8 m_a1;
    u8 m_a2;
    u8 m_unkA3;
    Unk_SeqPlayerLists_0033600C *m_a4;
    Unk_WaveBuffer_00334588 *m_a8;
};

#endif
