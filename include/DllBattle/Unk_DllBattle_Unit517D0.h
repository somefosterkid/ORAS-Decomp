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

struct Unk_DllBattle_ByteWriter {
    u32 m_pos;
    u32 m_unk04;
    u8 m_data[1];
};

struct Unk_DllBattle_KeyTable {
    u32 m_start;
    u16 m_keys[0x60];
    u32 m_values[0x60];
};

extern "C" Unk_DllBattle_KeyTable data_DllBattle_000073D4;

struct Unk_DllBattle_Global64 {
    u8 m_pad[0x64];
    u32 m_64;
};

extern "C" Unk_DllBattle_Global64 data_DllBattle_00109364;

struct Unk_DllBattle_Sub144 {
    u8 m_pad[0x20];
};

struct Unk_DllBattle_Sub288 {
    u8 m_pad[0x20];
};

struct Unk_DllBattle_Sub3DC {
    u8 m_pad[0x20];
};

struct Unk_DllBattle_Inner190 {
    u8 m_pad[0x144];
    Unk_DllBattle_Sub144 m_144;
    u8 m_pad2[0x288 - 0x144 - sizeof(Unk_DllBattle_Sub144)];
    Unk_DllBattle_Sub288 m_288;
    u8 m_pad3[0x3dc - 0x288 - sizeof(Unk_DllBattle_Sub288)];
    Unk_DllBattle_Sub3DC m_3dc;
};

// Battle core object; vtable slots are only named by index.
class Unk_DllBattle_Battle6BC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual bool vf55();
    virtual bool vf56();
    u8 m_pad[0x190 - 4];
    Unk_DllBattle_Inner190 *m_190;
    u8 m_pad2[0x1e0 - 0x194];
    void *m_1e0;
    u8 m_pad2b[0x6bc - 0x1e4];
    u32 m_6bc;
    u8 m_pad3[0x74c - 0x6bc - 4];
    u8 m_74c;
    u8 m_pad4[0x770 - 0x74d];
    u32 m_770;
};

typedef Unk_DllBattle_Battle6BC Unk_DllBattle_Battle190;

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
    u32 m_0C[11];
    u32 m_38[11];
    u32 m_64[11];
    u32 m_90[11][10];
    u32 m_248[11];
    u32 m_274[11];
};

#endif
