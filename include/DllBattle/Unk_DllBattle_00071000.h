#ifndef DLLBATTLE_UNK_DLLBATTLE_00071000_H
#define DLLBATTLE_UNK_DLLBATTLE_00071000_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"

struct Unk_main_vtable_005DE89C;

struct Unk_DllBattle_00071000_Mon {
    Unk_main_vtable_005DE89C *m_0;
    u8 m_4[0xE];
    u16 m_12;
    u8 m_14[5];
    u8 m_19;
};

struct Unk_DllBattle_00071000_List {
    Unk_DllBattle_00071000_Mon *m_0[24];
    u8 m_60[0xE];
    u8 m_6e;
    u8 m_6f;
    u8 m_70;

    Unk_DllBattle_00071000_Mon *Next() {
        if (m_70 < m_6e) {
            u32 i = m_70;
            m_70 = i + 1;
            return m_0[i];
        }
        return 0;
    }
};

struct Unk_DllBattle_00071000_Info {
    u8 m_0[8];
    u8 m_8;
    u8 m_9;
};

struct Unk_DllBattle_00071000 {
    u8 m_0[0xC];
    void *m_c;
    u8 m_10[0xC];
    Unk_DllBattle_00071000_Info *m_1c;
    u8 m_20[0x1248];
    Unk_DllBattle_00071000_List *m_1268;
    u8 m_126c[0x3110];
    Unk_DllBattle_Bits_00070FD0 m_437c;
    void f_DllBattle_00071000(u8 index);
};
#endif
