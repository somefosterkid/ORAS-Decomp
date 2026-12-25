//! DllBattle:0x0005186C sub_DllBattle_0005186C
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"

//! DllBattle:0x0005186C sub_DllBattle_0005186C
extern "C" void sub_DllBattle_0005186C(CmdPacketBuf *buf, u32 value) {
    if (buf->m_size >= 0x176EU) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    buf->m_data[buf->m_size++] = (u8) (value >> 0x10);
    buf->m_data[buf->m_size++] = (u8) (value >> 8);
    buf->m_data[buf->m_size++] = (u8) value;
}
