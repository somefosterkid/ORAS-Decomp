// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner, also what the unit is built from.
#pragma once
#include "types.h"
#include "HeapNew.h"

struct FieldMgr100;

struct FieldSlideOwnerData {
    u8 m_0[0x7C];
    u32 m_7c;                // +0x7C
};
struct FieldSlideOwner {
    u8 m_0[4];
    Unk_main_Heap *m_4;          // +0x04: the unit's tables are allocated from it (ctor 000A7BB0)
    u8 m_8[0x100 - 8];
    FieldMgr100 *m_100;          // +0x100
    u8 m_104[0x10C - 0x104];
    FieldSlideOwnerData *m_10c;  // +0x10C
};

// FieldUnit's +0x34 (Unk_DllField_vtable_0010A848::m_34): the mover's owner.
struct Unk_DllField_vtable_00107254_34 : public FieldSlideOwner {};
