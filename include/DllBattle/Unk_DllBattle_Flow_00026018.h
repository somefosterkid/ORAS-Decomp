#ifndef DLLBATTLE_UNK_FLOW_00026018_H
#define DLLBATTLE_UNK_FLOW_00026018_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/CmdPacketBuf.h"

struct Unk_DllBattle_Sub1C_00026018 {
    u8 m_0[0x27c];
    u32 m_27c;
};

struct Unk_DllBattle_Flow_00026018 {
    u8 m_0[0xc];
    CmdPacketBuf *m_cmd;
    u8 m_10[0x1c - 0x10];
    Unk_DllBattle_Sub1C_00026018 *m_1c;
    u8 m_20[0x437c - 0x20];
    Unk_DllBattle_Bits_00070FD0 m_state;
};

struct Unk_DllBattle_Desc_00026018 {
    u8 m_0[6];
    u8 m_6;
};

#endif
