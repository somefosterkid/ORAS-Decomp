//! DllBattle:0x00051AAC sub_DllBattle_00051AAC
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"

extern "C" void sub_DllBattle_00051AAC(CmdPacketBuf *buf, u32 value) {
    if (buf->m_size >= 0x176DU) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    buf->m_data[buf->m_size++] = value >> 24;
    buf->m_data[buf->m_size++] = value >> 16;
    buf->m_data[buf->m_size++] = value >> 8;
    buf->m_data[buf->m_size++] = value;
}
