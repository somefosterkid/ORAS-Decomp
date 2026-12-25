#ifndef DLLBATTLE_UNK_DLLBATTLE_CTX_00022D58_H
#define DLLBATTLE_UNK_DLLBATTLE_CTX_00022D58_H
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"

struct Unk_DllBattle_Rule_00022D58 {
    u8 m_00;
    u8 m_01;
};

struct Unk_DllBattle_Work_00022D58 {
    u8 unk_00[5];
    u8 m_05;
};

struct Unk_DllBattle_Ctx_00022D58 {
    u8 unk_0000[0xC];
    CmdPacketBuf *m_0C;
    u8 unk_0010[0x1C - 0x10];
    Unk_DllBattle_Rule_00022D58 *m_1C;
    u8 unk_0020[0xDB4 - 0x20];
    Unk_DllBattle_Work_00022D58 *m_DB4;
    u8 unk_0DB8[0x1093 - 0xDB8];
    u8 m_1093;                  // bit 4: the move said itself that it failed (0x000222F8)
    u8 unk_1094[0x437C - 0x1094];
    Unk_DllBattle_Bits_00070FD0 m_437C;
};

struct Unk_DllBattle_PokeArg_00022D58 {
    u8 unk_00[0x19];
    u8 m_19;
};

union Unk_DllBattle_ActParam_00022D58 {
    u32 m_raw[9];
    struct {
        u16 m_00;
        u16 m_a : 7;
        u16 m_b : 7;
        u16 m_c : 2;
    };
    Unk_DllBattle_ActParam_00022D58() {
        for (u32 i = 0; i < 9; i++) {
            m_raw[i] = 0;
        }
        m_a = 0;
    }
    void Set(u16 id) {
        m_00 = id;
        m_a = 1;
        m_b = 0;
    }
};
#endif
