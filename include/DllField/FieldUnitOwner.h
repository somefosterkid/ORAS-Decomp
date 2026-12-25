// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner, also what the unit is built from.
#pragma once
#include "types.h"
#include "HeapNew.h"

struct FieldMgr100;
struct Unk_DllField_C62E0_Src;
struct Unk_DllField_HitRes;

// +0x60 -> +0x1c of the owner: the running game's data
struct FieldUnitGameData {
    u8 m_0[0x14];
    Unk_DllField_C62E0_Src *m_14;  // +0x14: the party (000C62E0)
    u8 m_18[0x20 - 0x18];
    Unk_DllField_HitRes *m_20;     // +0x20: shape resources (000A1798)
    u8 m_24[0x28 - 0x24];
    void *m_28;                    // +0x28 (00017ED8, 00018168, 00018380)
};
struct FieldUnitGameSys {
    u8 m_0[0x1c];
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
    FieldSlideOwnerData *m_10c;  // +0x10C
    u8 m_110[0x14C - 0x110];
    void *m_14c;                 // +0x14C: the player's model (00017614, 00017A68)
};

// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner.
struct Unk_DllField_vtable_00107254_34 : public FieldSlideOwner {};
