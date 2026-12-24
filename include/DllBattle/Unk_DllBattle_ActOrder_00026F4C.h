#ifndef G6_UNK_DLLBATTLE_ACTORDER_00026F4C_H
#define G6_UNK_DLLBATTLE_ACTORDER_00026F4C_H
#include "types.h"
#include "proto/sub_0014EA9C.h"
#include "DllBattle/CmdPacketBuf.h"

struct Unk_DllBattle_26F4C_Flags {
    u16 m_0 : 10;
    u16 m_10 : 1;
    u16 m_11 : 5;
};

struct Unk_DllBattle_26F4C_Mon {
    u8 m_pad0[0x19];
    u8 m_19;
    u8 m_pad1[0x14C];
    Unk_DllBattle_26F4C_Flags m_166;
    u8 m_pad2[0xA2];
    u16 m_20a;
    u8 m_20c;
};

struct Unk_DllBattle_26F4C_Act {
    Unk_DllBattle_26F4C_Mon *m_0;
    u32 m_kind : 4;
    u32 m_4_4 : 4;
    u32 m_waza : 16;
    u32 m_4_24 : 8;
    u8 m_8[5];
    u8 m_d;
    u8 m_e[2];
};

struct Unk_DllBattle_26F4C_Ctx {
    u8 m_pad0[0xC];
    CmdPacketBuf *m_c;
    u8 m_pad1[0x107C];
    u8 m_108c;
    u8 m_pad2[0x2F];
    Unk_DllBattle_26F4C_Act m_10bc[6];

    __forceinline u8 IndexOf(const Unk_DllBattle_26F4C_Act *act) const {
        for (int i = 0; i < m_108c; i++) {
            if (&m_10bc[i] == act) {
                return i;
            }
        }
        sub_0014EA9C(0, 0, 0);
        return m_108c;
    }

    __forceinline Unk_DllBattle_26F4C_Act *FindWaza(u32 waza, u8 start) {
        for (u32 i = start; i < m_108c; i++) {
            if (!m_10bc[i].m_d && m_10bc[i].m_kind == 1 && m_10bc[i].m_waza == waza) {
                return &m_10bc[i];
            }
        }
        return 0;
    }

    __forceinline Unk_DllBattle_26F4C_Act *FindMon(u32 id, bool skip) {
        for (u32 i = 0; i < m_108c; i++) {
            if (skip && m_10bc[i].m_kind == 8) {
                continue;
            }
            if (m_10bc[i].m_0->m_19 == id) {
                return &m_10bc[i];
            }
        }
        return 0;
    }
};
#endif
