#ifndef G6_UNK_DLLBATTLE_0000903C_H
#define G6_UNK_DLLBATTLE_0000903C_H
#include "types.h"
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
// 14-byte record of 0x0000903C (names unknown): m_5 takes over m_b when m_c is set
struct Unk_DllBattle_0000903C_Slot {
    u8 unk_0[5];
    u8 m_5lo : 4;
    u8 m_5hi : 4;
    u8 unk_6[5];
    u8 m_blo : 4;
    u8 m_bhi : 4;
    u8 m_c;
    u8 unk_d;
};
struct Unk_DllBattle_0000903C_Record {
    u8 unk_0[0x116];
    Unk_DllBattle_0000903C_Slot m_116[4];
    u8 unk_14e[0x8];
    u8 m_156;  // records whose m_bhi was set for the first time
};
struct Unk_DllBattle_0000903C_Table {
    u8 unk_0[0x84];
    Unk_DllBattle_0000903C_Record *m_84[0x18];
};
struct Unk_DllBattle_0000903C_Obj {
    u8 unk_0[0x8];
    Unk_DllBattle_0000903C_Table *m_8;
};
struct Unk_DllBattle_0000903C_Arg {
    s32 m_id;
    s32 m_slot;
};
#endif
