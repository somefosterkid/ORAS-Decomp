#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000528BC_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000528BC_H
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE400.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

struct Unk_DllBattle_528BC_Poke {
    void *m_0;
    void *m_4;
    u8 unk_8[0x13];
    u8 m_1b;
};

struct Unk_DllBattle_528BC_Party {
    u8 unk_0[0x84];
    Unk_DllBattle_528BC_Poke *m_84[0x18];
    Unk_DllBattle_528BC_Poke *Get(u32 i) {
        if (i >= 0x18) sub_DllBattle_000003A8(0, 0, 0);
        if (m_84[i] == 0) sub_DllBattle_000003A8(0, 0, 0);
        return m_84[i];
    }
};

struct Unk_DllBattle_528BC_Entry {
    u32 unk_0;
    u32 m_4;
    u8 m_8;
    u8 unk_9[3];
    s32 m_c;
};

struct Unk_DllBattle_528BC_Slot {
    void *m_0;
    u32 unk_4;
    u32 m_8;
    u8 unk_c[0xA];
    u16 m_16;
    u8 unk_18[0x18];
    u8 m_30;
    u8 unk_31[7];
};

struct Unk_DllBattle_528BC_Work {
    u8 unk_0[0x10];
    u8 *m_10;
    u8 unk_14[0x7e8 - 0x14];
    Unk_DllBattle_528BC_Entry *m_7e8;
    u8 unk_7ec[0x29];
    u8 m_815;
    u8 unk_816[0x22];
    Unk_DllBattle_528BC_Slot m_838[4];
};

struct Unk_DllBattle_528BC_Data {
    Unk_DllBattle_528BC_Work *m_0;
    Unk_DllBattle_528BC_Party *m_4;
    struct Unk_main_sub_00120D7C *m_8;  // the word set
    Unk_main_vtable_005DE3BC *m_c;
    void *m_10;
    Unk_main_vtable_005DE400 *m_14[8];
    Unk_main_Res_005DE400 *m_34[8];  // g6t4614: the message file records (ctor argument)
    u8 unk_54[0x24];
    s32 m_78;
    u16 m_7c;
    u16 m_7e;
};

extern Unk_DllBattle_528BC_Data data_DllBattle_0000F474;
#endif
