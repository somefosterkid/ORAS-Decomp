#ifndef INCLUDE_UNK_CHANNELMANAGER_00333AA4
#define INCLUDE_UNK_CHANNELMANAGER_00333AA4

#include "types.h"
#include "main/Chunk.h"
#include "main/Unk_main_0047FFD0.h"

// owner of the channels: a free list of pool chunks and the list of channels in use (names are guesses)
struct Unk_ChannelManager_00333AA4 {
    Chunk m_free;
    u8 m_unk4[4];
    Unk_main_0047FFD0_Node m_list;  // +0x8
    u8 m_10;
    u8 m_unk11[7];
    u8 *m_18;
    u32 m_1c;
};

#endif
