// The lists of unit records in the field world (world block +0x3F10, +0x8D40, +0xDB70): up to 100 records of 0xC8 bytes
// and their count. sub_0016A664 finds a record by its key, sub_0016A4B4 takes it out. Class and field names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_UNITRECORDLIST_H
#define INCLUDE_MAIN_UNK_MAIN_UNITRECORDLIST_H

#include "types.h"
#include "RemovedCall.h"
#include "Unk_Key16_0016BD7C.h"

// the part of a record from +8 on: sub_0043EF70 clears it as one block of 0x68 bytes
struct Unk_main_UnitRecordBody {
    u8 m_00[0x3C];
    u32 m_3C;
    u64 m_40;
    u8 m_48[8];
    u8 m_50;
    u8 m_51;
    u8 m_52[0x16];

    Unk_Key16_0016BD7C GetKey() const { Unk_Key16_0016BD7C key; key.Set(m_3C, m_40); return key; }
};

// the first eight bytes of a record; sub_0043EF70 and sub_0043EFFC clear them as a unit
struct Unk_main_UnitRecordHead {
    u32 m_id : 24;    // 0xC70539 in a cleared record
    u32 m_kind : 7;
    u32 m_flag : 1;
    u32 m_4;
};

struct Unk_main_UnitRecord {
    Unk_main_UnitRecordHead m_00;
    Unk_main_UnitRecordBody m_08;
    u8 m_70[0x58];
};

struct Unk_main_UnitRecordTemp;
extern "C" Unk_main_UnitRecordTemp* sub_main_0043EF70(Unk_main_UnitRecordTemp* self, const Unk_main_UnitRecord* record);

// a record with the state a live unit adds to it, built from a stored record; the linker removed its empty destructor
struct Unk_main_UnitRecordTemp : Unk_main_UnitRecord {
    u32 m_C8;
    u32 m_CC;
    u32 m_D0;
    u32 m_D4;
    u32 m_D8;

    Unk_main_UnitRecordTemp() {}
    ~Unk_main_UnitRecordTemp() { sub_removed(this); }
};

class Unk_main_UnitRecordList {
public:
    virtual void f_00();
    virtual void f_04();
    virtual void f_08();
    virtual void f_0C();
    virtual void f_10();
    virtual void f_14(u32 a);

    Unk_main_UnitRecord m_records[100];
    u32 m_count;
};

// the player's own data at +0x129A0 of the world block: its key is made of the words at 0x28 and 0x18
struct Unk_main_UnitOwnData {
    u8 m_00[0xd];
    u8 m_0d;
    u8 m_0e[0xa];
    u64 m_18;
    u8 m_20[8];
    u32 m_28;
    u8 m_2c[8];
    u8 m_34;    // selector read by sub_main_00443340
    u8 m_35[0x50 - 0x35];
    u16 m_50[13];   // a name

    u8 GetKind() const { return m_34; }
    void GetKey(Unk_Key16_0016BD7C& key) const { key.m_0 = m_28; key.m_8 = m_18; }
};

class Unk_FieldUnitSet_00441A7C;
extern "C" {
Unk_main_UnitRecord* sub_main_0016A664(Unk_main_UnitRecordList* list, const Unk_Key16_0016BD7C* key);
bool sub_main_0016A4B4(Unk_main_UnitRecordList* list, const Unk_Key16_0016BD7C* key);
bool sub_main_001760D4(const void* a, const void* b);
void sub_main_00441548(Unk_FieldUnitSet_00441A7C* set, u32 kind);
void sub_main_00441B64(Unk_FieldUnitSet_00441A7C* set, const Unk_main_UnitRecordTemp* record);
}

#endif
