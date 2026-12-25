#ifndef INCLUDE_MAIN_UNK_MAIN_NETPACKET_H
#define INCLUDE_MAIN_UNK_MAIN_NETPACKET_H
#include "types.h"

// the bytes of a received packet: first byte and one past the last
struct Unk_main_ByteRange {
    u8 *m_begin;
    u8 *m_end;
};

// what sub_main_00434290 is handed: the getters are one-instruction functions armlink puts in place of the call
class Unk_main_NetPacket {
    u8 m_pad0[4];
    Unk_main_ByteRange *m_data;   // +0x4
    s32 m_type;                   // +0x8
public:
    Unk_main_ByteRange *sub_001F6628();
    s32 sub_00361EB4();
};

#endif
