// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner, also what the unit is built from.
#pragma once
#include "types.h"
#include "HeapNew.h"

struct FieldMgr100;
class FieldWork;
class Unk_DllField_vtable_00107254;
struct Unk_main_EventPlayer;
struct Unk_DllField_HitRes;

// +0x60 -> +0x1c of the owner: the running game's data
// the table of the map's other characters (sub_004D8E90 returns entry i)
struct FieldNpcTable {
    u16 m_0;
    u16 m_2;  // +0x2: number of entries
};
struct FieldNpc {
    u16 m_0;
    u16 m_2;  // +0x2: kind; 9 and 10 are looked at higher up (000197BC)
};

struct FieldUnitGameData {
    FieldWork *m_0;                // +0x00 (00019564)
    u8 m_4[0x14 - 4];
    Unk_main_EventPlayer *m_14;  // +0x14: the party (000C62E0)
    u8 m_18[4];
    FieldNpcTable *m_1c;           // +0x1C (000197BC)
    Unk_DllField_HitRes *m_20;     // +0x20: shape resources (000A1798)
    u8 m_24[0x28 - 0x24];
    void *m_28;                    // +0x28 (00017ED8, 00018168, 00018380)
};
struct FieldUnitGameSys {
    u8 m_0[0x18];
    void *m_18;                    // +0x18 (000197BC)
    FieldUnitGameData *m_1c;       // +0x1C
};

struct FieldSlideOwnerData {
    u8 m_0[0x7C];
    u32 m_7c;                // +0x7C
};
struct FieldSlideOwner {
    u8 m_0[4];
    Unk_main_Heap *m_4;          // +0x04: the unit's tables are allocated from it (ctor 000A7BB0)
    u8 m_8[0x60 - 8];
    FieldUnitGameSys *m_60;      // +0x60
    u8 m_64[0xF0 - 0x64];
    u16 m_f0;                    // +0xF0 (00017614)
    u8 m_f2[0x100 - 0xF2];
    FieldMgr100 *m_100;          // +0x100
    u8 m_104[0x10C - 0x104];
    union {
        FieldSlideOwnerData *m_10c;  // +0x10C
        struct FieldMoveMapData *m_map;  // the same block as the movement code reads it
    };
    u8 m_110[0x14C - 0x110];
    void *m_14c;                 // +0x14C: the player's model (00017614, 00017A68)
    u8 m_150[0x164 - 0x150];
    Unk_DllField_vtable_00107254 *m_164;  // +0x164: the player's grid (0009A330, 00019BF8)
};

// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner.
struct Unk_DllField_vtable_00107254_34 : public FieldSlideOwner {};
