#ifndef DLLBATTLE_UNIT_517D0_H
#define DLLBATTLE_UNIT_517D0_H

#include "types.h"

struct Unk_DllBattle_Slot28 {
    u32 m_w[7];
};

struct Unk_DllBattle_SlotTable {
    u32 m_00;
    Unk_DllBattle_Slot28 m_slots[4];
};

struct Unk_DllBattle_FlagTable {
    u8 m_pad[0x1c];
    u32 m_flags[0x26];
};

struct Unk_DllBattle_Entry14 {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u16 m_04;
    u16 m_06;
    u8 m_08;
    u8 m_09;
    u8 m_0A[4];
};

struct Unk_DllBattle_EntryTable {
    u8 m_pad[0x116];
    Unk_DllBattle_Entry14 m_entries[4];
    u8 m_pad2[0x152 - 0x116 - 14 * 4];
    u8 m_count;
};

struct Unk_DllBattle_Mon {
    u8 m_pad[0x10];
    u8 m_10;
    u8 m_pad2[0x35 - 0x11];
    u8 m_35;
    u8 m_pad3[0x44 - 0x36];
    u8 m_44;
};

struct Unk_DllBattle_MonSet {
    u8 m_pad[0x8e4];
    Unk_DllBattle_Mon *m_mons[6];
};

struct Unk_DllBattle_Rec6 {
    u32 m_00;
    u16 m_04;
};

struct Unk_DllBattle_Rec5 {
    u32 m_00;
    u8 m_04;
};

struct Unk_DllBattle_Bits {
    u32 m_lo : 10;
    u32 m_a : 9;
    u32 m_b : 9;
    u32 m_c : 3;
    u32 m_d : 1;
};

struct Unk_DllBattle_SrcRec {
    u8 m_pad[0x4a];
    u8 m_4a;
};

struct Unk_DllBattle_IdList {
    u8 m_pad[0x7ec];
    u8 m_ids[10];
    u8 m_pad2[0x815 - 0x7ec - 10];
    u8 m_id;
    u8 m_index;
};

struct Unk_DllBattle_ObjTable {
    u32 m_pad[0x21];
    void *m_objs[0x18];
};

struct Unk_DllBattle_ObjOwner {
    u8 m_pad[8];
    Unk_DllBattle_ObjTable *m_table;
};

struct Unk_DllBattle_ByteReader {
    u32 m_size;
    u32 m_pos;
    u16 m_data[1];
};

#endif
