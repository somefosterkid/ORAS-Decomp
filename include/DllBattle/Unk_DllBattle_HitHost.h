#ifndef DLLBATTLE_UNK_DLLBATTLE_HITHOST_H
#define DLLBATTLE_UNK_DLLBATTLE_HITHOST_H
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
// per-slot hit bookkeeping, indexed by the slot id (below 24)
struct Unk_DllBattle_HitLog {
    u8 m_0;          // number of entries
    u8 m_1[0x18];
    u8 m_19[0x18];   // slot id of each entry
    u8 m_31[0x93];
    u8 m_c4[0x18];   // per-slot flag
    u8 m_dc[0x18];   // per-slot count, capped at 100
};
struct Unk_DllBattle_HitSlot {
    u8 m_0;
    u8 m_1;
    u8 m_2;
};
struct Unk_DllBattle_HitSndWork {
    u8 m_0[0x1c8d4];
    u8 m_1c8d4;
};
struct Unk_DllBattle_HitSys {
    u8 m_0;
    u8 m_1[0x4a];
    u8 m_4b;
    u8 m_4c[0x30];
    Unk_DllBattle_HitSndWork **m_7c;
    u8 m_80[0x28];
    u32 m_a8;
};
struct Unk_DllBattle_HitCtx {
    u8 m_0[0x10];
    Unk_DllBattle_HitSys *m_10;
    u8 m_14[0x801];
    u8 m_815;
};
struct Unk_DllBattle_HitHost {
    u8 m_0[4];
    Unk_DllBattle_HitCtx *m_4;
    u8 m_8[4];
    CmdPacketBuf *m_c;
    u8 m_10[0xc94];
    Unk_DllBattle_HitLog m_ca4;
    u8 m_d98[0x2fa];
    u8 m_1092;
    u8 m_1093[0x179];
    Unk_DllBattle_HitSlot m_120c[10];
};
#endif
