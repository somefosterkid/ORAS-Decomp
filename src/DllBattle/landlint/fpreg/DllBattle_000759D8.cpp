//@flags: fpreg
//! DllBattle:0x000759D8 sub_DllBattle_000759D8
#include "DllBattle/CmdPacketBuf.h"
#include "BattleTeamLink.h"
extern "C" u32 sub_DllBattle_00052744(CmdPacketBuf *buf);
extern "C" u32 sub_DllBattle_00069B24(CmdPacketBuf *self, u16 idx, u16 cmd, u32 len);

// m_pad4 is the read position
static inline u8 ReadU8(CmdPacketBuf *b) {
    if (!(b->m_pad4 < b->m_size)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return b->m_data[b->m_pad4++];
}
static inline u8 NextCmd(CmdPacketBuf *buf, u32 *pos) {
    u16 at = (u16)buf->m_pad4;
    u8 cmd = sub_DllBattle_00052744(buf);
    while (cmd == 0x6E || cmd == 0x71) {
        u32 n = ReadU8(buf);
        buf->m_pad4 += n;
        if (!(buf->m_pad4 < buf->m_size)) {
            return 0x6D;
        }
        at = (u16)buf->m_pad4;
        cmd = sub_DllBattle_00052744(buf);
    }
    if (pos != 0) {
        *pos = at;
    }
    return cmd;
}

extern "C" void sub_DllBattle_000759D8(CmdPacketBuf *buf, u32 end) {
    u32 savedSize = buf->m_size;
    CmdPacketBuf *buf_s = buf;
    u32 savedPos = buf_s->m_pad4;
    buf_s->m_pad4 = end;
    u8 cmd = NextCmd(buf_s, &end);
    u8 len = 0;
    if (cmd == 0x6F || cmd == 0x70) {
        { u8 rc = ReadU8(buf_s); len = rc; }
    }
    buf_s->m_size = end;
    sub_DllBattle_00069B24(buf_s, cmd, 0x71, len);
    buf_s->m_size = savedSize;
    buf_s->m_pad4 = savedPos;
}
