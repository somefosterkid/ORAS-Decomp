#ifndef INCLUDE_MAIN_UNK_WAVEBUFFER_00334588_H
#define INCLUDE_MAIN_UNK_WAVEBUFFER_00334588_H

#include "types.h"
#include "types.h"
#include "Unk_SoundThread_PlayerCallback.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "Unk_DList.h"
#include "main/Unk_WaveChannel_00334588.h"

struct Unk_WaveBuffer_00334588 {
    u8 m_unk0[0xc];
    u8 m_c[0x18];
    u32 m_24;
    u8 m_unk28[0x14];
    void *m_3c;
    u8 m_unk40[4];
    Unk_DNode m_44;
};

#endif
