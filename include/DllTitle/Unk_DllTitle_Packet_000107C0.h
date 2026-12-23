#ifndef DLLTITLE_UNK_DLLTITLE_PACKET_000107C0_H
#define DLLTITLE_UNK_DLLTITLE_PACKET_000107C0_H
#include "types.h"
// 14-byte wire record: "L2" magic, big-endian check word, big-endian 64-bit value, big-endian u16.
struct Unk_DllTitle_Packet_000107C0 {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u8 m_4[8];
    u16 m_c;
};
#endif
