#include "DllBattle/Unk_DllBattle_Cmd.h"

//! DllBattle:0x00008DD8 _ZN17Unk_DllBattle_Cmd10CmdSlotActEjPKj
bool Unk_DllBattle_Cmd::CmdSlotAct(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    f_DllBattle_0002A904(t->m_slot[i]);
    return true;
}

//! DllBattle:0x0001045C _ZN17Unk_DllBattle_Cmd14CmdSlotClear14EjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear14(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk14 = 0;
    return true;
}

//! DllBattle:0x00008848 _ZN17Unk_DllBattle_Cmd12CmdSlotSet12EjPKj
bool Unk_DllBattle_Cmd::CmdSlotSet12(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk12 = args[1];
    return true;
}

//! DllBattle:0x0000EE54 _ZN17Unk_DllBattle_Cmd15CmdSlotClear208EjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear208(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk208 = 0;
    return true;
}

//! DllBattle:0x00007B38 _ZN17Unk_DllBattle_Cmd18CmdSlotClear10CallEjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear10Call(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk10 = 0;
    sub_003B4B88(s->m_unk00);
    return true;
}

//! DllBattle:0x0000CFFC _ZN17Unk_DllBattle_Cmd16CmdSlotCall76190EjPKj
bool Unk_DllBattle_Cmd::CmdSlotCall76190(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    f_DllBattle_00076190(s, args[1]);
    return true;
}

//! DllBattle:0x0000C7A4 _ZN17Unk_DllBattle_Cmd17CmdSlotSet14Clr12EjPKj
bool Unk_DllBattle_Cmd::CmdSlotSet14Clr12(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk14 = args[1];
    s->m_unk12 = 0;
    return true;
}
