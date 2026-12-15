#ifndef DLLBATTLE_UNK_CMD_H
#define DLLBATTLE_UNK_CMD_H

#include "types.h"

void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
struct Unk_DllBattle_Slot;
void f_DllBattle_0002A904(Unk_DllBattle_Slot *p);
void f_DllBattle_00076190(Unk_DllBattle_Slot *p, u16 v);
void sub_003B4B88(void *p);

struct Unk_DllBattle_Slot {
    void *m_unk00;
    u8 m_unk04[0xA];
    u16 m_unk0E;
    u16 m_unk10;
    u16 m_unk12;
    u16 m_unk14;
    u8 m_unk16[0xEA];
    u8 m_unk100;
    u8 m_unk101;
    u8 m_unk102;
    u8 m_unk103;
    s8 m_unk104[7];
    u8 m_unk10B[0x43];
    u16 m_unk14E;
    u16 m_unk150;
    u8 m_unk152[0x14];
    u8 m_bits166[3];
    u8 m_bits169[3];
    u8 m_bits16C[5];
    u8 m_unk171[0x97];
    u16 m_unk208;
};

struct Unk_DllBattle_SlotTable {
    u8 m_unk00[0x84];
    Unk_DllBattle_Slot *m_slot[24];
};

// Battle script command handler object (unknown identity).
class Unk_DllBattle_Cmd {
public:
    u8 m_unk00[8];
    Unk_DllBattle_SlotTable *m_table;

    bool CmdSlotAct(u32 unused, const u32 *args);
    bool CmdSlotClear14(u32 unused, const u32 *args);
    bool CmdSlotSet12(u32 unused, const u32 *args);
    bool CmdSlotClear208(u32 unused, const u32 *args);
    bool CmdSlotClear10Call(u32 unused, const u32 *args);
    bool CmdSlotCall76190(u32 unused, const u32 *args);
    bool CmdSlotSet14Clr12(u32 unused, const u32 *args);
};

#endif
