#ifndef DLLBATTLE_UNK_DLLBATTLE_FLOW_00027520_H
#define DLLBATTLE_UNK_DLLBATTLE_FLOW_00027520_H
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"

struct Unk_DllBattle_FlowSub_00027520 {
    u8 m_00[5];
    u8 m_05;
};

struct Unk_DllBattle_Flow_00027520 {
    u8 m_00[0xC];
    CmdPacketBuf *m_0C;
    u8 m_10[0xDA4];
    Unk_DllBattle_FlowSub_00027520 *m_DB4;
    u8 m_DB8[0x35C4];
    Unk_DllBattle_Bits_00070FD0 m_437C;
};

// list of battle members; m_6E is the number of valid entries
struct Unk_DllBattle_Targets_00027520 {
    u8 *m_00[6];
    u8 m_18[0x56];
    u8 m_6E;
};

#endif
