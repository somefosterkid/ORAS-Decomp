//! DllBattle:0x0007132C sub_DllBattle_0007132C
#include <stdarg.h>
#include "DllBattle/CmdPacketBuf.h"

// appends a 32-bit word, most significant u8 first
static __forceinline void AddWord(CmdPacketBuf *buf, u32 v) {
    if (buf->m_size >= sizeof(buf->m_data)) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    buf->m_data[buf->m_size++] = v >> 24;
    buf->m_data[buf->m_size++] = v >> 16;
    buf->m_data[buf->m_size++] = v >> 8;
    buf->m_data[buf->m_size++] = v;
}

extern "C" void sub_DllBattle_0007132C(CmdPacketBuf *buf, u8 cmd, ...)
{
    va_list ap;
    va_start(ap, cmd);
    u16 arg = va_arg(ap, u32);
    sub_DllBattle_000677E0(buf, cmd);
    sub_DllBattle_000677E0(buf, arg);
    if (cmd == 0x6b) {
        sub_DllBattle_00051AAC(buf, va_arg(ap, u32));
    }
    u32 word;
    do {
        word = va_arg(ap, u32);
        AddWord(buf, word);
        if (word == 0xFFFF0000u) {
            break;
        }
    } while (1);
    va_end(ap);
}
