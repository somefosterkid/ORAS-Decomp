#ifndef INCLUDE_UNK_DLLBATTLE_0002E604_H
#define INCLUDE_UNK_DLLBATTLE_0002E604_H
#include "types.h"
struct Unk_DllBattle_0002E604_Entry {
    u8 m_0;
    u8 unk_1[8];
    u8 m_9;
    u8 unk_a[2];
    s32 m_c;
};
struct Unk_DllBattle_0002E604_Main {
    u8 unk_0[0x7e8];
    Unk_DllBattle_0002E604_Entry *m_7e8;
};
struct Unk_DllBattle_0002E604_Setup {
    u8 unk_0[4];
    Unk_DllBattle_0002E604_Main *m_4;
    void *m_8;
    u8 unk_c[0x437C - 0xc];
    u8 m_437c[4];
};
struct Unk_DllBattle_0002E604_Side {
    u8 unk_0[0x19];
    u8 m_19;
};
struct Unk_DllBattle_0002E604_Found {
    u16 m_0;
    u8 m_2;
};
struct Unk_DllBattle_0002E604_Row {
    u8 m_0;
    u8 m_1;
    s32 m_4;
    s32 m_8;
};
struct Unk_DllBattle_0002E604_Msg {
    u16 m_0;
    u16 m_type : 7;
    u16 m_count : 7;
    u16 m_rest : 2;
    s32 m_args[8];
    void Setup(u16 id) {
        m_0 = id;
        m_type = 1;
        m_count = 0;
    }
    void Add(s32 value) {
        if (m_count < 8) {
            m_args[m_count++] = value;
        }
    }
};
struct Unk_DllBattle_0002E604_Cmd {
    u8 unk_0[4];
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u8 unk_8[3];
    u8 m_b;
    Unk_DllBattle_0002E604_Msg m_c;
};
#endif
