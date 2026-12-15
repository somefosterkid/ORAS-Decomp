#ifndef DLLBATTLE_UNK_MISC78_H
#define DLLBATTLE_UNK_MISC78_H

#include "types.h"

void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

struct Unk_DllBattle_Item;

// Fixed stack of six item pointers.
struct Unk_DllBattle_Stack6 {
    Unk_DllBattle_Item* m_items[6];
    u8 m_pad_to_18[0x18 - 6 * sizeof(Unk_DllBattle_Item*)];
    u8 m_count;
    void push(Unk_DllBattle_Item* item);
};

struct Unk_DllBattle_Slot14 {
    u8 m_0;
    u8 m_pad1[5];
    u8 m_6;
    u8 m_pad7[3];
    u8 m_a;
    u8 m_pad_b[3];
};

struct Unk_DllBattle_Notify;
void f_DllBattle_00000488(Unk_DllBattle_Notify* n, u32 index);

struct Unk_DllBattle_SlotTable {
    Unk_DllBattle_Notify* m_notify;
    u8 m_pad4[0x118 - sizeof(Unk_DllBattle_Notify*)];
    Unk_DllBattle_Slot14 m_slots[3];
    u8 m_pad_142[0x152 - 0x142];
    u8 m_count;
    void drain(u32 index, u32 amount);
};

struct Unk_DllBattle_StatBlock {
    u8 m_pad0[0x274];
    u32 m_274[11];
    bool has(u32 index) const;
};

struct Unk_DllBattle_StatHolder {
    u8 m_pad0[0x1C];
    Unk_DllBattle_StatBlock* m_1c;
};

struct Unk_DllBattle_StatQuery {
    u8 m_pad0[4];
    Unk_DllBattle_StatHolder* m_4;
    bool has_stat(const u32* key) const;
};

struct Unk_DllBattle_SlotOwner {
    u8 m_pad0[0x1C];
    Unk_DllBattle_SlotTable* m_1c;
    u8 m_pad20[0xC4 - 0x20];
    u8 m_c4;
    u8 slot_value();
};
// Packs a 6-bit field at bit 9 and a 6-bit field at bit 3 with the flag bit 2 set.
struct Unk_DllBattle_Pack {
    static u32 pack(u32 hi, u32 lo);
};
#endif
