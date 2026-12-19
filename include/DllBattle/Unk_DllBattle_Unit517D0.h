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
    u8 m_0a[4];
};

struct Unk_DllBattle_EntryTable {
    u32 m_0;
    u8 m_pad4[0x1B - 4];
    u8 m_1b_0 : 5; u8 m_flag : 1;
    u8 m_pad1c[0x116 - 0x1C];
    Unk_DllBattle_Entry14 m_entries[4];
    u8 m_pad2[0x152 - 0x116 - 14 * 4];
    u8 m_count;

    // one-instruction getters armlink inlined at every call and dropped (src/DllBattle/removed/EntryTable.cpp)
    u32 GetM0() const;
    u8 GetCount() const;
    bool f_DllBattle_00056258();   // bit 5 of the byte at +0x1B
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

struct Unk_DllBattle_ByteReader_DllBattle_Unit517D0 {
    u32 m_size;
    u32 m_pos;
    u16 m_data[1];
};

struct Unk_DllBattle_ByteWriter {
    u32 m_pos;
    u32 m_4;
    u8 m_data[1];
};

struct Unk_DllBattle_KeyTable {
    u32 m_start;
    u16 m_keys[0x60];
    u32 m_values[0x60];
    u8 m_pad244[0x544 - 0x244];
    u8 m_state[0x60];
};

extern "C" Unk_DllBattle_KeyTable data_DllBattle_000073D4;

struct Unk_DllBattle_Global64 {
    u8 m_pad[0x64];
    u32 m_64;
};

extern "C" Unk_DllBattle_Global64 data_DllBattle_00109364;

struct Unk_DllBattle_Slots10 {
    u32 m_a[10];
    u16 m_b[10];
    u16 m_c[10];
    u8 m_d[10];
    u16 m_e[10];
    u8 m_pad[0x6e - 0x5a - 20];
    u8 m_f[4];
};

struct Unk_DllBattle_Roster11 {
    u8 m_00;
    u8 m_01;
    u8 m_pad02[2];
    u32 m_04;
    u8 m_08;
    u8 m_09;
    u8 m_pad0A[2];
    u32 m_0c[11];
    u32 m_38[11];
    u32 m_64[11];
    u32 m_90[11][10];
    u32 m_248[11];
    u32 m_274[11];
};

#endif
