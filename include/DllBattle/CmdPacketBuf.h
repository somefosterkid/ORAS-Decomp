#ifndef CMDPACKETBUF_H
#define CMDPACKETBUF_H
#include "types.h"

// A byte buffer that battle commands are appended to (big-endian words).
struct CmdPacketBuf {
    u32 m_size;         // bytes used in m_data
    u32 m_pad4;
    u8 m_data[0x176D];
};

extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00051AAC(CmdPacketBuf *buf, u32 value);
extern "C" void sub_DllBattle_000677E0(CmdPacketBuf *buf, u32 value);
extern "C" void sub_DllBattle_0007132C(CmdPacketBuf *buf, u8 cmd, ...);  // the first variadic word is written as u16
#endif
