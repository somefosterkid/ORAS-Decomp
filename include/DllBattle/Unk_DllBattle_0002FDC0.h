#ifndef UNK_DLLBATTLE_0002FDC0_H
#define UNK_DLLBATTLE_0002FDC0_H

#include "types.h"
#include "Unk_main_vtable_005DF560.h"

struct Unk_DllBattle_0002FDC0_List {
    u16 m_0;
    u16 m_2;
    u8 m_4[5];
    u8 m_9[5];
};

struct Unk_DllBattle_0002FDC0_Data {
    u8 unk_00[0xA4];
    Unk_DllBattle_0002FDC0_List m_A4;
    Unk_DllBattle_0002FDC0_List m_B2;
};

struct Unk_DllBattle_0002FDC0_Members {
    u8 unk_00[0x84];
    Unk_main_vtable_005DF560 *m_84[0x18];
};

struct Unk_DllBattle_0002FDC0_Ctx {
    u32 unk_0;
    void *m_4;
    Unk_DllBattle_0002FDC0_Members *m_8;
};

struct Unk_DllBattle_0002FDC0_Event {
    u16 m_0;
    u8 unk_2[6];
    u8 m_8;
};

extern "C" const Unk_DllBattle_0002FDC0_Data data_DllBattle_000DBE58;

#endif
