#ifndef INCLUDE_DLLBATTLE_BTLMSGQUEUE_H
#define INCLUDE_DLLBATTLE_BTLMSGQUEUE_H
#include "types.h"
#include "DllBattle/BtlPackedWords.h"
// the message buffer at +0x437c of the battle main object: the used-bytes word, then the blocks
struct BtlMsgQueue {
    BtlUsedBits m_bits;
    u8 m_data[0x1F4];
};
// first word of a message block
struct BtlMsgItemBits {
    u32 m_kind : 8;
    u32 m_sub : 5;
    u32 m_len : 10;
    u32 m_flag23 : 1;
    u32 m_24 : 2;
    u32 m_flag26 : 1;
    u32 m_27 : 5;
};
#endif
